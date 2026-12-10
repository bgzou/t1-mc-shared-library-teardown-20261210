# 13 篇专题（原始结论）

> 由 `scripts/build_teardown_bundle.py` 自动拼接；共 13 份。
> 每份文件前有分隔头，原始文件在 `raw/` 下。


==============================================================================
## FILE: 01_四足行走_前处理与航向补偿.md
==============================================================================

# 深挖 01 · 四足行走：前处理与航向补偿（指令级）

**对象**：`libmc_runner_rl_quad_loco.so`（`rl_quad_loco` / 102），SHA256 `82ae1e79…`
**证据**：`11_函数清单/quad_loco_*.asm.md`（完整注释清单）、`*.cf.md`（控制流骨架）、`11_函数清单/_dossier.json`
**日期**：2026-12-09　**置信度标注**：【指令】=反汇编直接可见；【配置】=YAML；【推断】=由前两者推理；【未知】=未能确定

---

## 1. 函数画像（一次看清这个 Runner 的"I/O 面"）

| 函数 | 地址 | 大小 | 指令 | 分支 | 命名调用数 | 引用字符串 |
|---|---|---:|---:|---:|---:|---|
| `ReadObservations` | `0xa4f30` | 3788 | 947 | 80 | 33 | `FOOT`、`SecurityData: data is null` |
| `WriteActions` | `0xa3400` | 4208 | 1052 | 116 | 24 | `action_mapping_index_ not contains joint_name: {}` |
| `ApplyYawOdomCompensation` | `0xa1880` | 2504 | 626 | 45 | 20 | `[QuadWalkYawOdom] start/active/inactive` |
| `PreRunOnce` | `0xa2680` | 1936 | 484 | 47 | 15 | **无**（不打印） |
| `ExitCheck` | `0xa13a0` | 944 | 236 | 17 | 15 | 3 条 |
| `CheckAlignment` | `0xa2434` | 584 | — | — | — | `{} Eigen data is NOT 16-byte aligned!` |

**读法**：前处理（947 条）与后处理（1052 条）合计占这个 Runner 全部自有代码的 **80% 以上**；真正的推理封装在基类（`DoInference` 仅 190 条）。

---

## 2. 前处理：`ReadObservations` 做了什么

### 2.1 观测装配（结构来自 `obs_index`，API 来自二进制）

【配置】`quad_walk.yaml` 的 `obs_index` 给出 7 段起点：`imu_omega 0 / imu_euler 3 / pos 6 / vel 18 / action 32 / command 46 / cpg 49`（共 57）。

【指令】`ReadObservations` 里对关节数据的填装**不是一次性拷贝**，而是通过基类的分区填装 API：

```text
ACRLController::FillPosVelWithObs(const mc::data::JointStateArray&) [with tag = LEG_JOINT]
ACRLController::FillPosVelWithObs(...)                              [with tag = WHEEL_JOINT]
```

【推断】**腿和轮分两次填**：`pos` 段只有 12 维（14−2 轮），`vel` 段 14 维——与"轮没有绝对位置"完全一致。这也解释了为什么 `obs_index.pos` 与 `vel` 的跨度不同（12 vs 14）。

### 2.2 命令段与 CPG 段

【指令】`ReadObservations` 引用了字符串 `FOOT`（用于从关节名里筛脚部关节）。
【配置】`command` 3 维 + `cpg` 8 维；`command_scales` 限幅 ±0.5/±0.3/±0.78，`cpg_cmd_y 2.0 / cpg_cmd_yaw 1.0`。
【推断】`FOOT` 用于取两轮关节（`RL_FOOT_Joint`/`RR_FOOT_Joint`）做"轮速→速度代理"，CPG 8 维由相位时钟与步长参数（`max_cycle_time 0.8`、`step_length 0.5`、`min_cycle_time 0.15`）推出。

### 2.3 命令修正的调用点

【指令】`ReadObservations` 直接调用 `ApplyYawOdomCompensation`；后者签名可见：
`ApplyYawOdomCompensation(Eigen::Quaternion<float,0> const&, double, double, double&)` —— **输入姿态 + 两个 double + 一个 `double&`（yaw 命令，原地改写）**。
【推断】两个 double 是 `cmd_x` 与 `cmd_y`；`double&` 是 `yaw_shaped`。也就是说**补偿发生在"命令已整形、尚未写观测"之间**。

---

## 3. MC 航向保持：指令级控制流

### 3.1 门控的**实际判定顺序**（与文档/直觉不同）

```text
0xa1884  adrp x3, #0x18a000              ; GOT
0xa18a8  ldr  x0, [x3,#0x118]
0xa18b0  ldur x3, [x22,#-0xb0]           ; x3 = *(this+0x14750) → option 结构
0xa18c8  ldr  w0, [x3,#0xac]             ; w0 = option[0xac] = 降采样计数(decimation)
0xa18cc  ldrb w4, [x3,#0x60]             ; w4 = option[0x60] = enable(bool)
0xa18d0  cmp  w0,#0
0xa18d4  b.le 0xa1920                    ; ① decimation<=0 → 走"无降采样"路径
0xa18dc  sxtw x0,w0
0xa18e0  ldr  x5,[x19,#0x47a0]           ; x5 = 调用计数 n
0xa18e4  udiv x2,x5,x0
0xa18e8  msub x0,x2,x0,x5                ; x0 = n - (n/dec)*dec = n % dec
0xa18ec  cbnz x0,0xa1920                 ; ② n%dec != 0 → 本拍**不更新**PD 目标
0xa18f0  cbz  w4,0xa1c78                 ; ③ enable==false → 另一分支
0xa18f4  fabs d2,d0                      ;     d2=|vx|
0xa18f8  fabs d0,d1                      ;     d0=|vy|
0xa18fc  ldp  d4,d3,[x3,#0x68]           ;     d4=option[0x68], d3=option[0x70]
0xa1900  fcmpe d4,d2 ; cset w24,mi       ; ④ d4 < |vx|  → |vx| > 阈值
0xa1908  fcmpe d3,d0 ; cset w0,gt        ; ⑤ d3 > |vy|  → |vy| < 阈值
0xa1910  ands w24,w24,w0
0xa1914  b.ne 0xa1b38                    ;    两个都满足 → 继续判 yaw
0xa1b38  ldr  d0,[x21]                   ;    取 yaw 命令（第 3 个参数）
0xa1b3c  ldr  d2,[x3,#0x78]              ;    d2 = option[0x78] = yaw 死区
0xa1b40  fabs d0,d0
0xa1b44  fcmpe d2,d0
0xa1b48  b.gt 0xa1c80                    ; ⑥ 死区 > |yaw| → 满足 → 进入 active
```

| 顺序 | 判定 | 用到的 option 偏移 | 对应配置字段 |
|---:|---|---|---|
| ① | `decimation <= 0` 时**跳过降采样逻辑** | `0xac` | `odom.yaw_comp_decimation` |
| ② | `n % decimation != 0` → **本拍沿用上一目标** | — | 同上 |
| ③ | `enable == false` | `0x60` | `odom.enable` |
| ④ | `abs(vx) > option[0x68]`（严格大于，`mi`） | `0x68` | `odom.min_forward_cmd` = 0.2 |
| ⑤ | `abs(vy) < option[0x70]`（严格小于，`gt`） | `0x70` | `odom.user_y_deadband` = 0.05 |
| ⑥ | `abs(yaw) < option[0x78]` | `0x78` | `odom.user_yaw_deadband` = 0.05 |

**两个新事实（配置与日志都推不出来）**：
1. **降采样判断在门控之前**：不是"先判门控、再决定是否更新目标"，而是"先看这一拍该不该更新目标"，不更新就直接跳过整个门控判定。→ 意味着**门控状态可能每 2 拍才被重新评估一次**（当 `decimation=2`）。
2. **`decimation<=0` 有一条专用分支**（`0xa1920`）：说明实现上允许"关闭降采样"，但配置里没有 0 的用法。

### 3.2 状态机格位

`option` 结构被引用的偏移（本函数内）：`0x44 / 0x60 / 0x68 / 0x70 / 0x78 / 0x80 / 0x90 / 0x98 / 0xa0 / 0xa8 / 0xac / 0x118`。
自身状态偏移：`this+0x14920`（bool，`strb wzr` 清零，用于"是否曾经 active"）、`this+0x14950`、`this+0x14910`。

【推断】`0x14920` 那个 bool 就是 `start` 日志的"首次进入"标志：`0xa1b58 ldrb w0,[x23,#0x920]` + `tst w24,w0` + `b.eq 0xa192c` → 若本拍满足门控但上拍未激活，则走 `start` 分支打印 `start yaw_ref:…`。

### 3.3 PD 与限幅段（`0xa1c80` 之后）

【指令】该段内可见 `fadd s0,s0,s0` / `fmul` 连串与 `fmov s5,#1.0`、`fsub s0,s5,s3` —— 是**四元数→yaw 的三角计算**（用半角公式 `1−2(qx²+qz²)` 之类），而不是 PD 本体。
【指令】PD 本体在 `0xa1948`~`0xa19b8`：`ldr d3,[x3,#0x98]`、`fsub d0,d0,d2`、`fmul d1,d1,d3`、`fcmpe d0,d3`、`fcsel d3,d1,d0,mi`、`fadd d2,d2,d3`、`fcmpe d2,d1`、`fcsel d1,d0,d2,gt`、`fadd d1,d1,d9`、`fcmpe d1,d0`、`fcsel d0,d2,d1,gt`。
【推断】**`fcsel` 序列 = 两次 clamp**：一次 clip 误差到 `±max_yaw_err`，一次 clip `target` 到 `±max_cmd_yaw`。这与同事文档的 `yaw_error = clip(raw, ±0.5)` / `target = clip(PD, ±0.4)` 完全对应，且**没有分支**（用条件选择而非跳转），说明编译器把 clamp 优化成了 `fcsel`。
【未知】**哪条指令是 `5·dt` 的斜率限制**：斜率值来自 `option[0x90]/option[0x80]`（成员），本函数内未见立即数 `0.05`；需要按结构体偏移继续解才能定位。

---

## 4. 后处理：`WriteActions` 的骨架

| 证据 | 值 |
|---|---|
| 大小 / 指令 / 分支 | 4208 B / 1052 / **116**（全 Runner 分支最多） |
| 命名调用 | 24 个（含 `FillJointCommandParams`、`FillOutputDBFromTarget`、`act` 相关） |
| 字符串 | `action_mapping_index_ not contains joint_name: {}`（关节名映射缺失才打印） |

【推断】分支数 116 说明后处理里**大量按关节/按条件的分支**：`activation` 掩码（12/14 开）、`action_scale` 逐维（0.1/0.25/0.25/0.0）、`kps/kds` 逐维、`tau_limit` 逐维、`reduction`（轮 0.25 / 髋 0.5）——与配置里"逐维数组"的形态吻合。
【未知】没有伪代码，无法给出这 116 个分支的逐条归属。

---

## 5. 与既有结论的对账

| 既有结论 | 本次证据 | 状态 |
|---|---|---|
| 门控三条件、严格不等号 | 指令级确认（`mi`/`gt` 的用法） | ✅ 加强 |
| 降采样 `n%2` 才更新 PD 目标 | 指令级确认（`udiv`+`msub` 取模） | ✅ 加强 |
| 先判门控再更新 | **修正**：降采样判断在门控**之前** | ⚠️ 修正 |
| 补偿发生在观测构造阶段 | `ReadObservations` 直接调用、签名带 `double&` | ✅ 加强 |
| 常量来自配置而非硬编码 | 阈值全部走 `option[0x68/0x70/0x78]` | ✅ 加强 |
| 目标位置按模型裁剪 | `ClipTargetPosByRobotModelTn` **不在**本库 | ✅ 新证据 |

---

## 6. 仍未确定

| # | 问题 | 需要什么 |
|---|---|---|
| 1 | option 结构体的完整字段偏移表 | 需恢复 `Init`/`InitFor` 里的 YAML 写入顺序（下一步） |
| 2 | 斜率限制 `5·dt` 的确切指令位置 | 需定位 `option[0x90]` 的读取与 `fmul d?,d?,d<dt>` |
| 3 | 116 个后处理分支的归属 | 需伪代码（本机 Ghidra 不支持 ARM64 ELF） |
| 4 | CPG 8 维的确切编码 | 需 `ReadObservations` 里 CPG 段的逐条赋值 |

---

*生成：2026-12-09。清单可用 `python 07_SO逆向分析/scripts/func_listing.py <lib> --symbol <fn> --md out.md` 复跑。*


==============================================================================
## FILE: 02_双足WBC_前处理与里程计补偿.md
==============================================================================

﻿# 深挖 02 · 双足 WBC：前处理、里程计积分与固定偏置（指令级）

**对象**：`libmc_runner_rl_bi_loco_wbc.so`（`rl_bi_loco_wbc` / 300），SHA256 `3a00a908…`
**证据**：`11_函数清单/bi_wbc_*.asm.md`、`*.cf.md`、`_dossier.json`
**日期**：2026-12-09　**置信度**：【指令】=反汇编可见；【配置】=YAML；【推断】；【未知】

---

## 1. 函数画像

| 函数 | 地址 | 大小 | 指令 | 分支 | 命名调用 | 字符串 |
|---|---|---:|---:|---:|---:|---|
| `ReadObservations` | `0xb8030` | 5056 | 1264 | **133** | 37 | 3 |
| `WriteActions` | `0xb69c0` | 3108 | 777 | 71 | 27 | 3 |
| `ExitCheck` | `0xb5730` | 1452 | 363 | 24 | 16 | 4 |
| `CalculateDelta` | `0xb1260` | 524 | 131 | 11 | 13 | 1 |
| `PreRunOnce` | `0xb5ce0` | 496 | 124 | 4 | 11 | 1 |
| `Init` | `0xb96b0` | 5140 | — | — | — | — |

`ReadObservations` 分支 133 个，是本批函数里最多的——**门控 + 两路积分 + 偏置 + 观测装配全挤在一个函数里**。

---

## 2. 里程计积分：`CalculateDelta` 的指令级实现

### 2.1 编码器速度：`v_encoder = −R/2 × (dq_RL + dq_RR)` —— 逐指令确认，连负号都找到了

```asm
0xb12b4  fmov   d2, #0.50000000      ; 0.5
0xb12c0  ldr    d0, [x1, #0x30]      ; dq（一个轮关节，JointState 偏移 0x30）
0xb12d4  fadd   d0, d0, d3           ; dq_RL + dq_RR
0xb12d8  ldr    d1, [x2, #0xe0]      ; wheel_radius（option 偏移 0xe0）
0xb12dc  fnmul  d0, d0, d2           ; ← **fnmul = 取负的乘法**：-(sum × 0.5)
0xb12e0  fmul   d0, d0, d1           ; × wheel_radius
0xb12e4  str    d0, [x21, #0x4548]   ; 存为 v_encoder
```

【指令】这条链与 [外部逆向文档](../../03_参考库/外部逆向-MC偏置-20261116/t1pro_biped_wbc_mc_bias.md) 的 `v_encoder = −0.035 × (dq_RL + dq_RR)` **完全一致**；负号不是笔误，而是 `fnmul`（negated multiply）产生的。
【指令】`wheel_radius` 在 option 结构偏移 **`0xe0`**（float/double）。

### 2.2 两个积分器：`X` 与 `S`

```asm
0xb132c  ldr    x0, [x19, #0x68]
0xb1330  ldr    d3, [x21, #0x4548]   ; d3 = v_encoder
0xb1334  ldr    d2, [x21, #0x4538]   ; d2 = X
0xb1338  ldr    s0, [x0, #0x24]      ; s0 = 某个 float（dt 或增益，见 §2.3）
0xb133c  ldr    d1, [x21, #0x4540]   ; d1 = S
0xb1344  fcvt   d0, s0               ; float → double
0xb1348  str    d8, [x21, #0x4550]   ; 保存上一拍的 d8
0xb134c  fmadd  d2, d3, d0, d2       ; X ← v_encoder × k + X      （fmadd）
0xb1350  fmadd  d0, d0, d8, d1       ; S ← k × d8 + S            （fmadd）
0xb1354  str    d2, [x21, #0x4538]   ; 存回 X
0xb1358  str    d0, [x21, #0x4540]   ; 存回 S
```

| 状态 | `this` 偏移 | 语义 | 更新式（指令级） |
|---|---|---|---|
| `v_encoder` | **`0x4548`** | 编码器换算速度 | `−0.5 × (dq_RL + dq_RR) × R` |
| `X` | **`0x4538`** | 前后累计 | `X += v_encoder × k` |
| `S` | **`0x4540`** | 转向累计 | `S += k × d8` |
| 上一拍量 | **`0x4550`** | 保存 `d8` | — |

**两条 `fmadd` 说明积分都是"一次乘加"**，没有额外分支——所以**没有内建的限幅**：`±10`/`±2` 的钳位不在这里，应在 `ReadObservations` 使用前完成（下一步验证点）。

> ⚠️ **重要限定**：`0x4538~0x4550` 位于 **`ACRLController` 基类布局**内（与 `quad_to_bi_rotate` 共用同一区间）。在变形控制器里，`0x4540` 被当作"参考 yaw"做减法（见 [深挖 07](07_变身形相位机与机型差异.md) §2）。因此本节把它们标为 `X`/`S` 是**基于 `fmadd` 累加形状的推断**，不是铁证；子类可能对同一槽位赋予不同语义。引用时请标【推断】。

### 2.3 一个与既有文档**不一致**的点（已用伪代码定论）

既有文档说："转向累计 `S ← S + (r_yaw − omega)`，**没有再乘 dt**"。

【伪代码】`CalculateDelta` 反编译原文（[`14_反编译/bi_wbc_CalcDelta.c`](../14_反编译/bi_wbc_CalcDelta.c)）：

```c
fVar4 = *(float *)(*(long *)(this + 0x68) + 0x24);   // k
*(double *)(this + 0x14550) = dVar5;                 // 保存上一拍的量
*(double *)(this + 0x14538) =                        // X（前后累计）
     *(double *)(this + 0x14538) + (double)fVar4 * *(double *)(this + 0x14548);
*(double *)(this + 0x14540) =                        // S（转向累计）
     *(double *)(this + 0x14540) + dVar5 * (double)fVar4;
```

**论证 `k = dt`**：`X` 的量纲是米，`v_encoder` 是 m/s，只有 `k = 秒（dt）` 才成立；两处用**同一个 k**，故 `S += dt × 误差`。

⇒ **结论：S 乘了 dt**，与既有文档不一致。因此该补偿是**频率无关**的（等效增益 0.05 s⁻¹），不是"100 Hz 下等效 5 s⁻¹"。
⇒ 地址（`this` 绝对偏移，Ghidra 口径）：`X=0x14538`、`S=0x14540`、`v_encoder=0x14548`、上一拍量 `0x14550`；`k` 在 `*(this+0x68)+0x24`。

> 之前基于 capstone 的偏移 `0x4538/0x4540/0x4548/0x4550` 是相对 `this+0x10000` 的寄存器基址，两者一致。

### 2.4 `CalculateDelta` 还遍历了所有关节

```asm
0xb1384  add  x19, x19, #0x40     ; 步长 0x40 = 64 字节
0xb1388  cmp  x20, x19
0xb138c  b.ne 0xb1368
```

【指令】以 **64 字节** 步长遍历一个容器 → 这是 `JointStateArray` 的元素尺寸，说明 `CalculateDelta` 除了两轮之外还扫了全部 14 个关节（可能为了取 `dq` 或时间戳）。

---

## 3. `ReadObservations`：门控 + 补偿 + 偏置

【指令】本函数内被引用的 `this` 偏移（节选）：`0x4538`、`0x4540`、`0x4548`、`0x4550`（即 §2 的四个状态量）、`0x4430`、`0x4438`、`0x568`~`0x589`、`0x160`、`0x1b0`。
【指令】引用字符串仅 3 条：`FOOT`、`BIPED_RECORD_UPPER`、`SecurityData: data is null` → **补偿/偏置本身不打印日志**，这与"本批真机日志抓不到 WBC 逐帧 MC"完全吻合。

【配置】`bi_wbc_run.yaml`：`odom_enable_x 0.3`、`odom_enable_yaw 0.2`、`odom_kp_x 0.05`、`odom_kd_x −0.00`、`max_vel_x 0.005`、`coef 0.5`、`max_delta_x 10`、`max_delta_yaw 2.0`、`odom_kp_yaw 0.05`、`max_vel_yaw 0.5`、`bias_vx −0.02`、`bias_dyaw −0.018`。

【推断】133 个分支的分布（按语义）：门控 2 组 × 2 轴、补偿 2 轴（含边界计算 `max_vel_x + coef×|X|` 需要比较）、偏置 2 个加法、观测装配（7 段）、以及 `SecurityData` 空指针检查。**其中"边界随 |X| 增长"必然包含至少一次 `fabs` + `fmadd` + 两次 `fmin/fmax`**——这是本函数最长的一段。

【未知】没有伪代码，无法逐条给出 133 个分支的归属；但**入口顺序**可由 `CalculateDelta` 的调用位置推断：`CalculateDelta` → `ReadObservations`（先更新状态，再读状态做门控）。

---

## 4. `ExitCheck`：站定门控（与配置一一对应）

【指令】引用的字符串（4 条）包含：
```text
QD1_BI_WBCRLController exit wait target steps={} (vx={:.3f}, yaw={:.3f}, min={}, max={})
```
【配置】`exit_wait_step 20`、`exit_wait_stop_step_min 20`、`exit_wait_stop_step 100`。
【指令】1452 B / 363 条 / 24 分支 → 比四足行走的 `ExitCheck`（944 B / 236 条）大约 1.5 倍，多出来的部分就是"按速度插值目标步数"。

【推断】`steps = clamp(min + (max−min) × max(|vx|/vx_max, |yaw|/yaw_max), min, max)`：需要 2 次除法、1 次 `fmax`、1 次 `fmadd`、2 次 `fmin/fmax` → 与 24 个分支的量级吻合。

---

## 5. `PreRunOnce`：只有 496 B / 124 条 / **4 个分支**

【指令】分支极少、无字符串。
【推断】它只做"重置 4 个状态量 + 读一次配置"，**不重建滤波器**——与四足行走的 `PreRunOnce`（1936 B / 484 条 / 47 分支）形成鲜明对比。
【含义】双足进入时的"重建代价"远小于四足行走；这也解释了为什么切换文档里 `PreRunOnce` 的耗时主要记在行走族。

---

## 6. 对账

| 既有结论 | 本次证据 | 状态 |
|---|---|---|
| `v_encoder = −R/2 × (dq_RL+dq_RR)` | 指令级确认（含 `fnmul`） | ✅ 确认 |
| `X += v_encoder × dt` | `fmadd` 确认（系数 `k` 未定） | ✅ 确认 |
| `S += (r_yaw − omega)` 不乘 dt | 伪代码：`S += dVar5 × k`，而 `X += k × v_encoder` 要求 k=dt ⇒ **S 乘了 dt** | ❌ **已推翻**（见 §2.3） |
| 偏置在补偿之后加 | 本函数内偏置与补偿同处，无日志分隔 | ⏳ 未逐条解 |
| `max_vel_x 0.005` 只是基值 | 配置 + 计算形状推断 | ✅ 维持 |
| WBC 逐帧 MC 无日志 | 本函数仅 3 条字符串，均非 MC 日志 | ✅ 确认 |

---

## 7. 下一步（按价值排序）

| # | 目标 | 方法 |
|---|---|---|
| 1 | 定 `k` 的身份（dt 还是增益） | 反汇编 `Init`（5140 B）找 `+0x24` 的写入源 |
| 2 | 确认 `±10` / `±2` 钳位的位置 | 在 `ReadObservations` 里搜 `fmin/fmax` 与 `option` 常量 |
| 3 | 偏置 `−0.02 / −0.018` 的加法位置 | 搜 `ReadObservations` 里的 `fadd` 紧跟 `option` 读取 |
| 4 | `0x4430/0x4438` 是什么 | 对照 `PreRunOnce` 的 4 个分支 |

---

*生成：2026-12-09。清单复跑：`python 07_SO逆向分析/scripts/func_listing.py <lib> --symbol CalculateDelta --md out.md`。*


==============================================================================
## FILE: 03_后处理链_网络输出到关节命令.md
==============================================================================

# 深挖 03 · 后处理链：从网络输出到关节命令

**对象**：`quad_loco`（102）、`bi_wbc`（300）及同族
**证据**：`11_函数清单/*_writeact.asm.md`、`acrl_inference/predict.asm.md`、`_dossier.json`、`10_框架API/_summary.md`
**日期**：2026-12-09

---

## 1. 后处理的四个阶段（框架级，函数名即证据）

```text
① 推理      DoInference(obs, history) -> VectorXf
              日志：'Using SessionPool for inference' / 'Using base predictor for inference'
                    'No inference source available (session and predictor are both null)'
② 解码      PredictActions()
              引用 HIP_ROLL → 按关节名筛髋 roll
              日志：'Inference failed in PredictActions'
③ 填装      FillJointCommandParams<tag>(JointStateArray, RW<JointCommandArray>&)
            FillOutputDBFromTarget<tag>(RW<JointCommandArray>&, q_target, dq_target,
                                        optional<GravityCompensation>, float)
④ 裁剪      ClipTargetPosByRobotModelTn<LOWER_JOINT>()   ← 只有 5 个库调用
            发布 PublishMovingCmdState[WithOdom](...)
```

### 1.1 推理有**两级回退**（此前未知）

【指令】`DoInference`（760 B / 190 条 / 12 分支）里三条字符串直接给出选择逻辑：

| 分支 | 含义 |
|---|---|
| `Using SessionPool for inference` | 优先走**会话池**（预加载模型，切换快） |
| `Using base predictor for inference` | 会话池不可用 → 退回**基类 predictor**（每次自建） |
| `No inference source available (session and predictor are both null)` | 两者都没有 → 报错 |

**工程含义**：T1 的"换策略不卡顿"依赖会话池命中；**未命中时不会失败，而是慢速回退**——这正是 `LoadSessionFromPool` 有 2572 B 的原因（要处理未命中/动态创建）。

### 1.2 髋 roll 是按**关节名**屏蔽的

【指令】`PredictActions`（832 B / 208 条）引用字符串 **`HIP_ROLL`**。
【配置】四足 102：`activation` 前/后髋 roll 为 `1.0`（开）；变形 11：`activation` 前髋 roll 为 `0.0`（关）；`action_scale` 同为 `0.0`。
【推断】实现是"**按名字匹配 `HIP_ROLL` 的关节，套用 activation/scale 的对应位**"，而不是按索引硬编码。这解释了为什么不同机型（14 关节 vs Q1 更多关节）能复用同一套代码。

---

## 2. `WriteActions`：分支密度揭示的后处理复杂度

| Runner | 大小 | 指令 | 分支 | 每百指令分支数 |
|---|---:|---:|---:|---:|
| `quad_loco`（102） | 4208 | 1052 | **116** | 11.0 |
| `bi_wbc`（300） | 3108 | 777 | 71 | 9.1 |
| `rl_mimic`（四足模仿） | 516 | — | — | — |
| `rl_mimic_v2` | 516 | — | — | — |

【指令】三个字符串在两个库里**完全相同**：
```text
action_mapping_index_ not contains joint_name: {}
robot config can not contain tag!
map::at
```
【推断】
- `action_mapping_index_ ... joint_name` → 存在一个 **`action_mapping_index_` 映射表**（关节名 → 动作通道号）；找不到名字才打印。
- `map::at` → 用 `std::map` 按名字查；`robot config can not contain tag!` → 配置对象不支持带 tag 的键。

### 2.1 为什么模仿族只有 516 B

【推断】模仿/轨迹驱动族的动作**直接来自参考轨迹**，不需要"网络输出 → 掩码 → 尺度 → 默认位 → 增益"这一整套；它们只做"取值 + 写命令"。→ **后处理的重与轻，是策略类型决定的，不是实现质量决定的**。

---

## 3. 与配置的逐项对应

| 配置字段 | 在后处理里的作用 | 证据 |
|---|---|---|
| `action_clip`（102: 50 / 300: 20 / 21: 200） | 第一步裁剪 | 配置 + `PredictActions` 分支 |
| `activation`（102: 12/14 开；11: 10/14） | 决定是否写该关节 | `HIP_ROLL` 字符串 + 配置 |
| `action_scale`（腿 0.1~0.25、轮 2.0） | 网络输出→物理量 | `FillOutputDBFromTarget(q_target…)` |
| `default_dof_pos` | 位置目标的基准 | 同上 |
| `kps/kds` | 增益装配 | `FillJointCommandParams` |
| `reduction`（wheel 0.25/4.0/10.0，hip 0/0.5/1.0） | 轮/髋的额外缩放 | 无字符串；由配置差异反推【推断】 |
| `tau_limit` / `robot.tau_clip` | 力矩限幅 | 见下 |
| `transition_duration` / `transition_frames` | 启动过渡 | 见 [深挖 04](04_退出门控与动作切换.md) |

### 3.1 一个必须注意的字段名分叉

【配置/指令】`ACConfig.robot` 里的键是 **`tau_clip`**，`WalkConfig` 根上是 **`tau_limit`**（见 [03_模式](../03_模式/)）。
【含义】它们是**两个不同结构体的不同字段**；改"力矩限幅"时必须确认改的是哪一个，否则会误以为没生效。

---

## 4. 目标位置裁剪：**不是通用步骤**

【指令】`ClipTargetPosByRobotModelTn<LOWER_JOINT>` 只在 5 个库出现：

| 有 | 没有（其余 57 个） |
|---|---|
| `quad_recovery`、`quad_to_bi_frontflip`、`bi_recovery`、`bi_terrain`、`bi_yuzuru` | 全部行走族、除前空翻外的全部变形族、全部模仿族 |

**含义**：多数策略的 `q_des` 不由框架按模型裁剪；越界保护依赖下游（URDF 限位 / 设备层）。
**建议（Collie）**：把它做成**无条件执行**的最后一步，并输出裁剪原因。

---

## 5. 仍未确定

| # | 问题 | 需要的证据 |
|---|---|---|
| 1 | `action_mapping_index_` 的键是什么（关节名 vs 通道号） | `Init`/`InitFor` 里该表的构造 |
| 2 | `reduction`（wheel/hip）在哪一步相乘 | `WriteActions` 里的 `fmul` 与 `option` 常量读取 |
| 3 | 启动过渡（`transition_duration`）作用在 `q_target` 还是 `q_ref` | 四足 102 有 `transition_duration 0.2`，可在 `WriteActions` 里找"按时间插值"的形状 |
| 4 | 力矩限幅用的是 `tau_clip` 还是 `tau_limit` | `FillJointCommandParams` 内对两字段的引用 |

---

*生成：2026-12-09。*


==============================================================================
## FILE: 04_退出门控与动作切换.md
==============================================================================

# 深挖 04 · 退出门控与动作切换（指令级 + 日志级）

**对象**：`quad_loco`(102)、`quad_step`(121)、`bi_wbc`(300)、`quad_to_bi_rotate`(11)、`manager_action`
**证据**：`11_函数清单/quad_loco_exitcheck / quad_step_exitcheck / bi_wbc_exitcheck / q2b_rotate_exitcheck / mgr_action_transition`、`_dossier.json`
**日期**：2026-12-09

---

## 1. 三个**此前没有记录**的机制

### 1.1 退出被阻塞时，Runner 会**主动平滑命令**（不是干等）

【指令】两族 `ExitCheck` 各有一条日志：

```text
QD1_QUAD_WalkRLController  ExitCheck blocked, smooth cmd x:{:.3f}, y:{:.3f}, yaw:{:.3f}
QD1_BI_WBCRLController     ExitCheck blocked, smooth cmd x:{:.3f}, h:{:.3f}, yaw:{:.3f}
```

| 观察 | 含义 |
|---|---|
| 三轴都要"smooth" | 打印**仍在收敛中**的三轴命令值（命令由上游整形，本函数只判定） |
| 四足是 `x/y/yaw`，双足是 `x/h/yaw` | 双足的第二个轴是 **高度 `h`**，不是横移 `y` —— 与 WBC 配置里没有 `cmd_y` 限幅一致 |
| 日志带三个实际值 | 阻塞原因可现场定位（哪一轴还没降下来） |

> ⚠️ **修正（2026-12-09，伪代码推翻本节原结论）**：ExitCheck 对 `this+0x148f8/0x14900/0x14908`（vx/vy/yaw）**只读不写**（写入 0 次）；三个量由 `ReadObservations` 在调用 `ApplyYawOdomCompensation` 后写入，**平滑由上游加速度限幅完成**；`ExitCheck` 只做阈值判定（三轴 `|·| < 0.1`，常量 `DAT_002525e8`）。所以原来说的"Runner 主动平滑命令"是**错的**，应为"检查已整形命令是否收敛"。详见 [11_反编译发现汇总](11_反编译发现汇总.md) §1。

### 1.2 每个 `ExitCheck` 都内置**安全旁路**

【指令】所有 `ExitCheck` 都引用 `PASSIVE_DEFAULT` 与 `DAMPING_DEFAULT` 两个字符串。
【推断】`ExitCheck` 一进去先判断"目标动作是不是 PASSIVE/DAMPING"——是则**立即放行**，不做门控。
【含义】安全接管的时间保证（实测 11 ms）不是框架统一做的，而是**每个 Runner 在 ExitCheck 里自己开的后门**；新增 Runner 若忘了这一条，急停就会被自己的门控卡住。→ Collie 必须把这条放进框架，而不是靠每个 Runner 自觉。

### 1.3 踏步闸门有**第三阶段**：`pos_diff_thr_quad_stand`

【指令】`quad_step::ExitCheck` 的字符串里有一条被截断的：

```text
... LT, use pos_diff_thr_quad_stand={:.2f}
```

配合已知的 stage1/stage2 日志（见 [报告 §15.2](../05_综合报告/T1运控共享库综合拆解.md)），可知存在**第三条路径**：当"从四足站立进入踏步"时，改用 `pos_diff_thr_quad_stand = 0.08`（配置里确有该字段），而不是默认的 `0.05`。

| 路径 | 判据 | 结果 |
|---|---|---|
| fast-path | 进入即稳定 | `quick quit` |
| stage1 | `min_step_done` + `abs(omega)` | 冻结 CPG → stage2 |
| stage2 | `front_diff`/`back_diff` | `feet settled, release` / 超时 `release anyway` |
| **stand 特例** | 从站立进入时用 `0.08` | 避免"开箱踏步"被误判不稳定 |

---

## 2. 动作管理器：`TransitionAction` 的完整协议（9024 B / 2256 条 / 139 分支 / 35 条日志）

### 2.1 双通道检查 × 双向 = 四种检查

```text
id: {}, runner exit check success / failed: {}
id: {}, runner enter check success / failed: {}
id: {}, task exit check success / failed: index = {}
id: {}, task enter check success / failed: index = {}
```

| 维度 | 值 | 含义 |
|---|---|---|
| **谁** | `runner`（控制器自身）/ `task`（执行组/执行器） | 两级独立判定，任一失败都记录 |
| **何时** | `exit`（旧动作让出）/ `enter`（新动作接管） | **`EnterCheck` 是真实存在的**：不只检查旧动作能不能走，还检查新动作能不能接 |

> 既有文档只写了 `ExitCheck`。**`EnterCheck` 是本次新增事实**：`CustomUpper`、`FallProtection`、`DampingProtection`、`UpperRecorder`、`BiLingchuangMimic`、`MimicLinkcraft`、`BiMimic` 等 7 个 Runner 覆盖了它（见 `07_Runner方法覆盖/runner_hooks.md`）。

### 2.2 提交顺序（从日志族的语义拼出）

```text
① 前置：id: {}, need transition from {} to {}
        id: {}, No transition rule from {} to {}, run current action ...   ← 无规则不是失败，是"保持"
② 判重：current action is the same as target action, no need to transition
        current action is not the same as target action, need to transition
③ 并发：action is running, running_count {}, can not switch action      ← 有计数守卫
        action is not running, running_count {}, can switch action
        action can switch action
④ 退出：check exit target runner task: index = {}
        runner exit check success/failed
        task exit check success/failed
        clear exit flag: index = {}
⑤ 进入：add target runner task: index = {}
        curr runner task is not need exist: index = {}
        target runner task is exist: index = {}
        runner enter check success/failed
        task enter check success/failed
        clear enter flag: index = {}
⑥ 提交：update current action: {}
        transition, curr action {}, transition action {}
```

**四个可操作结论**：

1. **`running_count` 守卫**：动作在跑且有计数时不可切换 → 解释了为什么"连发两次切换会失败"。
2. **`exit flag` / `enter flag` 是**状态位**，有 `clear` 操作 → 重入安全依赖它；`clear` 漏掉就会残留"已检查过"的假状态。
3. **"无转换规则"不是错误**：`run current action ...` 表示**保持原动作继续跑**。这条路径此前只记了 `-1001`。
4. **`skip transition check: no task slot on current [x] nor on transition [y]`**：两级都没有 task 槽位时跳过检查 → 单 Runner 动作的快速路径。

### 2.3 `TransitionTask` 的三个共享分支

```text
TransitionTask[{}] PreRunOnce [{}]
TransitionTask[{}] skip PreRunOnce [{}] (shared)
TransitionTask[{}] PreRunOnce [{}] (shared but needs reinit)
TransitionTask[{}] AfterExit [{}]
TransitionTask[{}] skip AfterExit [{}] (shared)
```

| 分支 | 含义 |
|---|---|
| `skip PreRunOnce (shared)` | 共享实例且无需重建 → 跳过 |
| `PreRunOnce (shared but needs reinit)` | 共享实例但**需要重建** → 不能跳 |
| `skip AfterExit (shared)` | 退出后处理也可跳过 |

**修正**：既有文档说"共享实例可跳过重初始化"。完整事实是**框架会判断 `needs reinit`**，三种分支并存。

---

## 3. 变身形退出：与行走族完全不同

【指令】`Q2B_Rotate::ExitCheck`（748 B / 187 条 / 14 分支）仅一条自有日志：

```text
QD1_Quad2Bi_Rotate_RLController::ExitCheck exit, current_time {}
```

**没有** `stage1/stage2`、**没有** `blocked, smooth cmd`、**没有**速度门控——只有时间（相位时钟）。这与"变形是相位驱动、退出靠相位+超时"完全一致。
【推断】`PASSIVE_DEFAULT`/`DAMPING_DEFAULT` 旁路仍存在（字符串在其中），所以变形中急停也可立即放行。

---

## 4. 对照表：五类 Runner 的退出机制

| Runner | 大小 | 分支 | 退出依据 | 阻塞时行为 | 安全旁路 |
|---|---:|---:|---|---|---|
| `quad_loco`(102) | 944 | 17 | **三轴 \|cmd\| < 0.1**（`DAT_002525e8`） | 打印未收敛值（`smooth cmd x/y/yaw`） | ✅ |
| `quad_step`(121) | 2988 | 40 | 两阶段（+stand 特例） | 冻结 CPG、等脚落 | ✅ |
| `bi_wbc`(300) | 1452 | 24 | 命令收敛 + 插值步数 | `smooth cmd x/h/yaw` | ✅ |
| `quad_to_bi_rotate`(11) | 748 | 14 | 相位/时间 | 无 | ✅ |
| 模仿/表演族 | 200~400 | 少 | 播放进度/超时 | 无 | ✅（多数） |

---

## 5. 仍未确定

| # | 问题 | 需要 |
|---|---|---|
| 1 | "smooth cmd" 的平滑率来自哪个字段 | `ReadObservations` 里的同名字段读取 |
| 2 | `running_count` 的语义（并发动作数？） | `TransitionAction` 里计数的增减点 |
| 3 | `needs reinit` 的判定条件 | `TransitionTask` 对该标志的赋值 |
| 4 | 变形"相位走完"的判定是 `phase>=1` 还是时间 | `ExitCheck` 里 `current_time` 的比较对象 |

---

*生成：2026-12-09。*


==============================================================================
## FILE: 05_安全看护.md
==============================================================================

# 深挖 05 · 安全看护 `security_guard_t1`（指令级 + 日志级）

**对象**：`libmc_runner_security_guard_t1.so`
**证据**：`11_函数清单/guard_t1_bodyposture.asm.md`、`guard_t1_initfoot.asm.md`、`04_日志/libmc_runner_security_guard_t1.json`
**日期**：2026-12-09

---

## 1. 画像

| 函数 | 地址 | 大小 | 指令 | 分支 |
|---|---|---:|---:|---:|
| `BodyPostureCheck` | `0x71030` | 3956 | 989 | **63** |
| `InitFootRelativeGuard` | `0x6f4f0` | 2968 | 742 | 45 |
| `DataReceiveTimeoutCheck` | — | — | — | — |

---

## 2. 三通道的真实结构（字符串即分支名）

```text
BodyPostureCheck:
  ch2_gyro                         ← 通道 2 的命中标签
  gyro+delta soft threshold        ← 通道 2 的判据说明
  ch3_foot                         ← 通道 3
  pitch_deg = {}, roll_deg = {}    ← 姿态打印（通道 1 的输入）
  PASSIVE_DEFAULT / DAMPING_DEFAULT← 安全动作旁路
  : nq={} state_db_joints={}       ← **关节数一致性检查**
```

### 2.1 新增事实：看护里有"URDF 关节数 vs 数据板关节数"一致性检查

【指令】`BodyPostureCheck` 引用字符串 `: nq={} state_db_joints={}`。
【推断】它在算 FK（通道 3 需要脚位置）之前，先比对 **URDF 的 `nq`** 与 **数据板里实际的关节数**；不一致会打印（很可能同时跳过通道 3，因为 FK 输入不合法）。
【价值】这是"避免用错模型算脚位"的防护；Collie 应保留并升级为**启动期硬失败**，而不是运行期打印。

### 2.2 通道 3 的判据在用**模型 FK**，不是配置常量

【指令】`InitFootRelativeGuard` 的初始化串：
```text
T1 foot_relative_guard enabled={} thresholds=(|z|>{:.2f}, |x|<{:.2f}) cnt>{} urdf={} torso={} L={} R={}
```
【配置】`foot_relative_guard`：`urdf_file_name qd1.urdf`、`torso_link BASELINK`、`biped_left_foot_link RL_FOOT_Link`、`biped_right_foot_link RR_FOOT_Link`、`|z|>0.8`、`|x|<0.4`、`count 20`。
【含义】通道 3 的输入是 **URDF + link 名 + FK**，不是硬编码坐标——换机型必须换 URDF 与 link 名，否则通道 3 静默失效（初始化打印 `enabled` 与阈值，但**不会**因为 link 名不存在而失败）。

### 2.3 数据超时是独立守卫

```text
DataReceiveTimeoutCheck: {} receive timeout: {} ms
```
【配置】`data_timeout_guard`：`imu_timeout_ms 10`、`joint_timeout_ms 10`、`hds_report_interval_ms 1000`。
【推断】IMU/关节各自 10 ms 超时；持续超时按 1 s 周期向 HDS 上报（不是每拍刷屏）。

---

## 3. 看护的调度特征

| 事实 | 证据 |
|---|---|
| 常驻执行组，周期 **50 ms** | 【配置】`action_setting.yaml` `security_guard` `period_ms: 50` |
| 不在 Runner 生命周期内 | 它自己是一个 Runner（`resident_actions`），不走 `TransitionAction` |
| 名单按形态两套 | 【配置】双足 14 / 四足 19；【指令】`Init` 打印两套名单 |
| 名单外**完全跳过** | 【指令】`BodyPostureCheck` 先查名单（早期日志结论一致） |

---

## 4. 与"重力包络"的分工（两个安全件，两套失效策略）

| 维度 | `security_guard_t1` | `gravity_guard`（在变形 Runner 内） |
|---|---|---|
| 作用域 | 全局常驻 | 单个变形 Runner |
| 触发 | 三通道，任一连续命中 | 与录制包络比对角，连续 2 帧 |
| 失败处理 | 切 `DAMPING_DEFAULT` | 判变形失败（回退动作未证实） |
| 加载失败 | 不适用（纯代码） | **静默禁用守护**（fail-open，见 [报告 §15.3](../05_综合报告/T1运控共享库综合拆解.md)） |
| 阈值来源 | 配置常量 | 录制的 CSV（300×3） |

**结论**：变形期间通用看护不生效（名单外）、专用包络又 fail-open → **变形是整机安全覆盖最薄的一段**。这是本专题最重要的安全结论之一。

---

## 5. 仍未确定

| # | 问题 | 需要 |
|---|---|---|
| 1 | `nq` 不一致时是跳过通道 3 还是整体返回 | `BodyPostureCheck` 里该分支后的控制流（0x71030 段） |
| 2 | 通道 1 的 `up_stand_` 参考如何随形态切换 | `Init`/形态字段的读取 |
| 3 | `pitch_deg/roll_deg` 打印是每帧还是命中时 | 该串所在的日志级别与调用点 |
| 4 | 脚标称位置的来源（URDF 还是标定） | `InitFootRelativeGuard` 里是否读 URDF 计算 |

---

*生成：2026-12-09。*


==============================================================================
## FILE: 06_运行时对象_会话池与数据板.md
==============================================================================

# 深挖 06 · 运行时对象：会话池、推理、数据板、上肢播放器

**对象**：`libmc_common_onnx_parser.so`、`libmc_runner_animation_player.so`、`libmc_manager_input.so`、各 Runner 的 `ACRLController` 基类部分
**证据**：`11_函数清单/acrl_*.asm.md`、`anim_player_run.asm.md`、`04_日志/*.json`、`09_数据板依赖/_summary.md`
**日期**：2026-12-09

---

## 1. 推理的两级回退（新事实）

【指令】`ACRLController::DoInference`（`0xe8dc0`，760 B / 190 条 / 12 分支）：

```text
[ACRLController] Using SessionPool for inference
[ACRLController] Using base predictor for inference
[ACRLController] No inference source available (session and predictor are both null)
```

| 层级 | 命中条件 | 代价 |
|---|---|---|
| 会话池（首选） | `LoadSessionFromPool` 成功 | 已预加载，推理前无图初始化 |
| 基类 predictor（回退） | 池不可用 | 每次可能重建，首次慢 |
| 都空 | — | **打印错误并返回**（不推理） |

`LoadSessionFromPool` 有 **2572 B / 643 条 / 42 分支**——大部分代码在"未命中怎么办"（动态创建、错误处理）。

**对切换的影响**：切换的毫秒级前提是**池命中**。命中率取决于 `motion_list.yaml` 预加载的 5 个模型是否覆盖将要切到的 Action。

---

## 2. 历史缓冲 `UpdateHistoryObs`（624 B / 156 条 / 19 分支，**无字符串**）

【推断】分支少、无日志 → 纯数据搬运：环形缓冲写一格、推进索引、必要时复制首帧。
【含义】它**不打印任何东西**，所以"切换后历史怎么填"在日志里永远看不到——只能从代码形状推断（这也是本项目把它列为待定的原因）。

---

## 3. 数据板：Runner 与外界唯一的 I/O 面

【指令】`.rodata` 里可见 `mc::ctx::RunnerDataBoard::Init(mc::ctx::RW<T>&) [with T = mc::data::SystemStatus]`，以及各 Runner 的 `mc::data::*` 类型集合。

| 证据 | 含义 |
|---|---|
| `RunnerDataBoard::Init` 出现在 **61/62** 个库里 | 数据板是**强制**的运行时对象，不是可选项 |
| `ParamContext::ReadParam<T>` 出现在 **56** 个库 | YAML 读参统一走参数上下文 |
| 类型名如 `mc::data::JointStateArray` / `JointCommandArray` / `OdometryData` / `SystemStatus` / `OmniPicker` | Runner 间不直接互调，靠数据板传数据 |

**工程含义**：Runner 之间的耦合被数据板切断——这与 Collie 想要的"Runner 只读快照、只写命令"是同一思路，只是 T1 用的是共享内存 + 类型化句柄。

---

## 4. 上肢播放器 `animation_player`（Run 1168 B / 292 条 / 15 分支）

### 4.1 它是一个"命令合并器"，不是一个简单播放器

【指令】`FlushMotionDB` 的日志揭示了**并发合并语义**：

```text
[AniPlayer] concurrent motion update: entry(cur_motion={}, interrupt={}) -> latest(cur_motion={}, interrupt={})
[AniPlayer] consume interrupt=true -> false, cur_motion={}
```

| 事实 | 含义 |
|---|---|
| 有 `entry` 与 `latest` 两套状态 | 命令到达与执行解耦：执行中收到新命令，**不立即打断**，而是记录 latest |
| `interrupt` 是一个会被"消费"的布尔 | 急停/打断标志被读取后清零 → 与 `exit flag`/`enter flag` 同一设计风格 |
| 日志在 `FlushMotionDB` 而非 `Run` | 命令合并发生在刷库点，不在控制节拍里 |

### 4.2 退出时会先"把手臂归位"

```text
[AniPlayer] ExitCheck trigger arm_exit_homing: target={} current={}
[AniPlayer] ExitCheck skip arm homing: target=BIPED_GIMBAL
```

**新事实**：**`BIPED_GIMBAL` 是一个例外**——切到 gimbal 时**跳过**手臂归位，因为 gimbal 自己要接管上肢。
【含义】"谁停下、谁归位"是按**目标动作**决定的，不是全局规则。这是多执行组共存时的必要例外。

### 4.3 过渡与重力补偿按档位配置

```text
[AniPlayer] transition begin resume_playing={} target_frame={} play_profile={} play_gravity_comp={} homing_gra…
AnimationPlayerController::Init: gravity_comp mode={} enable={}
AnimationPlayerController::Init: animation_override id={} joint={} kp={} kd={} gravity_scale={}
```
【配置】`animation_player.yaml` 五档（`preplaying/enter/putdown/switch_motion/exit`）+ `gravity_comp` 按模式开关 + `animation_overrides` 逐关节增益。
【含义】上肢是"位控 + 重力补偿 + 逐关节覆盖"三件套；与下肢 RL 完全不同的控制范式。

---

## 5. 速度源仲裁（`libmc_manager_input.so`）

【指令】`Init` 的日志：
```text
Default input source Registered!, source: {}, priority: {}, timeout: {}
```
【配置】`mc_T1.yaml` 7 个源（rc 80 / vr 70 / app_proxy 90 / interaction 80 / pnc 80 / app_proxy_t_mode 90 / insta360 90），`timeout 1000 ms`。
【指令】`Select|Arbitrat|Switch` 只匹配到一个 **104 B / 26 条 / 2 分支**的小函数 → 真正的仲裁逻辑分散在多个小函数里，不是一个巨型 `select()`。

**含义**：速度源仲裁是"小函数 + 状态查询"的组合，不是单点决策——这也是它难以从日志反推的原因。

---

## 6. 仍未确定

| # | 问题 | 需要 |
|---|---|---|
| 1 | 预加载的 5 个模型是哪些、按什么选 | `SessionPool` 初始化时对 `motion_list.yaml` 的遍历 |
| 2 | 池未命中时是否阻塞（影响切换时延） | `LoadSessionFromPool` 的动态创建分支 |
| 3 | `current action` 与 `latest` 的合并优先级 | `FlushMotionDB` 的比较逻辑 |
| 4 | 仲裁里"零速不抢"的实现在哪个函数 | `manager_input` 全库函数清单逐一看 |

---

*生成：2026-12-09。*


==============================================================================
## FILE: 07_变身形相位机与机型差异.md
==============================================================================

# 深挖 07 · 变身形相位机与机型差异

**对象**：`quad_to_bi`(10)、`quad_to_bi_rotate`(11)、`quad_to_bi_frontflip`(12)、`bi_to_quad`(20/21/22)；Q1 族对照
**证据**：`11_函数清单/q2b_rotate_*.asm.md`、`07_Runner方法覆盖/runner_hooks.md`、`03_模式/`
**日期**：2026-12-09

---

## 1. 变形族的函数形状（与行走族的对比）

| Runner | ReadObs | WriteAct | ExitCheck | PreRunOnce | Init | 特有能力 |
|---|---:|---:|---:|---:|---:|---|
| `quad_to_bi`(10) | 2720 | 3900 | 760 | **72** | 744 | `CalcYaw`、`AfterExit` |
| `quad_to_bi_rotate`(11) | 2876 | 4232 | 748 | **84** | 768 | `CalcYaw`、`AfterExit` |
| `quad_to_bi_frontflip`(12) | 1492 | 4308 | **无** | 80 | 5124 | 靠超时退出 |
| `bi_to_quad`(20) | 3092 | 3936 | 956 | 72 | 744 | `CalcYaw`? |
| `bi_to_quad_rotate`(21) | 2828 | 3936 | 356 | **2028** | 764 | `CalcYaw` |
| `bi_to_quad_frontflip`(22) | 1612 | 3836 | **无** | 80 | 5180 | 靠超时退出 |
| 对照 `quad_loco`(102) | 3788 | 4208 | 944 | **1936** | 992 | `ApplyYawOdomCompensation` |

### 1.1 三条可操作的规律

1. **`PreRunOnce` 是"进入代价"的代理**：变形族 72~84 B（几乎空）vs 双足旋转变形 **2028 B**（要初始化重力包络：见 `Init` 里 `Gravity guard config loaded`）；行走族 496~2068 B（滤波器/会话）。
2. **空翻没有 `ExitCheck`**（12/22）：只能靠 `auto_switch_timeout = 3.0 s` 硬超时。→ 空翻的"完成判定"不存在，只有"时间到"。
3. **`Init` 大而 `PreRunOnce` 小的族**（12: 5124 / 80；22: 5180 / 80）：重活全在**加载期**（读包络、构建模型句柄），不在进入期。

### 1.2 `CalcYaw` 是变形族专属

| 库 | `CalcYaw` 大小 |
|---|---:|
| `quad_loco`(102) | 无（用 `ApplyYawOdomCompensation`） |
| `quad_to_bi`(10) / `quad_to_bi_rotate`(11) | 656 B |
| `bi_to_quad_rotate`(21) | 有（`Init` 2028 B 里含包络） |
| `quad_jump` | 有（跳跃也要算 yaw） |

**含义**：航向计算在四足行走里是"补偿"，在变形/跳跃里是"目标"——同名不同用，不能互抄。

---

## 2. 相位推进：能确认与不能确认的

### 2.1 指令级发现：相位是"按 dt 累加的成员状态"，不读系统时钟

【指令】`q2b_rotate_readobs` **没有** `mrs cntvct_el0`、没有 `clock_gettime` 之类的外部时间调用（全函数 28 个调用全是本地 `sub_xxx`）。
【指令】相位相关的算术形状：

```asm
0x099918  fdiv  d5, d0, d3        ; 两个 float 相除 → 归一化比值（如 elapsed/duration）
0x099948  fdiv  d0, d0, d4        ; 第二路除法（旋转相位？）
0x099b94  fmadd s1, s3, s8, s1    ; s8 = dt，累加
0x099b9c  fmadd s0, s5, s8, s0
0x099ba0  fmadd s2, s4, s8, s2
0x099bac  str   s0, [x4, w24, sxtw #2]   ; → 写入观测（按索引，4 字节步长）
0x099bb4  str   s0, [x3, #4]
0x099bb8  str   s0, [x3, #8]
```

**结论（【指令】+【推断】）**：
- 相位是**每拍用 `dt` 累加的浮点状态**（`fmadd s?, s?, s8, s?`，`s8` 为 dt），不是读 wall clock；
- 用 `fdiv` 把"已过时间 / 段时长"归一化成 0~1；
- 有**两路独立归一化**（两处 `fdiv`）→ 与配置里的 `phase` + `rotate_phase` 两条时钟一致；
- 写入观测时按索引存（`str s0,[x4, w24, sxtw #2]`）→ 相位被当作观测块的一维写入，不是单独通道。

### 2.2 `0x4540` 在变形控制器里是"参考 yaw"

【指令】`0x099bcc ldr d1,[x23,#0x4540]` → `0x099bd8 fsub d0,d0,d1`（相减后才继续）→ 典型的 `yaw − yaw_ref`。

| 事实 | 含义 |
|---|---|
| `0x4540` 与 WBC 的 `S`（[深挖 02](02_双足WBC_前处理与里程计补偿.md)）是**同一基类槽位** | 基类字段，子类赋予不同语义 |
| 变形控制器用它做减法 | 在变形里它是 **参考 yaw**（进入时锁定） |
| WBC 用它做 `fmadd` 累加 | 在 WBC 里它是**累加器** |

> 这是本次逆向里**最需要注意的一条**：同一个偏移不能跨子类通用。引用"0x4540 是 X/S"时必须限定在 WBC。

### 2.3 其余状态

| 项 | 状态 | 证据 |
|---|---|---|
| 变形观测里有 `phase`/`rotate_phase`/`q_ref`/`imu_yaw_diff` | ✅ 确认 | `03_模式`：`Option.obs_index` 的字段集 |
| 变形退出**不看**速度/步态 | ✅ 确认 | `ExitCheck` 无 `blocked, smooth cmd`，只有 `current_time` |
| 相位由**时间**推进（dt 累加） | ✅ 确认 | 上面的 `fmadd … dt` 指令 |
| `phase` 是 0→1 归一化还是分段 | ⚠️ 部分 | 有 `fdiv` 归一化；是否分段（每段重置）未见 |
| `rotate_phase` 与 `phase` 的关系 | ⚠️ 部分 | 两路独立 `fdiv`，但相位偏置 `phase_offset 1.2` 的作用点未定位 |
| 转体目标角从哪来 | ❌ 未确认 | 配置无字段；`CalcYaw` 里可能读外部 yaw |

---

## 2.4 至此，`12_深挖` 覆盖的边界

| 子系统 | 覆盖度 |
|---|---|
| 前处理（观测装配、缩放、历史） | ✅ 结构 + 关键指令 |
| 后处理（推理→解码→填装→裁剪） | ✅ 四级链 + 两级推理回退 |
| 命令整形与 MC 补偿 | ✅ 门控/PD/积分/偏置的指令级证据 |
| 切换与退出门控 | ✅ 双通道 × 双向 + 平滑命令 + 安全旁路 |
| 安全看护 | ✅ 三通道 + 一致性检查 + fail-open 缺口 |
| 动作管理与会话池 | ✅ 提交顺序 + 三级 PreRunOnce + 池回退 |
| 变身形相位机 | ⚠️ 时钟机制已确认，分段/偏置未定 |
| 机型差异 | ✅ Q1 无变身形（已核实 21 个 Q1 库） |

---

## 3. 机型差异：Q1 vs T1（从钩子矩阵直接读出）

| 维度 | T1（`qd1_t2d0`） | Q1（`q1_*`） |
|---|---|---|
| 策略库命名 | `rl_quad_loco` / `rl_bi_loco_wbc` / `rl_quad_to_bi*` | `rl_q1_walk_run*` / `rl_q1_fold_up` / `rl_q1_leave_seat` / `rl_q1_take_seat` / `rl_q1_lie_down` |
| 是否有 WBC | ✅ `qd1_bi_loco_wbc` | ❌ 无同名；用 `rl_q1_walk_run*` 系列 |
| 是否有"坐下/离座/就座" | ❌ | ✅ `leave_seat` / `take_seat`（椅子场景） |
| 是否有折叠 | ❌ | ✅ `fold_up` |
| 形态转换策略 | ✅ 6 条（10/11/12/20/21/22） | ❌ **无变身形策略**（Q1 不做四足⇄双足） |
| 安全守卫 | `security_guard_t1` | `security_guard_q1`（另有一个库） |
| 行走族内部变体 | 102/103/112/121 | `walk_run` / `_default` / `_lower` / `_neo` |

**结论（重要）**：**Q1 没有变身形策略**，它的形态是固定的（无四足⇄双足）。所以本项目所有"变形"结论只适用于 T1，不能从 Q1 反推。

---

## 4. 仍未确定

| # | 问题 | 需要 |
|---|---|---|
| 1 | 相位的时间常数从配置哪一项取 | `ReadObservations` 里 phase 计算 |
| 2 | `q_ref` 4 维对应哪 4 个关节 | 同上的写入偏移 |
| 3 | 12/22 空翻的 `auto_switch_timeout` 在哪判断 | 它们的 `Init` 或 `Run`（无 ExitCheck） |
| 4 | Q1 的 `walk_run_lower/neo` 与 T1 `loco` 的结构差异 | 逐库符号 diff |

---

*生成：2026-12-09。*


==============================================================================
## FILE: 08_各策略前后处理详解.md
==============================================================================

﻿# T1 各策略的前处理与后处理（逐策略 · 为什么这么做）

**版本**：V1.0　**状态**：评审稿　**日期**：2026-12-08
**读者**：需要"按策略讲清前后处理"的人（运控/Runner 设计、策略集成、评审），不要求逆向背景。
**范围**：`qd1_t2d0` 的 48 份 `rl/*.yaml` + 13 份 `classic/*.yaml`，以及 `07_SO逆向分析/` 对二进制的核对；覆盖 22 个主要策略。
**证据级别**：【配置】=YAML 可逐字核对；【SO】=二进制（符号/方法/日志）直接读到；【实测】=日志摘录；【推断】=由前两者推理；【待定】=缺口。
**与其它文档的关系**：
- 本文回答"**每个策略的前处理、后处理分别是什么，为什么**"；[T1 策略切换前后处理详解](10_策略切换前后处理详解.md) 回答"**切换的那一瞬间前后怎么处理**"；[T1 命令链与 MC 补偿偏置详解](09_命令链与MC补偿偏置详解.md) 回答"**命令在进入策略前被怎么改**"。三篇合起来是完整链路。
- 数据来源表（22 行 × 全字段）在 `07_SO逆向分析/06_策略矩阵/strategy_matrix.md`，本文是它的"人话版"。

---

## 0. 先看这一页：两条流水线

任何一个策略，跑一拍只做两件事：**把传感器变成一张观测向量**（前处理），**把网络输出变成 14 个关节的目标**（后处理）。

【SO】这两个动作在框架里是**有名字的 13 个 API**（签名从 `.rodata` 的模板诊断串里直接读出，见 [`07_SO逆向分析/10_框架API`](../../07_SO逆向分析/10_框架API/_summary.md)）：

```text
初始化：  ParamContext::ReadParam<T>(键路径, 默认)   → 读 YAML
          RunnerDataBoard::Init(RW<T>&)              → 拿数据板读写句柄
          RLControllerBase::InitFor(path)            → 建 FK / URDF

前处理：  FillPosVelWithObs<LEG_JOINT>(JointStateArray)     ┐ 按关节区填 q/dq
          FillPosVelWithObs<WHEEL_JOINT>(JointStateArray)   ┘ （腿和轮分开走）
          ...子类 ReadObservations 里拼命令/相位/参考/历史...
          组观测 → 缩放 → 裁剪 → 压 10 帧
          DoInference(当前观测, 历史) → 输出 VectorXf

后处理：  PredictActions()                                 → 裁剪/掩码/尺度/默认位
          FillJointCommandParams<tag>(JointStateArray, RW<JointCommandArray>&)
          FillOutputDBFromTarget<tag>(RW<JointCommandArray>&, q目标, dq目标,
                                      optional<GravityCompensation>, float)
          ClipTargetPosByRobotModelTn<LOWER_JOINT>()       ← 注意：只有 5 个库调用
          发布：PublishMovingCmdState / PublishMovingCmdStateWithOdom(vx、yaw、第三个 double、MovingCmdSource)
```

**这解释了四件以前只能猜的事**：

| 现象 | 二进制依据 |
|---|---|
| 腿和轮的后处理不一样 | `JointAreaTag` 有 `LEG_JOINT` / `WHEEL_JOINT` / `UPPER_JOINT` / `JOINT`，填装按区分别调用 |
| 重力补偿"有的策略加、有的不加" | `FillOutputDBFromTarget` 的第 3 参是 `std::optional<GravityCompensation>` |
| **目标位置并不都被框架裁剪** | `ClipTargetPosByRobotModelTn` 只在 5 个库出现：`quad_recovery`、`quad_to_bi_frontflip`、`bi_recovery`、`bi_terrain`、`bi_yuzuru` |
| "上一条命令有没有加偏置"能看出来源 | `PublishMovingCmdStateWithOdom(double, double, double, bool x_odom, bool yaw_odom, MovingCmdSource)` —— 两个 bool 就是 `[WithOdom]` 日志里那两个门控标志 |

```text
前处理（每 10 ms 一次）                                   后处理（每 10 ms 一次）
① 同一拍取数：14 关节 q/dq/tau + IMU + 命令                 ① 取网络输出 a[14]
② 关节名 → 本体序 → 模型序（seq / action_seq）               ② 裁剪：|a| ≤ action_clip
③ 滤波：IMU/关节速度低通（100 Hz，轮 10~50 Hz）              ③ 解码：位置增量 = default + scale × a（轮=速度）
④ 命令整形：源仲裁 → 限幅 → 加减速 → MC 补偿 → 偏置          ④ 装配增益 kp/kd + 激活掩码（决定写不写该关节）
⑤ 拼块 + 缩放 + 裁剪（obs_scales / obs_clip）                ⑤ 主/辅执行组合成（WBC + animation_player）
⑥ 压 10 帧历史 → ONNX                                        ⑥ 启动过渡（transition_frames/duration）
                                                              ⑦ 限幅与安全复核 → 200 Hz 下发
```

**一个具体例子（102 四足行走，0.5 m/s 直行）**：

| 步骤 | 具体数值 |
|---|---|
| 观测向量 | 57 维 = 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) + CPG(8) |
| 缩放 | 关节速度 ×0.05、角速度 ×0.25、线速度 ×2.0；命令本身已限到 ±0.5 / ±0.3 / ±0.78 |
| 裁剪 | 全部观测先裁到 ±50（防异常值） |
| 历史 | 10 帧 → 模型实际吃 570 维 |
| 网络输出 | a[14]，先裁 ±50 |
| 解码 | 腿：`q_des = default_dof_pos + scale × a`（scale = 0.1/0.25/0.25） |
| 轮 | `scale = 0` + 激活掩码 0 → **这个策略不控轮**（12/14 开） |
| 增益 | 腿 kp 30、kd 0.5；轮 kp 0、kd 1.0（速度控制） |
| 限幅 | 关节位置受 URDF 限位；力矩 tau_limit 轮 15 / 腿 30 N·m |

> **为什么是这个顺序**：缩放/裁剪必须在拼历史**之前**（否则历史里混着不同尺度的数）；增益是"执行参数"必须在解码**之后**装配；安全限幅必须在最后（前面的任何一步都可能超界）。

---

## 1. 怎么读后面的表（5 个词）

| 词 | 含义 | 为什么要有 |
|---|---|---|
| **obs 块** | 观测向量里连续的一段（如"关节速度 14 维"） | 训练时按块定义，部署必须逐块对齐；错一块=行为异常 |
| **scale / clip** | 每块的缩放与裁剪 | 让输入落在 O(1)；与训练配置绑定，**不能部署时调** |
| **action_scale** | 网络输出 → 物理量的倍数 | 腿是位置增量（0.1~0.25 rad），轮是速度（2.0 rad/s） |
| **activation 掩码** | 该策略是否有权写这个关节（0=不写） | 多执行组共存时防"双写"；也用来表达"手不归它管" |
| **kps / kds** | 位置/速度环增益 | 决定"硬"还是"软"；承重关节高、摆臂关节低 |

---

## 2. 四足行走族（102 / 103 / 112 / 121 / 109）

### 2.1 前处理：五个策略共用同一张 57 维观测

| 块 | 维 | 来源 | 缩放 | 为什么需要 |
|---|---:|---|---|---|
| 角速度 | 3 | IMU 陀螺 | ×0.25 | 策略要知道自己转多快（阻尼/平衡） |
| 欧拉角 | 3 | IMU 姿态 | ×1 | 姿态是四足稳定的核心状态 |
| 关节位置 | 12 | 编码器 | ×1 | 注意只有 12 维：两个轮没有绝对位置（连续旋转） |
| 关节速度 | 14 | 编码器（滤波） | ×0.05 | 14 维含轮；轮速是"速度代理" |
| 上一拍动作 | 14 | 上一拍输出 | ×1 | 让策略知道"我上一拍下了什么"，避免抖动 |
| 速度命令 | 3 | 仲裁后的 vx/vy/yaw | ×2.0 | 唯一的外部意图 |
| CPG | 8 | 步态相位/参数 | ×1 | **四足的关键**：给网络"当前步态相位"，否则 MLP 无法自己数步 |

**共同点**：`frame_stack = 10`、`obs_clip = 50`、IMU/关节低通 100 Hz（轮 10 Hz）。
**为什么轮 10 Hz**：轮速噪声远大于关节，且轮是速度控制，低频足够。

### 2.2 后处理：差异都在"轮、增益、限幅"

| 策略 | 前/后腿 scale | kp 前/后 | kd 前/后 | 轮 scale | reduction 轮/髋 | 激活 | clip | 为什么这样配 |
|---|---|---|---|---|---|---|---|---|
| **102 默认** | 0.1/0.25/0.25 | 30/30 | 0.5/0.5（轮 1.0） | **0** | 0.25 / 0.5 | 12/14 | 50 | 纯足式：轮不驱动；髋输出减半（0.5）抑制过冲 |
| **103 越野** | 0.1/0.25/0.25 | 30/32 | 0.5/0.5（轮 0.5） | **1.0** | 1.0 / 0.5 | 14/14 | 50 | 要过坎/坡，**必须用轮**：轮参与驱动、前髋 pitch 略硬（32） |
| **112 奔跑** | 0.1/0.25/0.25 | 30/30 | 0.5/0.5（轮 1.0） | 0 | 0.25 / 0.5 | 14/14 | 50 | 速度上限更大（-1.0~2.7 m/s）；轮"开但 scale 0"=只留速度环 |
| **121 踏步** | 0.1/0.25/0.25 | 30/30 | 0.5/0.5（轮 1.0） | 0 | 0.25 / 0.5 | 12/14 | 50 | 它是**闸门**：原地踏步到稳定才放行去表演/变形；带 `step_gate` 与 0.3 s 进入过渡 |
| **109 反向** | 0.1/0.25/0.25 | 30/30 | 0.5/0.5（轮 1.0） | 0 | 0.25 / 0.5 | 12/14 | 50 | 后退专用：航向保持更保守（kp_yaw 0.4、触发门槛 0.15） |

**命令上限**（为什么各策略不同）：
- 102：±0.5 / ±0.3 / ±0.78 —— 室内默认，保守；
- 103：±1.0 / ±0.4 / ±0.78，且前进倍率 **1.15** —— 越障需要更大速度储备；
- 112：-1.0~2.7 / ±0.4 / ±0.78 —— 奔跑；
- 121：±1.0，`map_y 0.3 / map_yaw 0.6` —— 踏步时横移/转向被压缩。

**为什么 103 的前进要 ×1.15**：训练时用的物理速度映射带了 15% 余量；部署沿用同一倍率，否则"同一条指令走得更慢"，与训练分布不符。

---

## 3. 变身形（10 / 11 / 12 / 20 / 21 / 22）

### 3.1 前处理：**没有速度命令**，换成"相位 + 参考姿态"

| 策略 | obs | 公共 46 维 | 额外块 | 为什么 |
|---|---:|---|---|---|
| 10 Q2B | 51 | 同四足 | `phase(1)` + `q_ref(4)` | 告诉网络"走到剧本第几段"和"目标姿态长什么样" |
| 11 Q2B_ROT | 54 | 同四足 | `imu_yaw_diff(2)` + `phase` + `rotate_phase` + `q_ref(4)` | 旋转要给"偏航还差多少"；转体是**第二条相位时钟** |
| 12 Q2B_FLIP | 47 | 同四足 | `phase(1)` | 空翻有腾空段，只能靠相位+超时 |
| 20 B2Q | 51 | 同双足 | `phase` + `q_ref` | 反向剧本 |
| 21 B2Q_ROT | 54 | 同双足 | 同 11 | 同 11 |
| 22 B2Q_FLIP | 52 | 同双足 | `phase(6)` | 六段相位（起跳/翻转/落地…） |

**为什么变形策略不接 `command`**：动作是固定剧本，接速度会让网络在"跟着剧本走"和"跟着人走"之间打架。这也是"变形期间不许插速度/插动作"的物理原因。

### 3.2 后处理：谁承重，谁就硬

| 策略 | 前腿 scale / kp | 后腿 scale / kp | kd | 轮 scale / reduction | 激活 | clip | 为什么 |
|---|---|---|---|---|---|---|---|
| 10 | 0.05 / 30 | 0.1/0.25/0.25/2.0 / 30 | 1.0 | 2.0 / 4.0 | 10/14 | 50 | 立起后前腿变手臂，输出要小（0.05） |
| 11 | **0/0.05/0.05** / 50 | 0.1/0.25/0.25/2.0 / **100** | 1.0 / 1.5 | 2.0 / **10.0** | 10/14 | 50 | 前髋 roll 锁死（scale 0 + 激活 0）；后腿 kp 100 承重；轮 reduction 10 防"边转边滑" |
| 12 | 0/0.25/0.25 / 30 | 0/0.25/0.25/1.0 / 30 | 1.0 | 1.0 / 1.0 | 10/14 | 20 | 空翻腾空，不用后腿硬撑，改用小尺度+小 clip |
| 20 | 0.05 / 30 | 0.1/0.2/0.2/2.0 / 30 | 1.0 | 2.0 / 4.0 | 10/14 | 50 | 倒伏阶段靠后腿控制下落速度 |
| 21 | 0.05 / 30 | 0.1/0.2/0.2/2.0 / **80** | 1.5 | 2.0 / 4.0 | 10/14 | **200** | 倒伏时姿态误差天然大，clip 200 才不会"夹死" |
| 22 | 1.0 / 30 | 1.0 / 25 | 1.5/1.7 | 1.0 / 1.0 | 未配置(全开) | 100 | 空翻要大幅动作，scale 放大到 1.0 |

**三个"为什么"**：
1. **前腿 scale 0 + 激活 0 双保险**（11 号）：立起瞬间前腿离地，任何残余输出都会让它乱甩，所以从"倍数"和"是否写"两处同时封死。
2. **后腿 kp 100/80**：立起/倒伏瞬间全身重量压在两条后腿上，刚度必须顶住；回到行走（kp 30）就柔顺了。
3. **clip 200（21 号）与 50（11 号）的差别**：倒伏比立起更难，姿态误差更大；夹太死会让网络"想动动不了"。

---

## 4. 双足行走族（300 WBC / 双足 walk / run / terrain）

### 4.1 前处理：49 维，命令只有 2 个方向

| 块 | 维 | 说明 |
|---|---:|---|
| 角速度 / 欧拉角 / 关节位置 / 关节速度 / 上一拍动作 | 3+3+12+14+14 = 46 | 与四足同构 |
| 速度命令 | 3 | `vx`、`vy`、`yaw`；**双足配置里没有 `cmd_y` 限幅** → 实际只用 vx 与 yaw（不能横移） |

**WBC 额外有两段"命令修正"（在进观测之前）**：
1. **里程计积分补偿**：前后 `X`（轮编码器累计）、转向 `S`（偏航角速度积分）；
2. **固定加性偏置**：`bias_vx −0.02`、`bias_dyaw −0.018`。

**为什么要补偿+偏置**：双足站立时轮子会缓慢漂（打滑/坡道/体重偏置），策略本身不建模这种慢漂，所以部署层用"慢积分 + 常数 trim"兜住。`bias` 是**这台机器 + 这版权重**的个体化残差，换任一就要重标。
（详见 [T1 命令链与 MC 补偿偏置详解](09_命令链与MC补偿偏置详解.md) §5。）

### 4.2 后处理：前腿"当手用"，后腿"当腿用"

| 策略 | 前腿 scale / kp | 后腿 scale / kp | kd | 轮 scale | 激活 | clip | 为什么 |
|---|---|---|---|---|---|---|---|
| **300 WBC** | 0.1 / **1 / 0.5 / 0.5** | 0.1/0.2/0.2/2.0 / **180** | 前 0.2；后 1.5/1/1/0.5 | 2.0 | 未配置(全开) | **20** | 前腿是手臂：kp 1 极软，避免硬撑；后腿承重 kp 180；clip 20（WBC 输出幅度小） |
| 双足 walk | 0.05 / 30 | 0.05/0.2/0.2/2.0 / 50 | 1.0（轮 0.5） | 2.0 | **6/14** | 20 | **只控后腿 6 维**：前臂归上肢/动画；前腿 scale 0.05 极小 |
| 双足 run | 0.1 / 30 | 0.1/0.2/0.2/**2.5** / **120** | 1.0 | 2.5 | 6/14 | **18** | 跑起来后腿更硬；clip 更小（防爆） |
| 双足 terrain | **0/0.1/0.1** / 30 | 0/0.2/0.2/2.0 / 50 | 1.0 | 2.0 | 未配置 | **200** | 地形模式夹得最松；前髋 roll 不控 |

**为什么 WBC 的 clip 只有 20、terrain 却 200**：WBC 在"站立/慢走"用，输出小、要稳；terrain 在"凹凸地面"用，姿态误差大、要能大幅修正。**clip 不是安全限幅，而是"训练分布的上界"**。

> WBC 的轮子后处理还有一道静摩擦补偿（`v_nom = 2×a` → 力矩补偿 → `v_final`），完整公式与配置对账见 [T1 命令链与 MC 补偿偏置详解](09_命令链与MC补偿偏置详解.md) §6.2。

**为什么双足 walk 只开 6 维**：它的策略只负责两条后腿（腿 + 轮），前臂由 `animation_player`（4 ms 周期）单独控制。这也是"一个 Action 多个执行组"的典型：主执行组管平衡，辅执行组管上肢。

---

## 5. 表演 / 模仿（mimic / gimbal / npz / wbc_dance / quad_mimic）

### 5.1 前处理：命令槽变成"参考量"

| 策略 | obs | 历史 | 命令槽内容 | 为什么 |
|---|---:|---:|---|---|
| BIPED_MIMIC | 51 | 10× | `command(1)` + `z(1)` + `yaw(1)` + `roll(1)` + `pitch(1)` | 模仿时人要"告诉它往哪看/怎么摆"，用 5 个参考量替代速度 |
| BIPED_GIMBAL | 49 | 10× | `command(3)` | 与 WBC 同构；上肢由 gimbal 单独控 |
| BIPED_NPZ_MIMIC | 83 | **1×** | `command(31)` + 锚点朝向(6) + 重力(3) + 角速度(3) + 关节位置(12) + 关节速度(14) + 动作(14) | 参考轨迹**自带时序**，不需要再堆 10 帧；31 维命令=参考关节+基座位姿 |
| BIPED_WBCDANCE | 49 | 10× | `command(3)` | WBC + 舞蹈上肢 |
| QUADRUPED_MIMIC | 52 | 10× | `command(6)` | 四足模仿：基座 xyz+rpy 六维参考 |

### 5.2 后处理：模仿"不裁剪、不强撑"

| 策略 | clip | scale | kp | 激活 | 为什么 |
|---|---:|---|---|---|---|
| BIPED_MIMIC | 20 | 0.1/0.2/2.0 | 后腿 100 | 未配置 | 要跟住参考，后腿硬一点 |
| BIPED_GIMBAL | 20 | 0.1/0.2/2.0 | 前 50 / 后 100 | 未配置 | 上肢由云台控，腿要稳 |
| BIPED_NPZ_MIMIC | **1e11（等于不裁）** | 0.15/0.25 | 50/50 | 未配置 | **参考动作幅度可能超常规**，裁了就跟不上；靠参考轨迹本身约束 |
| QUADRUPED_MIMIC | 100 | 0.25 | 30 | 12/14（轮关） | 四足模仿不需要轮 |

**为什么 NPZ 用 20 ms 周期**（其他都 10 ms）：参考动作是 50 Hz 采样的，策略跟着 50 Hz 跑即可，没必要 100 Hz 硬追。

---

## 6. 恢复（QUADRUPED_RECOVERY / BIPED_RECOVERY）

| 项 | 值 | 为什么 |
|---|---|---|
| 观测 | 47 维 = 46 + `phase(1)` | 翻身有明确阶段（撑起/收腿/站起），用相位驱动 |
| action_scale | 0.1/0.2/0.2（轮 0.2） | 恢复要"能大幅动"，但轮只微调用 |
| kp / kd | 30 / 1.0（轮 0.5） | 与行走同族，避免额外标定 |
| 激活 | **未配置（14/14 全开）** | 恢复需要**所有关节**参与，不能屏蔽 |
| 完成判据 | `exit_pos_threshold 0.5`、`exit_stable_duration 1.0`、`auto_switch_timeout 8` | "到位 + 稳住 1 s"才算成功；8 s 兜底 |
| 双足恢复 | 激活 14/14、`auto_switch_timeout 5` | 双足更难站，超时更短（失败就回阻尼） |

**为什么恢复要全关节开**：翻身/撑地会用到平时不用的关节（髋 roll、脚轮），任何掩码都可能导致"卡在某个姿势"。

---

## 7. 经典位控（stand / sit / down / lie / damping）

这类**没有 ONNX**，前后处理完全不同：

| 阶段 | 做什么 | 参数 | 为什么 |
|---|---|---|---|
| 前处理 | 不构造观测；只读"当前关节 + 目标位" | — | 位控不需要学习 |
| 后处理 | 位置 PD：`q_des = 目标位`，`kp/kd` 直接给 | stand kp 200~250、kd 1.5；damping kp 0、kd 3.0 | 站立要硬（抗扰），阻尼要软（缓慢倒下） |
| 完成判据 | `Σ\|q−q_target\| < exit_position_threshold` 或超时 | stand 2.0 s / 0.2 rad；damping 2.5 s / 0.1 rad | 到位才允许下一步切换 |
| 特殊 | damping 有"到位后增益档"（kd 3.0→1.5） | `kd_d` | 倒下过程要阻尼大，落地后要更软，避免反弹 |

**为什么安全动作全是经典位控**：可预测、可验收、不依赖推理；急停链路不能等 ONNX。

---

## 8. 为什么这么做：八条设计理由

| # | 理由 | 在前后处理里的体现 |
|---|---|---|
| 1 | **训练一致性** | 缩放/裁剪/块顺序/帧数全部与训练配置逐项一致；改一个就等于换了个输入分布 |
| 2 | **量纲统一** | 腿是位置增量（0.1~0.25 rad），轮是速度（2.0 rad/s）；混用会"锁轮"或"暴走" |
| 3 | **物理约束** | 承重关节高 kp、摆臂低 kp；髋输出减半；轮单独降截止频率 |
| 4 | **多执行组共存** | 激活掩码 + 关节所有权，防止两个 runner 同时写同一关节 |
| 5 | **安全** | 最后一步永远限幅/限速/力矩包络；安全动作只用经典位控 |
| 6 | **可观测/可回放** | `last_action` 回填、历史帧不改写、日志按阶段打印 |
| 7 | **切换可平滑** | 有 `transition_duration/frames` 的策略才能"接着上一个姿态走"；没有的只能靠姿态对齐 |
| 8 | **可迁移** | 差异用配置表达（同一份代码跑 48 个策略），换机型只改 YAML + 重标参数 |
| 9 | **框架只提供"零件"，不提供"策略"** | 13 个 API 里没有一个是"行走"或"变形"；框架只给"按关节区填 q/dq / 填命令参数 / 填目标 / 裁剪"，怎么组合由子类决定 |

---

## 8.1 目标位置裁剪：一个被框架"漏掉"的通用步骤

【SO】`ACRLController::ClipTargetPosByRobotModelTn<LOWER_JOINT>` 只在 **5 个库**里出现：

| 有的库 | 没有的库（其余 57 个） |
|---|---|
| `quad_recovery`、`quad_to_bi_frontflip`、`bi_recovery`、`bi_terrain`、`bi_yuzuru` | 全部行走族（102/103/112/121）、全部变形族（除前空翻）、全部模仿/表演族 |

**含义**：
- 大多数策略的 `q_des` **不由框架按机器人模型裁剪**，超出 URDF 限位的目标要靠下游（设备层/软限位）兜住。
- 用到的 5 个恰好是"姿态会大幅偏离常规"的策略：恢复、空翻、地形、特殊表演——说明这是**按需打的补丁**，不是通用机制。

**对 Collie 的建议**：把"目标位置按模型裁剪"做成**无条件执行**的后处理步骤，而不是可选调用；并把裁剪原因（越界关节/幅度）作为诊断量输出。

---

## 9. 二进制的旁证（为什么这些"处理"确实在代码里）

| 现象（【SO】） | 说明 |
|---|---|
| `ACRLController::ReadObservations/WriteActions` 是 **4 字节空桩** | 框架只定"读/写"两个钩子，具体处理在子类；所以每个策略的前后处理是**独立实现** |
| 子类 `ReadObservations` 3.8~5.1 KB、`WriteActions` 3~4.2 KB | 前后处理是代码量最大的部分（远大于推理本身 760~832 B） |
| 四足有 `ApplyYawOdomCompensation`（2504 B），双足有 `CalculateDelta`（524 B） | 两族的"命令修正"是不同实现，不能互相套用 |
| 变形控制器 `PreRunOnce` 仅 **84 B**，行走控制器 496~1936 B | 变形族进入时几乎不重建状态（相位驱动），行走族要重建滤波器/历史 |
| 日志 `[QuadWalkYawOdom] active …`、`[WithOdom] …` | 命令修正发生在**观测构造阶段**（不是动作之后） |

### 9.1 68 个 Runner 的"前处理/后处理"谁实现了、谁没实现

【SO】完整矩阵在 [`07_SO逆向分析/07_Runner方法覆盖/runner_hooks.md`](../../07_SO逆向分析/07_Runner方法覆盖/runner_hooks.md)。摘本专题相关的 13 个：

| Runner | 控制器 | ReadObs | WriteAct | ExitCheck | PreRunOnce | 说明 |
|---|---|---:|---:|---:|---:|---|
| `rl_quad_loco`(102) | `QD1_QUAD_WalkRLController` | 3788 | 4208 | 944 | 1936 | 唯一带 `ApplyYawOdomCompensation` 的四足行走 |
| `rl_quad_loco_terrain`(103) | `QD1_QUAD_WalkTerrainRLController` | **4144** | **4220** | 804 | **660** | 比 102 更长的观测/动作处理，`PreRunOnce` 只有 102 的 1/3 |
| `rl_quad_loco_run`(112) | `QD1_QUAD_RunRLController` | 3720 | 4208 | 804 | 652 | 同 103 |
| `rl_quad_step`(121) | `QD1_QUAD_StepRLController` | 1880 | 4220 | **2988** | 1564 | **ExitCheck 是全库最长之一**（两阶段闸门，见切换文档 §15.2） |
| `rl_quad_to_bi_rotate`(11) | `QD1_Quad2Bi_Rotate_RLController` | 2876 | 4232 | 748 | **84** | 相位驱动，不重建 |
| `rl_bi_to_quad_rotate`(21) | `QD1_Bi2Quad_Rotate_TfRLController` | 2828 | 3936 | 356 | **2028** | 同族里唯一 `PreRunOnce` 很大：要初始化重力包络 |
| `rl_bi_loco_wbc`(300) | `QD1_BI_WBCRLController` | **5056** | 3108 | 1452 | 496 | 观测最长：门控+补偿+偏置都在这 |
| `rl_bi_loco` | `QD1_BI_WalkRLController` | 2716 | 3748 | 884 | **2068** | 双足行走，`PreRunOnce` 大 |
| `rl_bi_mimic` | `BiMimicRLController` | 4348 | 3712 | **1996** | 2228 | 退出判据最复杂之一 |
| `rl_bi_npz_mimic` | `BiNpzMimicRLController` | 4760 | 4380 | 692 | **4904** | `PreRunOnce` 全族最大：要载 NPZ 轨迹 |
| `rl_quad_mimic` | `MimicRLController` | **7232** | **516** | 400 | 3376 | **WriteActions 只有 516 B**：动作由轨迹直给，不做完整解码 |
| `rl_mimic_v2` | `MimicV2RLController` | **7748** | **516** | 404 | 3452 | 同上 |
| `security_guard_t1` | `SecurityGuardT1` | — | — | 常驻 50 ms | — | 独立执行组，不在 Runner 生命周期里 |

**四条可操作的结论**：

1. **`WriteActions` 大小 ≈ 后处理的复杂度**。行走族 3.1~5.0 KB（要解码、加尺度、装配增益、启动过渡）；轨迹驱动族只有 **516~60 B**（直接写参考）。→ 判断一个策略"后处理重不重"，看这个数最快。
2. **`ReadObservations` 大小 ≈ 前处理的复杂度**。WBC 5056、mimic_v2 7748 是最重的（前者要算 MC 补偿，后者要拼参考轨迹块）。
3. **`PreRunOnce` 大小 ≈ 进入代价**。NPZ 模仿 4904 B（载轨迹）、双足 rotate 2028 B（载重力包络）、四足变形只有 **72~84 B**。切换时"进入前重建"耗时主要在这里。
4. **`ExitCheck` 存在与否决定退出方式**：有（行走/变形/恢复/WBC）→ 门控退出；没有（舞蹈/部分表演）→ 播放进度或超时退出。

> 这也回答了"为什么 T1 的切换行为看起来不一致"：**同一个框架下，13 个策略的前后处理代码量差 10 倍以上**，能力自然不同构。

---

## 10. 还没搞清的

| # | 问题 | 现状 |
|---|---|---|
| 1 | 每个策略 `ReadObservations` 内部的具体顺序 | 只有函数大小与字符串归属，未逐指令读 |
| 2 | `q_ref` 4 维对应哪 4 个关节 | 配置未写，模型 tensor 未逆向【待定】 |
| 3 | 相位推进的精确公式（按时间还是按误差） | 只有配置时长与包络曲线【待定】 |
| 4 | 历史帧在切换后的填充策略 | 配置无字段【待定】 |
| 5 | `CPG` 8 维的具体编码 | 配置未展开【待定】 |

> 这些在 `07_SO逆向分析/05_综合报告/` §12 有"下一步怎么做"的路线（`.eh_frame` 补函数边界 → 逐函数分支）。

---

## 11. 索引

| 想看什么 | 去哪 |
|---|---|
| 22 个策略的全字段矩阵 | [strategy_matrix.md](../../07_SO逆向分析/06_策略矩阵/strategy_matrix.md) |
| 切换瞬间的前后处理 | [T1 策略切换前后处理详解](10_策略切换前后处理详解.md) |
| 命令链与 MC 偏置（公式+算例） | [T1 命令链与 MC 补偿偏置详解](09_命令链与MC补偿偏置详解.md) |
| 二进制证据（方法地址/日志） | [07_SO逆向分析/05_综合报告](../../07_SO逆向分析/05_综合报告/T1运控共享库综合拆解.md) |
| 原始配置 | `04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/*.yaml` |

---

*整理：2026-12-08。数值均来自 `rl/*.yaml`；"为什么"一栏是工程解释（标注【推断】处为推理），不是厂商文档原文。*


==============================================================================
## FILE: 09_命令链与MC补偿偏置详解.md
==============================================================================

# T1 命令链与 MC 补偿/偏置详解（四足航向保持 · 双足里程计积分 · 固定偏置）

**版本**：V1.0　**状态**：评审稿　**日期**：2026-12-07
**读者**：运控/Runner 框架设计者、策略集成工程师、软件（命令链与状态机）、测试与验收评审。
**目的**：把"一条速度从上游进来到送进 ONNX"，尤其是中间 **MC 层的补偿与偏置**，按**字段 → 公式 → 数值算例 → 改动后果**讲清；并回答"哪些 runner 有补偿、哪些有固定偏置、常数分别是多少"。
**范围**：`qd1_t2d0` 的 48 份 `rl/*.yaml` + 13 份 `classic/*.yaml` 配置，以及 [外部逆向（2026-11-16）](../../03_参考库/外部逆向-MC偏置-20261116/README.md) 两份 SO 级分析文档的对账；不涉及 Collie 最终取值。
**证据级别**：【配置】=真机 YAML 可直接核对；【外部逆向】=同事基于原厂 SO 反汇编/Unicorn 执行 + 日志匹配的结论（本地不可复现）；【实测】=真机日志或 MCAP；【推断】=由上述代入或推理；【待定】=材料缺口。
**与现有文档的关系**：
- 是 [运控三链路设计分析](../../02_架构设计/03_安全与切换/运控三链路设计分析-安全切换整形.md) Part C（整形/Adapter）与 [Collie Runner 对接总稿](../../02_架构设计/02_Runner与策略/Collie运控策略Runner架构对接总稿.md) §6（前处理）的**字段级展开**。
- 与 [T1 牵手跟随机制深度分析](../../02_架构设计/01_总体架构/T1牵手跟随机制深度分析.md) 分工：那份讲"拖拽命令怎么产生"，本文讲"命令进入 runner 后怎么被补偿"。
- 与 [T1 策略切换前后处理详解](10_策略切换前后处理详解.md) 的交叉点：`odom_disable_after_switch_s`（切换后冷却）在本文 §5.4 给出数值语义。
- 本文**不复制**外部逆向的反汇编结论为本地事实；凡本地无 SO/日志支撑处一律标【外部逆向】或【待定】。

---

## 0. 一句话结论

**T1 的 MC 不是"把速度转发给策略"，而是在策略之前插了一段带门控的闭环修正：四足默认 Walk 做「锁定航向 + PD + 0.4 限幅 + 5 rad/s² 斜率 + 隔周期更新」的 yaw 补偿；双足 WBC 做「前后 X 积分 + 转向 S 积分」的里程计补偿，并在补偿之后再加一对固定加性偏置（−0.02 m/s / −0.018 rad/s）。两者都用"内部请求≈0 且实测低速"作为介入条件，因此常规直行就会生效，不需要跟踪/跟随任务。**

---

## 1. 结论速览（先看这 12 条）

| # | 结论 | 证据 |
|---|---|---|
| 1 | 命令链共 9 步，MC 补偿位于"整形完成之后、固定偏置与观测缩放之前/之后"两个相邻位置：**四足无偏置，双足有偏置** | 【外部逆向】+【配置】§3 |
| 2 | 四足由 `WalkConfig.odom` 的 **10 个字段**完全确定：门限 3 个、PD 2 个、限幅 2 个、斜率 1 个、降采样 1 个、总开关 1 个 | 【配置】`quad_walk.yaml` L180-191 |
| 3 | 双足由 `WalkConfig.odom` 的 **13 个字段** + `bias_vx/bias_dyaw` 完全确定 | 【配置】`bi_wbc_run.yaml` L189-221 |
| 4 | 四足的 `forward bias 1.1` 是**乘法倍率**（`cmd_x_forward_bias_scale`），零命令仍为零；**不是**双足那种加法偏置 | 【配置】+【外部逆向】 |
| 5 | 只有 **1 份**配置带非零固定偏置（`bi_wbc_run`：−0.02 / −0.018）；另有 6 份显式写 0（含 `-0`），其余 41 份没有该键 | 【配置】脚本扫描 |
| 6 | 四足补偿**只改 yaw**，vx/vy 原样进观测；双足补偿**改 vx 与 yaw**，不改 vy | 【外部逆向】 |
| 7 | 介入条件都是"内部请求≈0 + 实测低速"：四足 `\|vx\|>0.2`、`\|vy\|<0.05`、`\|yaw\|<0.05`；双足 `\|r_x\|<1e-4 & \|v_encoder\|<0.3`、`\|r_yaw\|<1e-4 & \|ω\|<0.2` | 【配置】+【外部逆向】 |
| 8 | **四足的限速是按秒的**（`5 rad/s² × dt`），换频率不改时间常数；**双足的积分是按拍的**（`S += r_yaw − ω`，不乘 dt），换频率会改时间常数 | 【配置】+【外部逆向】§5.1 |
| 9 | 双足 yaw 累计器先限幅 ±2，再乘 0.05 → **实际补偿 ≤0.1 rad/s**，配置里的 ±0.5 用不满 | 【配置】+【外部逆向】 |
| 10 | 双足切换进入后 **1 s 冷却（实测 101 个控制周期）** 内动态补偿为零，但**固定偏置仍在** | 【配置】+【外部逆向】§5.3 |
| 11 | 13/48 份配置有 `odom` 块（四足 4、双足 9）；**35 份完全没有 MC 补偿**，它们的静止漂移只能靠策略本身 | 【配置】脚本扫描 |
| 12 | 六族双足配置的补偿常数差异很大：`max_vel_x` 0.005（WBC）vs 0.3（其余）、`odom_kp_x` 0.05 vs 0.5、`max_delta_yaw` 2.0 vs 20（mimic）——**不能把 WBC 的常数当族默认** | 【配置】§7 |

---

## 2. 证据边界：本文哪些是"本地可复核"的

| 结论类别 | 来源 | 本地可复核性 |
|---|---|---|
| 字段存在性、字段值、字段归属（哪个 runner） | `04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/*.yaml` | ✅ 逐字可查；`06_工具脚本/out/scan_cmd_chain_params.py` 可复跑 |
| 字段 → 公式角色的对应 | 外部逆向给公式，本文把公式里的每个常数与字段逐一对齐（§6） | ✅ 对齐本身可复核；公式正确性依赖外部逆向 |
| 公式里"没写在配置里"的部分（调用点、状态缓存、日志格式、轴定义） | 外部逆向（SO） | ❌ 本地无 `.so`、无 `[QuadWalkYawOdom]`/`[WithOdom]` 日志 |
| 具体算例（由公式 + 配置代出） | 本文推导 | ✅ 可手算复现；但**不是**真机测量 |
| 真机行为（补偿幅度、冷却 101 周期） | 外部逆向附带的日志/MCAP 摘录 | ❌ 本地无原始日志 |

> 因此本文的定位是：**把"SO 级结论"翻译成"运维/实现级可操作参数"**，并指出哪些操作可以安全照做、哪些必须重标。

---

## 3. 命令链 9 步（谁在哪一步动命令）

```mermaid
flowchart LR
    S0["上游 velocity 消息<br/>7 个来源 + 优先级 + TTL"] --> S1["① 选源/超时/覆盖"]
    S1 --> S2["② 归一化映射 或 物理速度限幅"]
    S2 --> S3["③ 加减速整形 + 转向耦合限速"]
    S3 --> S4["④ 进入 runner：门控检查"]
    S4 --> S5["⑤ MC 动态补偿<br/>四足 yaw-PD / 双足 X、S 积分"]
    S5 --> S6["⑥ 固定偏置<br/>仅双足 WBC"]
    S6 --> S7["⑦ 观测缩放写 obs[46:49]"]
    S7 --> S8["⑧ 堆 10 帧历史 → ONNX"]
    S8 --> S9["⑨ 动作限幅/屏蔽/尺度/启动过渡/摩擦补偿"]
```

| 步 | 做什么 | 主要字段 | 归属 | 证据 |
|---|---|---|---|---|
| ① | 7 个速度源按 70~90 优先级仲裁，源超时 1000 ms，命令 TTL 200 ms | `mc_T1.yaml` `InputManager.input_sources`；`security_guard.yaml` `cmd_guard` | MC 系统级 | 【配置】 |
| ② | 物理速度分支：`clip` 后按符号乘前/后倍率；部分来源走归一化映射分支 | `command_scales.cmd_*`、`cmd_x_forward/backward_bias_scale` | runner（`WalkConfig`） | 【配置】+【外部逆向】 |
| ③ | 各轴向目标靠拢，每拍最多 `acc × dt`，禁止越过；转向耦合时加速度再乘系数 | `acc_x/acc_x_accel/acc_y/acc_yaw`、`xlim_with_yaw`、`x_acc_clip_scale` | runner | 【配置】+【外部逆向】 |
| ④ | 门控：内部请求是否接近零、实测速度是否够低 | 四足 3 个门限、双足 2 个门限 | runner | 【配置】 |
| ⑤ | 动态补偿（本文主体） | §4、§5 | runner | 【外部逆向】 |
| ⑥ | 固定加性偏置 | `bias_vx`、`bias_dyaw` | runner（仅 WBC 非零） | 【配置】 |
| ⑦ | 乘观测尺度写入命令槽 | `obs_scales.lin_vel 2.0`、`ang_vel 0.25`；`obs_index.command 46` | runner | 【配置】 |
| ⑧ | 完整当前观测入历史（10 帧），旧帧不改写 | `frame_stack 10` | 基类 | 【外部逆向】 |
| ⑨ | 限幅/屏蔽/尺度/15 帧启动过渡/轮摩擦补偿 | `action_clip`、`activation`、`action_scale`、`kps/kds`、`friction_comp`、`transition_frames 15` | runner | 【配置】+【外部逆向】 |

---

## 4. 四足默认 Walk：航向保持补偿（只有 yaw）

### 4.1 字段与含义（`quad_walk.yaml` L180-191）

| 字段 | 值 | 在公式里的角色 |
|---|---|---|
| `odom.enable` | `true` | 总开关 |
| `odom.min_forward_cmd` | `0.2` | 前进速度门限（严格大于） |
| `odom.user_y_deadband` | `0.05` | 横移门限（严格小于） |
| `odom.user_yaw_deadband` | `0.05` | 用户 yaw 门限（严格小于） |
| `odom.kp_yaw` | `1.0` | 航向误差比例增益 |
| `odom.kd_yaw` | `0.1` | 角速度阻尼增益 |
| `odom.max_yaw_err` | `0.5` | 误差限幅（rad） |
| `odom.max_cmd_yaw` | `0.4` | 补偿输出限幅（rad/s） |
| `odom.max_yaw_comp_rate` | `5.0` | 补偿斜率（rad/s²） |
| `odom.yaw_comp_decimation` | `2` | PD 目标降采样（每 2 拍更新） |

### 4.2 公式（外部逆向的可读重建）

```text
gate = enable
       AND |vx_shaped| > min_forward_cmd
       AND |vy_shaped| < user_y_deadband
       AND |yaw_shaped| < user_yaw_deadband
       # 注意是内部整形后命令，不是实测速度；严格不等号；|vx| 允许后退

首次满足 gate：yaw_ref = 当前 yaw（锁定）
yaw_error = clip(wrap_to_pi(yaw − yaw_ref), ±max_yaw_err)

target_new = clip(−kp_yaw × yaw_error − kd_yaw × omega_z, ±max_cmd_yaw)

# 降采样：update 前计数 n
target = target_new        if n % yaw_comp_decimation == 0
       = target_previous   otherwise

delta = clip(target − comp_prev, −max_yaw_comp_rate×dt, +max_yaw_comp_rate×dt)
comp  = clip(comp_prev + delta, ±max_cmd_yaw)
yaw_policy = clip(yaw_shaped + comp, cmd_yaw_min, cmd_yaw_max)   # ±0.78
obs[48]    = yaw_policy × 0.25
```

### 4.3 两个算例（用同事文档里的真机打印值反推）

**A. 常规小误差**（`yaw_err 0.027`、`omega_z 0.075`、`yaw_before −0.033`）

```text
PD  = −1.0×0.027 − 0.1×0.075 = −0.0345 rad/s      （打印 target −0.034，舍入内）
|Δ| = 0.0345 < 5.0×0.01 = 0.05  → 1 拍即到位
comp = −0.0345；yaw_policy = −0.033 + (−0.0345) = −0.0675
obs[48] = −0.0675 × 0.25 = −0.0169
```

**B. 大误差饱和**（`yaw_err 0.273`、`omega_z 2.076`、`yaw_before 0`）

```text
PD  = −0.273 − 0.1×2.076 = −0.4806 → clip ±0.4 → target = −0.4
补偿斜率 0.05/拍 → 从 0 到 −0.4 需 8 拍 = 0.08 s
yaw_policy = 0 + (−0.4) = −0.4；obs[48] = −0.1
```

### 4.4 退出与"衰减尾巴"

门控失效后：解除 `yaw_ref` 锁定、重置更新计数、把**目标**置零；**已施加的 `comp` 仍按 5 rad/s² 斜率回零**（0.4 → 0 约 8 拍）。所以 `inactive` 的那一帧 `fading_comp` 可能仍非零——这与双足"门控失效即清零"不同（§5.5）。

### 4.5 同族差异（不要跨模型抄常数）

| 配置 | `min_forward_cmd` | `kp_yaw` | `max_cmd_yaw` | 前进倍率 | 备注 |
|---|---|---|---|---|---|
| `quad_walk.yaml`（102） | 0.20 | 1.0 | **0.40** | 1.10 | 基准 |
| `quad_run.yaml`（112） | 0.20 | 1.0 | 0.25 | — | 补偿上限更小 |
| `quad_walk_terrain.yaml`（103） | 0.20 | 1.0 | 0.25 | **1.15** | 另有横移门控实现 |
| `quad_walk_reverse.yaml` | **0.15** | **0.4** | 0.25 | — | 更易触发、更弱的 P |

---

## 5. 双足 WBC：里程计积分补偿 + 固定偏置

### 5.1 前后方向（X）

```text
v_encoder = −wheel_radius/2 × (dq_RL + dq_RR) = −0.035 × (Σ dq)
X = clip(X + v_encoder × dt, ±max_delta_x)              # ±10

gate_x = |r_x| < 1e-4 AND |v_encoder| < odom_enable_x  # 0.3
bound_x = max_vel_x + coef × |X|                       # 0.005 + 0.5|X|
C_x = −clip(odom_kp_x × X − odom_kd_x × v_encoder, ±bound_x)
```

字段：`wheel_radius 0.07`、`odom_enable_x 0.3`、`odom_kp_x 0.05`、`odom_kd_x −0.00`、`max_vel_x 0.005`、`coef 0.5`、`max_delta_x 10`、`odom_comp_decimation 1`。

**容易误读的一点**：`max_vel_x 0.005` 只是 `X=0` 时的边界基值，边界随 `|X|` 线性放大（`X=10` 时 5.005）。**不是**"前后补偿最多 0.005 m/s"。

### 5.2 转向方向（S）

```text
gate_yaw = |r_yaw| < 1e-4 AND |omega| < odom_enable_yaw   # 0.2
S     = clip(S + (r_yaw − omega), ±max_delta_yaw)          # ±2；注意不乘 dt
C_yaw = clip(odom_kp_yaw × S, ±max_vel_yaw)                # 0.05×S，±0.5

⇒ 实际有效范围 |C_yaw| ≤ 0.05 × 2 = 0.1 rad/s
```

字段：`odom_enable_yaw 0.2`、`odom_kp_yaw 0.05`、`max_vel_yaw 0.5`、`max_delta_yaw 2.0`、`odom_comp_decimation 1`。

**为什么"会慢慢到某个值"**：`S` 是"请求与本拍实测角速度之差"的累计。闭环把 `omega` 拉到接近 `r_yaw` 后，新增累计趋近 0，已积累的 `S` 使 `C_yaw` 维持一个常值——看起来像"内置目标值"，其实是积分稳态。

### 5.3 固定偏置的位置

```text
vx_policy  = r_x   + C_x   + bias_vx      # −0.020 m/s
yaw_policy = r_yaw + C_yaw + bias_dyaw    # −0.018 rad/s
obs[46] = 2.0 × vx_policy
obs[48] = 0.25 × yaw_policy
```

顺序很关键：偏置在**门控与补偿之后**加入，所以偏置不会让"内部零请求"失效（门控看的是 `r`，不是 `r+bias`）；反过来，**静止时策略也会收到 −0.02 / −0.018 的命令**（`obs[46] = −0.04`、`obs[48] = −0.0045`）。

### 5.4 切换后的 1 s 冷却

`odom_disable_after_switch_s: 1`：进入 WBC 后 1 s 内**动态补偿为零**，但**偏置仍在**。

- 1 s / 0.01 s = 100 拍；【外部逆向】实测为 **101 个控制周期**——计数法或 float32 累计的 off-by-one，**不要用"×100"对齐上层时序**。
- 这 1 s 内策略收到的是 `vx = −0.020`、`yaw = −0.018`（不含补偿），因此"刚站起来时有点往一边走"在数值上是可以预期的。
- 冷却与切换文档里的 `odom_disable_after_switch_s` 是同一个字段，那边讲"为什么禁"，这里讲"禁了以后策略看到什么"。

### 5.5 与四足的关键差别

| 维度 | 四足默认 Walk | 双足 WBC |
|---|---|---|
| 补偿对象 | 只 yaw | vx + yaw |
| 形式 | 锁定参考航向 + PD | 里程计误差积分 |
| 门控依据 | 内部命令（`vx>0.2`、`vy/yaw<0.05`） | 内部命令≈0 **且**实测低速 |
| 频率耦合 | 斜率 `×dt`，与频率无关 | 积分不乘 `dt`，**与频率强相关** |
| 退出行为 | 目标清零，残余按斜率衰减 | 门控失效即清零累计 |
| 固定偏置 | 无 | −0.02 / −0.018 |
| 冷却 | 无 | 1 s（≈101 拍） |

### 5.6 算例：静止 1 s 后策略拿到什么

设进入 WBC 后冷却结束，`r_x = r_yaw = 0`，实测 `v_encoder ≈ +0.00718 m/s`、`omega ≈ −0.01054 rad/s`（来自外部逆向的 MCAP 摘录，两个量都在门限内）。

```text
① 冷却期（0~1 s）：C_x = C_yaw = 0
   vx_policy = −0.020，yaw_policy = −0.018
   obs[46] = −0.040，obs[48] = −0.0045

② 冷却后开环外推 100 拍（仅示意，实际闭环会改 omega）：
   S ≈ 0 + 100×(0 − (−0.01054)) = +1.054
   C_yaw = 0.05 × 1.054 = +0.0527
   yaw_policy = 0 + 0.0527 − 0.018 = +0.0347
   obs[48] = +0.0087
   X ≈ 100 × 0.00718 × 0.01 = +0.00718
   bound_x = 0.005 + 0.5×0.00718 = 0.00859
   C_x = −0.05×0.00718 = −0.000359（远未到边界）
   vx_policy = −0.020 − 0.000359 = −0.02036
```

**结论**：静止时 yaw 命令会在 **−0.018 → +0.035** 之间随时间演化（外推值），这正是"WBC 站着时 yaw 一直有个小量"的来源；而 vx 的补偿量级（10⁻⁴）远小于偏置（2×10⁻²），**静止时 vx 基本就是 −0.02**。

---

## 6. 对账：同事公式 ↔ 本地 YAML 字段（34 项）

> 做法：把外部逆向文档里出现的每个常数，在本地配置中找出**唯一的同名语义字段**并比对数值。全部命中，说明"反汇编结论 ↔ 保留配置"是同一套版本。

| # | 公式中的量 | 外部逆向结论 | 本地字段 | 本地值 | 一致性 |
|---|---|---|---|---|---|
| 1 | 四足前进门限 | `abs(vx) > 0.2` | `odom.min_forward_cmd` | 0.2 | ✅ |
| 2 | 四足横移门限 | `abs(vy) < 0.05` | `odom.user_y_deadband` | 0.05 | ✅ |
| 3 | 四足 yaw 门限 | `abs(yaw) < 0.05` | `odom.user_yaw_deadband` | 0.05 | ✅ |
| 4 | 四足 P | `kp = 1.0` | `odom.kp_yaw` | 1.0 | ✅ |
| 5 | 四足 D | `kd = 0.1` | `odom.kd_yaw` | 0.1 | ✅ |
| 6 | 四足误差限幅 | `±0.5` | `odom.max_yaw_err` | 0.5 | ✅ |
| 7 | 四足补偿限幅 | `±0.4` | `odom.max_cmd_yaw` | 0.4 | ✅ |
| 8 | 四足补偿斜率 | `5 × dt` | `odom.max_yaw_comp_rate` | 5.0 | ✅ |
| 9 | 四足 PD 降采样 | `n % 2` | `odom.yaw_comp_decimation` | 2 | ✅ |
| 10 | 四足最终 yaw 限幅 | `±0.78` | `command_scales.cmd_yaw_min/max` | ±0.78 | ✅ |
| 11 | 四足 vx 限幅 | `±0.5` | `command_scales.cmd_x_min/max` | ±0.5 | ✅ |
| 12 | 四足 vy 限幅 | `±0.3` | `command_scales.cmd_y_min/max` | ±0.3 | ✅ |
| 13 | 四足前进倍率 | `1.1` | `command_scales.cmd_x_forward_bias_scale` | 1.1 | ✅ |
| 14 | 四足后退倍率 | `1.0` | `command_scales.cmd_x_backward_bias_scale` | 1.0 | ✅ |
| 15 | 四足无加法偏置 | 正常链未见 | 全部四足配置无 `bias_vx/bias_dyaw` | — | ✅（新增证据） |
| 16 | 四足加速度 | `2 / 2 / 2` | `acc_x / acc_y / acc_yaw` | 2.0 / 2.0 / 2.0 | ✅ |
| 17 | 双足前后门限 | `abs(v_enc) < 0.3` | `odom.odom_enable_x` | 0.3 | ✅ |
| 18 | 双足前后边界基值 | `0.005` | `odom.max_vel_x` | 0.005 | ✅ |
| 19 | 双足边界增长系数 | `0.5 × abs(X)` | `odom.coef` | 0.5 | ✅（仅 WBC 有此键） |
| 20 | 双足前后 P/D | `0.05 / −0.00` | `odom.odom_kp_x / odom_kd_x` | 0.05 / −0.00 | ✅ |
| 21 | 双足 X 限幅 | `±10` | `odom.max_delta_x` | 10 | ✅ |
| 22 | 双足 yaw 门限 | `abs(omega) < 0.2` | `odom.odom_enable_yaw` | 0.2 | ✅ |
| 23 | 双足 S 限幅 | `±2` | `odom.max_delta_yaw` | 2.0 | ✅ |
| 24 | 双足 yaw 补偿增益 | `0.05 × S` | `odom.odom_kp_yaw` | 0.05 | ✅ |
| 25 | 双足 yaw 输出限幅 | `±0.5` | `odom.max_vel_yaw` | 0.5 | ✅（实际 ≤0.1） |
| 26 | 双足固定偏置 | `−0.020 / −0.018` | `bias_vx / bias_dyaw` | −0.02 / −0.018 | ✅ |
| 27 | 双足冷却 | `1 s` | `odom.odom_disable_after_switch_s` | 1 | ✅ |
| 28 | 双足观测缩放 | `2.0 / 0.25` | `obs_scales.lin_vel / ang_vel` | 2.0 / 0.25 | ✅ |
| 29 | 双足命令范围 | `±1.4 / ±3.0` | `command_scales.cmd_x_* / cmd_yaw_*` | ±1.4 / ±3.0 | ✅ |
| 30 | 双足转向耦合 | `vx_cap = 1.4 − 0.3 × abs(yaw)` | `cmd_x_max` + `xlim_with_yaw` | 1.4 + 0.3 | ✅（仅 WBC 有此键） |
| 31 | 双足加速度 | `1 / 1`，耦合时 ×0.5 | `acc_x / acc_x_accel / x_acc_clip_scale` | 1.0 / 1.0 / 0.5 | ✅ |
| 32 | 双足启动过渡 | 15 帧（注释误写 1 s） | `transition_frames` | 15 | ✅ |
| 33 | 双足轮摩擦补偿 | 0.8 N·m | `friction_comp.static_friction`（两轮） | 0.8 | ✅ |
| 34 | 双足轮速度增益 | `v_nom = 2.0 × a` | `action_scale`（轮） | 2.0 | ✅ |

> 34 项全部闭合。**这一步的价值**：以后只需要改 YAML 就能复现/调整同事描述的每一处行为，不需要回到反汇编。

### 6.1 这份证据有多强（原文方法，决定我们能引用到什么程度）

| 原文做法 | 结果 | 我们能怎么用 |
|---|---|---|
| 用 Unicorn 执行**未修改 SO** 的有界 ARM64 指令块（门控 `0xa1920`、PD/缓存 `0xa1de0`、斜率/叠加 `0xa1944–0xa19c0`），与可读公式比对 | 11 个门控边界 + 120 个 PD/缓存 + 45 个斜率用例通过；最大误差 ≈8.33×10⁻¹⁷ | 公式与常数**可直接引用**（本文 §4/§5） |
| 518 条真机 `[QuadWalkYawOdom] active` 记录：`comp + yaw_before` 复算 | **518/518** 在三位小数舍入内（最大残差 0.001 rad/s） | "补偿是叠加到 yaw 命令上"**成立** |
| 同一行 `yaw_err/omega_z` 重算 PD 目标 | **400/518** 符合；**118 条超出**（最大差 0.045 rad/s） | 说明"同一行即时 PD"不是全部；引用单行日志时要留余地 |
| 10-28 15:33:31–15:34:07 连续 36 s 片段 | **73/73** 符合（最大残差 0.0009 rad/s） | 连续片段比孤立快照可信得多 |
| 双足：原 SO 跑 520 个合成周期（254800 个 float32）比对历史缓冲 | 首窗重复首帧、最新帧=当前观测、旧帧不变，**逐位一致** | "历史帧不改写"可当结论用 |
| 双足：条件回放 121 个静止时刻 | 只保留偏置 RMSE 0.4234；MC 方程回放 0.0516；另拟合固定命令 0.0415 | MC 参与是**间接证据**（不唯一） |

### 6.2 WBC 动作后处理的完整链（原文 §7.2 的可核对形式）

```text
a        = mask × clip(a_raw, ±20)            # 动作裁剪 + 激活掩码
v_nom    = 2.0 × a_wheel                      # 轮：网络输出→名义轮速（action_scale=2.0）
tau_0    = 0.5 × (v_nom − dq_wheel)           # 轮：静摩擦补偿的目标力矩（kd=0.5 作比例）
delta_tau= clip(tau_0, ±0.8)                  # 补偿增量限幅（static_friction=0.8 N·m）
v_final  = v_nom + delta_tau / 0.5            # 补偿回代成速度目标
腿：      q_target = default_dof_pos + 0.2 × a（hip-pitch / knee 尺度 0.2；前髋 roll 通道 6/10 屏蔽）
启动：    前 15 帧对"上一帧已发布 PD effort"做过渡（≈0.15 s）
last_action 回填的是 mask×clip 之后的 a —— 在尺度、启动过渡、摩擦补偿之前
```

**与配置逐项对账**：`action_scale`（轮）2.0、`kds`（轮）0.5、`friction_comp.static_friction`（两轮）0.8、`transition_frames` 15、`activation`（不是掩码，WBC 全开）——全部命中。**所以"网络输出直接下发"是错的**：至少要过 裁剪 → 尺度 → 启动过渡 → 摩擦补偿 四道。

### 6.3 原文里还没闭合的（不要当结论用）

| 项 | 原文态度 | 我们文档里的处理 |
|---|---|---|
| 118 条 PD 重算差异 | 机制（隔周期更新）存在，但**不能解释全部**；历史配置/版本差异不能排除 | §11 待定 #8 已列 |
| 518 条里 `comp == target` | 只说明**打印时**已跟上目标，不能证明中间没有斜率过程 | 只在 §4.3 用打印值算例，不据此推断"无斜率" |
| 开发模式 vs 标准模式 | 两种模式都抓到 MC；`MC_LOW_LEVEL_DEV=false`；**不是"模式开关 MC"** | 本文不把模式当变量 |
| `moving=false` | 是控制意图，不是"MC 关闭"，也不是"机体绝对不动" | §6.3 风险表里按"意图"理解 |
| 训练是否包含 MC | **未取得官方训练代码，不能确认** | §10.2 第 5 条要求"训练/部署一致"，不假设 T1 做过 |
| 双足逐帧 MC 日志 | 本批真机日志**没捕获**（Debug 级、默认 Info） | §3 第 6 步据此说明"可观测性缺口" |

### 6.4 吸收台账（原文 → 本文位置）

| 原文内容 | 吸到哪 | 深度 |
|---|---|---|
| 四足门控/PD/斜率/叠加四段公式 | §4.2 | 全文落地（公式+字段） |
| 四足 518/400/118 匹配统计 | §6.1 | 摘要（新增） |
| 四足"退出后衰减尾巴" | §4.4 | 全文落地 |
| 四足"不能套用双足 −0.02/−0.018" | §4.1、§7.4 | 全文落地（并用全族扫描加强） |
| 双足 X/S 积分、边界、偏置位置 | §5.1–5.3 | 全文落地 |
| 双足冷却 1 s / 101 周期 | §5.4 | 全文落地 |
| 双足轮后处理公式 | §6.2 | 全文落地（新增） |
| 双足 520 周期历史逐位核验 | §6.1、§9 坑 8 | 摘要（新增） |
| 双足条件回放 RMSE | §6.1 | 摘要（新增） |
| 模式对照、日志级别、`moving` 语义 | §6.3 | 摘要（新增） |
| 训练是否含 MC、118 条未闭合 | §11 待定 | 保留为待定 |

---

## 7. 全族矩阵：谁有 MC、谁有偏置、常数是多少

### 7.1 覆盖情况（48 份 RL 配置）

| 族 | 有 `odom` 块 | 部分字段 | 无 MC |
|---|---|---|---|
| 四足（21 份） | `quad_walk`(102)、`quad_run`(112)、`quad_walk_terrain`(103)、`quad_walk_reverse` | — | 其余 **17** 份（step/jump/mimic/recovery/舞蹈/变身形/恢复等） |
| 双足（25 份） | `bi_wbc_run`、`bi_walk`、`bi_walk_terrain`、`bi_run`、`bi_mimic`、`bi_gimbal`、`bi_moonwalk`、`bi_wbc_dance`、`bi_loco_animation` | — | 其余 **16** 份（`bi_lingchuang_mimic`、`bi_npz_mimic`、`bi_rotate_local`、`bi_backbend`、`bi_split`、`bi_dance*`、`bi_yuzuru*`、`bi_to_quad*` 等） |
| 非策略（2 份） | `cpg.yaml`、`test.yaml` | — | — |

> 合计 13 份有 MC、35 份没有（含 2 份非策略配置）。

### 7.2 四足（航向保持）

| 配置 | min_fwd | kp_yaw | kd_yaw | max_err | max_cmd | rate | decim |
|---|---|---|---|---|---|---|---|
| `quad_walk` | 0.20 | 1.0 | 0.1 | 0.5 | **0.40** | 5.0 | 2 |
| `quad_run` | 0.20 | 1.0 | 0.1 | 0.5 | 0.25 | 5.0 | 2 |
| `quad_walk_terrain` | 0.20 | 1.0 | 0.1 | 0.5 | 0.25 | 5.0 | 2 |
| `quad_walk_reverse` | **0.15** | **0.4** | 0.1 | 0.5 | 0.25 | 5.0 | 2 |

### 7.3 双足（里程计积分）

| 配置 | enable_x | kp_x | kd_x | max_vel_x | coef | max_ΔX | enable_yaw | kp_yaw | max_vel_yaw | max_Δyaw | decim | 冷却 s |
|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `bi_wbc_run` | 0.3 | **0.05** | −0.00 | **0.005** | **0.5** | 10 | 0.2 | **0.05** | 0.5 | 2.0 | 1 | 1 |
| `bi_wbc_dance` | **0.5** | 0.5 | 0.02 | 0.3 | — | 10 | 0.2 | 0.1 | 0.5 | 2.0 | 1 | 1 |
| `bi_mimic` | 0.3 | 0.5 | 0.02 | 0.3 | — | 10 | 0.2 | 0.1 | 0.5 | **20.0** | 1 | 1 |
| `bi_gimbal` | 0.3 | 0.5 | 0.02 | 0.3 | — | 10 | 0.2 | 0.1 | 0.5 | 2.0 | 1 | 1 |
| `bi_moonwalk` | 0.3 | 0.5 | 0.02 | 0.3 | — | 10 | 0.2 | 0.1 | 0.5 | 2.0 | 1 | 1 |
| `bi_loco_animation` | 0.3 | 0.5 | 0.02 | 0.3 | — | 10 | **0.3** | 0.1 | 0.5 | 2.0 | 1 | **0** |
| `bi_run` | 0.3 | 0.2 | **−0.02** | 0.3 | — | 10 | 0.2 | 0.1 | 0.5 | 2.0 | 1 | 1.0 |
| `bi_walk` | 0.2 | 0.3 | — | 0.3 | — | — | 0.2 | **0.8** | 0.5 | — | — | — |
| `bi_walk_terrain` | **0.0** | 0.3 | — | **0.0** | — | — | **0.0** | **0.8** | **0.0** | — | — | — |

**四条必须知道的族间差异**

1. **WBC 是"小基值 + 可增长边界"，其余是"固定 0.3"**：`max_vel_x 0.005` vs 0.3（60 倍），且只有 WBC 有 `coef`。把其它双足的 0.3 套到 WBC 上，前后补偿会放大 60 倍。
2. **WBC 的 yaw 补偿实际 ≤0.1**，而 `bi_mimic` 的 `max_delta_yaw 20` 让 `C_yaw` 直接打满 0.5（0.05×20=1.0 → clip 0.5），**mimic 的 yaw 补偿可以是 WBC 的 5 倍**。
3. **`bi_walk_terrain` 的 MC 事实上是关的**：门限 0（`|v|<0` 永不成立）+ `max_vel_x 0` + `max_vel_yaw 0`。
4. **`bi_run` 的 `odom_kd_x = −0.02` 是负阻尼**：`C_x = −clip(kp·X − kd·v)` 中 `−kd·v` 变成 `+0.02·v`，对编码器速度是**正反馈**。是否为刻意设计【待定】，但迁移时不要默认抄。

### 7.4 固定偏置的全族分布

| 配置 | `bias_vx` | `bias_dyaw` |
|---|---|---|
| `bi_wbc_run` | **−0.02** | **−0.018** |
| `bi_gimbal` | 0.0 | 0.0 |
| `bi_loco_animation` | `-0` | 0.0 |
| `bi_run` | `-0` | 0.0 |
| `bi_wbc_dance` | `-0` | 0.0 |
| `bi_mimic` | 0.0 | 0.0 |
| `bi_moonwalk` | 0.0 | 0.0 |
| 其余 41 份 | 无此键 | 无此键 |

> 结论：**固定偏置是 WBC 部署的个体化 trim，不是 T1 的通用机制**。它只补偿"某一版权重 + 某一台机器"的固定残差；换权重/换机器必须重标（外部逆向 §10 也这么说）。

---

## 8. 操作手册：改一个数会发生什么

| 想达到的效果 | 改哪个字段 | 方向 | 副作用 / 风险 |
|---|---|---|---|
| 让四足更早进入航向保持 | `odom.min_forward_cmd` ↓（0.2→0.1） | 更容易触发 | 低速也补偿 → 与用户微操打架；后退同样适用 |
| 允许带横移时也保持航向 | `odom.user_y_deadband` ↑ | 松开横移限制 | 横移本身会改 yaw，补偿可能与其耦合 |
| 加强航向回正 | `odom.kp_yaw` ↑ | 回正更快 | 振荡；`max_cmd_yaw` 会截断，等效于饱和 |
| 抑制摆头 | `odom.kd_yaw` ↑ | 阻尼更大 | 相位滞后，可能诱发低频摆动 |
| 允许更大补偿 | `odom.max_cmd_yaw` ↑ | 上限更高 | 每秒最大修正变大，注意 `cmd_yaw` 总限幅 ±0.78 |
| 让补偿更快到位 | `odom.max_yaw_comp_rate` ↑ | 斜率更大 | 力矩冲击；四足是"按秒"的，换频率无需改 |
| 降低补偿更新频率 | `odom.yaw_comp_decimation` ↑ | 50 Hz → 33 Hz | 中间帧沿用旧目标，响应变钝 |
| 消除双足静止时的固定偏移 | `bias_vx / bias_dyaw` 重标 | 需实测 | 必须与权重版本绑定；写 0 等于关掉 trim |
| 让双足切换后更快恢复补偿 | `odom.odom_disable_after_switch_s` ↓ | 冷却变短 | 切换瞬间里程计不可信，太短会用错初值积分 |
| 让双足 yaw 补偿更强 | `odom.odom_kp_yaw` ↑（或 `max_delta_yaw` ↑） | 更快 | **注意是每拍积分**：换控制频率会改变实际强度 |
| 让双足前后补偿更保守 | `odom.max_vel_x` ↓ / `coef` ↓ | 边界更小 | 太大→前后抖动；太小→压不住坡道漂移 |

---

## 9. 九个坑（迁移时直接避开）

| # | 坑 | 具体表现 | 对策 |
|---|---|---|---|
| 1 | **频率耦合方向相反** | 四足 `rate × dt`（与频率无关）；双足 `S += …`（不乘 dt，50 Hz 时时间常数翻倍） | 统一用"每秒"标定：`kp_per_s = kp_yaw / dt` |
| 2 | **`coef` 只有 WBC 有** | 把 WBC 的 `0.005 + 0.5 × abs(X)` 套到别的双足（`max_vel_x 0.3`、无 `coef`），边界公式不成立 | 缺 `coef` 时按"固定边界"处理，并写进 manifest |
| 3 | **`bi_run` 的负阻尼** | `odom_kd_x = −0.02` → 对速度正反馈 | 启动期校验 `kd_x ≥ 0`，除非有实测背书 |
| 4 | **`bi_mimic` 的 yaw 累计放大** | `max_delta_yaw 20` → 补偿打满 0.5 rad/s | 表演类要单独限制，不继承 WBC 的 2.0 |
| 5 | **`bi_walk_terrain` 的"看似有其实没有"** | 门限 0 + 输出 0，MC 静默失效 | 启动期校验"门限>0 且限幅>0"，否则报警 |
| 6 | **偏置在补偿之后** | 静止时策略收到 −0.02 / −0.018；`退出日志 vx=0` ≠ 策略命令 0 | 观测/日志里分开打印 `r`、`C`、`bias`、`policy` 四项 |
| 7 | **`last_action` 语义** | 存的是限幅屏蔽后的归一化动作，**在**尺度/过渡/摩擦之前 | 换实现时不要把它当最终关节目标 |
| 8 | **历史帧不改写** | 补偿变化后只追加新帧，旧帧保留当时值 | 回放/离线复算必须按时间顺序逐拍重建 |
| 9 | **观测缩放即增益** | `lin_vel 2.0 / ang_vel 0.25` 写进 obs；改缩放等于改策略输入幅度 | 缩放与训练配置绑定，禁止部署期调参 |

---

## 10. 对 Collie 的契约（把"隐式 MC"变成显式配置）

### 10.1 进 manifest 的一个块

```yaml
command_compensation:
  family: heading_hold            # none | heading_hold | odom_integral
  gates:
    forward_min_mps: <0.2>        # heading_hold 用
    lateral_deadband_mps: <0.05>
    yaw_deadband_rps: <0.05>
    zero_request_eps: <1e-4>      # odom_integral 用
    encoder_speed_max_mps: <0.3>
    omega_max_rps: <0.2>
  gains:
    p_yaw: <1.0>                  # 或 per_s 形式：<100>
    d_yaw: <0.1>
    x_error_gain: <0.05>
    yaw_integral_gain_per_s: <5.0>   # 必须用"每秒"标定
  limits:
    err_clip_rad: <0.5>
    comp_clip_rps: <0.4>
    comp_rate_rps2: <5.0>         # 与 dt 相乘，天然频率无关
    x_bound_mps: <0.005>
    x_bound_grow_per_m: <0.5>
    integral_clip_m: <10>
    integral_clip_rps: <2.0>
  update:
    decimation: <2>               # 用 Hz 表达更稳：<50>
  bias:
    vx_mps: <0>                   # 显式，可为 null；必须能查到"当前生效值"
    yaw_rps: <0>
    calibrated_for: <weight_sha/robot_sn>
  cooldown:
    after_switch_ms: <1000>       # 用毫秒，不用 tick 计数
```

### 10.2 五条硬约束

1. **补偿不是"前处理装饰"，必须可观测**：每拍（或降采样）输出 `r / C / bias / policy` 四个量到 debug 通道；默认 Info 会像 T1 一样把 Debug 关掉，导致事后无法归因。
2. **频率归一化**：积分类一律按"每秒"标定（`S += dt × k × (r − ω)`），斜率类保留 `×dt`；manifest 里只出现一种时间基准。
3. **冷却用时间戳**：`now − enter_epoch > cooldown_ms`，不要用 tick 计数（T1 因此出现 100 vs 101）。
4. **偏置必须绑定标定对象**：`calibrated_for` 记录权重哈希/机器序列号；换任一即失效并告警。
5. **训练/部署一致**：要么把补偿放进仿真环境一起训，要么部署时显式关闭并清 bias；不允许"训裸 actor、部署靠 MC 兜底"却写进同一份验收报告。

### 10.3 验收用例

| # | 用例 | 通过标准 |
|---|---|---|
| C1 | 静止 10 s（无请求） | yaw 漂移 < 阈值；`policy` 收敛到 `bias`（若有） |
| C2 | 0.5 m/s 直行 10 m | 横向偏差 < 0.3 m；`C_yaw` 不长期贴限幅 |
| C3 | 控制频率 100 → 50 Hz | 四足补偿时间常数不变；双足积分时间常数不变（配置随频率重标） |
| C4 | 切换进入后 0~1 s | `C = 0`、`policy = bias`；1 s 后补偿恢复 |
| C5 | 把 `coef/max_vel_x` 改成 10 倍 | 启动期或首跑报警（边界不符合本体量级） |
| C6 | 删掉 `bias` | 允许，但必须在启动日志打印"无 trim"，不能静默 |
| C7 | 偏置与权重哈希不匹配 | 拒绝启动或降级为 `bias = 0` 并告警 |

---

## 11. 未证实 / 待定

| # | 问题 | 现状 |
|---|---|---|
| 1 | 四足 `omega_z` 的具体轴定义（"姿态旋转后的 z"）与双足 body-x 的换算 | 依赖外部逆向，本地无日志可验【待定】 |
| 2 | 非 WBC 双足（`max_vel_x 0.3`、无 `coef`）的边界公式是否仍为 `max_vel_x + coef × abs(X)` | 缺 `coef` 时行为未知【待定】 |
| 3 | `bi_walk` 缺 `max_delta_x/max_delta_yaw/comp_decimation` 时的默认值 | 配置未写【待定】 |
| 4 | `bi_run` 负 `kd_x` 是有意（抑制过冲）还是笔误 | 无实测【待定】 |
| 5 | `bi_walk_terrain` 门限为 0 是"关闭 MC"还是"忘了填" | 无注释【待定】 |
| 6 | 四足 `max_cmd_yaw 0.4`（walk）vs 0.25（run/terrain/reverse）的取舍依据 | 无文档【待定】 |
| 7 | 固定偏置是训练残留、仿真标定还是真机标定 | 外部逆向亦未说明【待定】 |
| 8 | 冷却 101 周期的确切成因（计数法 vs float32） | 外部逆向实测值为 101，机制未定论【待定】 |
| 9 | `v_z: 0.2` 的语义（垂直速度上限？） | 配置无注释【待定】 |
| 10 | 四足 118/518 条 PD 重算差异的真实成因 | 外部逆向确认"隔周期更新"机制存在，但不能解释全部；历史配置/版本差异未排除【待定】 |
| 11 | 官方训练时是否包含这套 MC/偏置 | 无训练代码，不能确认；本文不假设【待定】 |
| 12 | 双足逐帧 MC 打印（`[WithOdom]`）的真值 | 本批真机日志未捕获（Debug 级、默认 Info）【待定】 |

---

## 12. 证据索引

| 证据 | 位置 |
|---|---|
| 四足航向保持公式、日志与 518 条匹配 | [外部逆向：四足默认模型](../../03_参考库/外部逆向-MC偏置-20261116/t1pro_quadruped_default_mc_bias.md) |
| 双足 WBC 积分/偏置/冷却与 520 周期复算 | [外部逆向：双足 WBC](../../03_参考库/外部逆向-MC偏置-20261116/t1pro_biped_wbc_mc_bias.md) |
| 四足 `odom` 字段（10 项） | [`quad_walk.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/quad_walk.yaml) L180-191 |
| 双足 `odom` 字段（13 项）+ 偏置 + 摩擦补偿 | [`bi_wbc_run.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/bi_wbc_run.yaml) L189-221、L287-288 |
| 命令范围/缩放/前向倍率 | 各 `rl/*.yaml` `WalkConfig.command_scales` |
| 源仲裁、200 Hz 命令、50 Hz 状态 | [`mc_T1.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/mc_T1.yaml) |
| 命令 TTL 200 ms | [`security_guard.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/security_guard.yaml) `cmd_guard` |
| 全族参数扫描 | [`06_工具脚本/out/scan_cmd_chain_params.py`](../../06_工具脚本/out/scan_cmd_chain_params.py) |
| 整形链路（Adapter 视角） | [运控三链路设计分析](../../02_架构设计/03_安全与切换/运控三链路设计分析-安全切换整形.md) Part C |
| 拖拽命令来源（handheld） | [T1 牵手跟随机制深度分析](../../02_架构设计/01_总体架构/T1牵手跟随机制深度分析.md) |

---

*整理：2026-12-07。公式来自外部逆向（2026-11-16），字段与数值来自本地配置；34 项对账与全族矩阵可复跑；推断与待定项已显式标注。*


==============================================================================
## FILE: 10_策略切换前后处理详解.md
==============================================================================

# T1 策略切换的前后处理详解：切换前 · 切换瞬间 · 切换后

**版本**：V1.0　**状态**：评审稿　**日期**：2026-12-07
**读者**：运控/Runner 框架设计者、策略集成工程师、软件（状态机与调度）、测试与验收评审。
**目的**：把 T1 Pro「从一个策略/控制律切到另一个」时**前面做什么、瞬间做什么、后面做什么**逐段讲清，并给出可迁移到 Collie 的字段级契约。
**范围**：`qd1_t2d0` 真机部署配置（`配置/rl/*.yaml` 48 份、`配置/classic/*.yaml` 13 份、`action_setting.yaml`、`action_ruler.yaml`、`action_state.yaml`、`security_guard.yaml`、`mc_T1.yaml`）、任务层 `task_engine` 配置与已归档实测日志摘录；不涉及 Collie 的数值与本体的最终参数。
**证据级别**：【配置】=真机 YAML/IDL 可直接核对；【实测】=真机日志/MCAP/录制曲线；【文档】=厂商 SDK 或 4+1 设计文档；【推断】=由上述推理；【待定】=材料缺口。
**与现有文档的关系**：
- 本文是 [运控三链路设计分析](../../02_架构设计/03_安全与切换/运控三链路设计分析-安全切换整形.md) **Part B（切换设计）** 与 [Collie Runner 对接总稿](../../02_架构设计/02_Runner与策略/Collie运控策略Runner架构对接总稿.md) **§5.2/§5.3（切换图谱与接管协议）** 的**证据级展开**：那两份给结构与契约，本文给 T1 的逐参数实测与缺口。
- 本文与 [T1 变身全流程与策略切换详解](../../02_架构设计/03_安全与切换/T1变身全流程与策略切换详解.md) **互补**：那份只覆盖"四足⇄双足变形"一条路径，本文覆盖全部六类切换，并补上那份未展开的**入口侧处理、滤波器/历史/内部速度状态、增益跳变、对齐残差、落位机制**。
- 与 [模型切换与过渡设计要求](../../05_GPT架构评审/20261125_yaml_switch/input_bundle/04_SWITCHING_DESIGN_REQUIREMENTS.md)（2026-11-25，评审输入包）分工：那份是**要求**——规定状态机、`TransitionSpec`、策略库、案例与验收必须覆盖什么；本文是**事实**——T1 实际用哪些字段、多少时间、漏了什么。要回答"该怎么做"读前者，"T1 怎么做的"读本文。
- 结论冲突时以本文引用的原始配置与日志为准；Collie 的实现契约仍以对接总稿为准。
- **策略级（每个策略自己的前处理/后处理是什么、为什么）**见 [T1 各策略前后处理详解](08_各策略前后处理详解.md)；本文只讲"切换那一刻"的三段处理。
- 二进制级旁证（方法地址/大小、4 字节空桩、`PreRunOnce` 差异）见 [07_SO逆向分析/05_综合报告](../../07_SO逆向分析/05_综合报告/T1运控共享库综合拆解.md)。

---

## 0. 一句话结论

**T1 的切换不是"两份模型输出做混合"，而是一条固定的三段流水线：① 旧策略自我证明"可以下课"（退出门控）→ ② 框架原子换指针 + `PreRunOnce` 重建观测/滤波器/首拍 → ③ 目标策略用自己的参数把"起点姿态"和"速度指令"各平滑一次。真正被平滑的只有姿态与速度两项；PD 增益、观测历史、控制模式、限幅都是硬跳变，靠"末态姿态对齐"兜住。**

---

## 1. 结论速览（先看这 12 条）

| # | 结论 | 证据 |
|---|---|---|
| 1 | 切换的被控对象是**动作（Action）**，不是模型文件：一个 Action = 一到多个执行组（runner + period）。57 个 `transition_actions` 条目（含 3 个 test 条目）里只有 4 个是多执行组（WBC / ANIMATION / RECORD_UPPER / CUSTOM_UPPER） | 【配置】`action_setting.yaml`；脚本统计 |
| 2 | "能不能切"由**有向图**决定：52 个规则起点、197 条声明边、24 个不可作普通中转的 `skip_actions`、3 个任意态可直达的全局出口 | 【配置】`action_ruler.yaml`；本文脚本复算一致 |
| 3 | **切换前的核心工作量在旧策略**：四种退出门控（步态稳定 / 速度归零等待 / 位置到位 / 相位-超时），最慢的一类要等 0.2~5 s | 【配置】`quad_step.yaml`、`bi_wbc_run.yaml`、`classic/*.yaml` |
| 4 | **切换瞬间是毫秒级**：交接本身 9~11 ms（两级跳 9 ms、跌倒接管 11 ms），真正耗时的是"等下课"和"走完相位" | 【实测】`mc.log` 摘录（26 段、25 段） |
| 5 | 交接**不重新加载模型**：`RunnerFactory` 按 `name\|cfg\|period` 缓存复用，`SessionPool` 启动预加载 5 个模型 | 【实测】日志 `is shared, skipping re-initialization`、【配置】`motion_list.yaml` |
| 6 | `PreRunOnce` 是"切换后处理"的起点：它按 `q_nums` 逐项初始化**低通滤波器**、装载默认位、跑首拍，且**可阻塞 10~50 ms** | 【配置】`bi_dance.yaml` 注释原文；【文档】`T1运控MC拆解与自主设计` |
| 7 | 速度**不是**上层清零后重发：速度由 `InputManager` 全局仲裁（7 个源、1000 ms 源超时、`cmd_guard` 命令 TTL 200 ms），各 runner 用 `acc_x/acc_x_accel` 对"自己的内部速度状态"做加减速限幅 | 【配置】`mc_T1.yaml`、`security_guard.yaml`、`bi_wbc_run.yaml`；【实测】`原始取证笔记` §8.2 |
| 8 | 姿态过渡有**三种并行字段**且语义不一致：`transition_duration`（秒）、`transition_frames`（帧，注释还写错成 1 s）、`transition_window_duration`（秒）。48 份 RL 配置里只有 7 / 2 / 2 份写了它们 | 【配置】逐文件扫描（§7） |
| 9 | **增益是硬跳变**，没有 ramp 字段：Q2B_ROTATE 前腿 kp 50 → WBC 前腿 kp 1（50 倍），后腿 kp 100 → 180 | 【配置】`quad_to_bi_rotate_run.yaml`、`bi_wbc_run.yaml` |
| 10 | 姿态对齐是"单向"的：过渡策略的 `default_dof_pos` 对齐**上游**、`custom.stand_dof_pos` 对齐**下游**；四足侧存在**两套站姿常量**，因此 102→10 与 20→102 各有 5.3° 台阶 | 【配置】`quad_walk.yaml` vs `quad_to_bi_run.yaml` / `bi_to_quad_run.yaml` |
| 11 | 切换后 1 s 内**禁用里程计补偿**（7 份配置显式声明：6 份写 1 s、1 份写 0），因为运动学模型换了（四足足式 ⇄ 双足轮式）；配置里还有"到位后增益档"的先例（damping 的 `kd 3.0→1.5`） | 【配置】`bi_wbc_run.yaml` 等、`damping_default.yaml` |
| 12 | 安全抢占走**旁路**：`allow_all_switch_to` 三个全局出口不受图约束，实测跌倒→阻尼 **11 ms**；但变形动作不在 `security_guard` 名单内，改由 `gravity_guard` 包络接管 | 【配置】`action_ruler.yaml`、`security_guard.yaml`；【实测】日志 |

---

## 2. 边界：六类切换、三段处理

### 2.1 六类切换（T1 真实存在）

| 类型 | 典型对 | 时间尺度 | 谁发起 | 特殊之处 |
|---|---|---|---|---|
| **动作互切**（同形态移动档位） | 102 ⇄ 103 ⇄ 112、102 → 121 | 毫秒~秒 | App/任务/手柄 | 只需退出门控 + 起点姿态平滑 |
| **形态切换**（变形） | 102/112/103 → 11 → 300；300 → 21 → 102 | **3.0~4.8 s** | 任务层技能 | 独立过渡策略 + 相位表 + 重力包络守护 + 专用落位 |
| **表演/模仿** | WBC → MIMIC / GIMBAL / NPZ_MIMIC / MOONWALK | 0.4~18 s | 任务层 | 换动作不换主平衡策略，或换"模型+轨迹"绑定 |
| **恢复** | DAMPING/PASSIVE → RECOVERY → STEP → STAND | **3~10 s** | 任务层/人工授权 | 唯一"从异常态回到正常态"的链路，自带 `auto_switch_timeout` |
| **安全抢占** | 任意 → DAMPING / PASSIVE / LIE_DOWN | **<20 ms** | `security_guard` / HSM | 不走普通路径搜索，不等推理 |
| **速度源切换** | rc / app_proxy / pnc / coreon_fusion / vr … | **毫秒** | 上游持续发 | 不动 Action，只换"谁在踩油门"（`InputManager`） |

> 本文聚焦前五类（第六类只在与 Action 切换相互干扰时提及，完整规则见三链路文档 Part B4）。

### 2.2 "前后处理"在本文中的三个含义

| 层 | 含义 | 是否随切换变化 | 本文位置 |
|---|---|---|---|
| **每拍前后处理** | 每拍把反馈拼成 obs（前处理）、把网络输出解成关节目标（后处理） | 配方随策略变（`obs_nums`/`obs_index`/`action_scale`/`kps`…） | §6.1、§6.3 |
| **切换前/后处理** | 切换**之前**为"可交接"做的准备、切换**之后**为"接管干净"做的收尾 | 本文主线 | §4、§6 |
| **切换瞬间** | 指针替换、线程改名、`PreRunOnce`、写权移交 | 一次性、要求原子 | §5 |

### 2.3 策略级前后处理差异（摘要，详见专题文档）

切换之所以"这一段顺、那一段磕"，很大程度取决于**两个策略各自的前处理/后处理是否同构**。22 个策略的完整对照见 [T1 各策略前后处理详解](08_各策略前后处理详解.md)，这里只留切换时最相关的四项：

| 策略 | 观测里的"条件输入" | 命令槽 | 后处理关键差异 | 切换时的影响 |
|---|---|---|---|---|
| 四足行走 102/103/112/121 | `CPG(8)` | 速度 3 维 | 轮 scale 0（102/112/121）或 1.0（103） | 轮是否受控决定"落地即走"还是"先站住" |
| 变形 10/11/20/21 | `phase` + `q_ref`（11/21 另加 `yaw_diff`、`rotate_phase`） | **无** | 后腿 kp 80~100 承重；11 号轮 reduction 10 | 不接速度 → 切换期间插速度无效 |
| 双足 WBC 300 | 无 | 速度 2 维（无横移限幅） | 前腿 kp 1/0.5；clip 20；另有 MC 补偿+固定偏置 | 落位瞬间增益与命令都要过渡 |
| 双足 walk/run | 无 | 速度 2 维 | **只控后腿 6 维**（前臂归 animation_player） | 与 WBC 互切时"谁写前臂"会变 |

> 一句话：**切换的平滑度 = 两侧观测是否同构 + 后处理动作范围是否接近 + 是否有过渡参数**，三者缺一都会在落位瞬间变成台阶。

### 2.4 二进制旁证（本版库可直接核对）

| 事实【SO】 | 对本文的含义 |
|---|---|
| `ACRLController::ReadObservations / WriteActions` 是 **4 字节空桩**，子类 3.8~5.1 KB | 前后处理是**每策略独立实现**；切换时不可能"沿用上一个策略的流水线" |
| 四足 `ApplyYawOdomCompensation` 2504 B、双足 `CalculateDelta` 524 B | 两族的命令修正是不同代码，参数不可互抄 |
| 变形控制器 `PreRunOnce` 仅 **84 B**（行走 496~1936 B） | 变形几乎不做"进入前重建"；`PreRunOnce` 的耗时主要发生在行走族 |
| `ExitCheck` 大小：行走 944 B / WBC 1452 B / 变形 748 B | 退出门控是**策略自己实现**的（框架只调钩子），所以判据分散 |

### 2.5 总图：一次切换的处理分段

```mermaid
flowchart LR
    subgraph PRE["① 切换前（旧策略侧）"]
        A1["准入：拓扑/姿态/频率/资源"] --> A2["意图归零：源超时 1s / 命令 TTL 200ms"]
        A2 --> A3["退出门控：步态稳定 / 速度等待 / 到位 / 相位超时"]
        A3 --> A4{"can_exit?"}
        A4 -->|"等待"| A3
        A4 -->|"拒绝/超时"| A5["保持原动作 + 错误码上报"]
    end
    subgraph CMT["② 切换瞬间（框架）"]
        B1["换 runner 指针 + 线程改名 RR80"] --> B2["PreRunOnce：滤波器/默认位/首拍"]
        B2 --> B3["写权移交（唯一写者）"]
        B3 --> B4["状态广播 100→200→100"]
    end
    subgraph POST["③ 切换后（新策略侧）"]
        C1["obs 重建：command / last_action / 历史 / phase"] --> C2["动作过渡：起点姿态 ramp 0.1~0.5s"]
        C2 --> C3["增益/限幅/作用域硬切换"]
        C3 --> C4["里程计补偿静默 1s"]
        C4 --> C5["安全看护重挂 + switch_ready"]
    end
    A4 -->|"允许"| B1
    B4 --> C1
```

### 2.6 二进制实证：切换流程的三个分支（修正/补强 §4–§6）

> 证据：`libmc_manager_action.so` 的日志格式串（【SO】，原文见 [07_SO逆向分析/05_综合报告](../../07_SO逆向分析/05_综合报告/T1运控共享库综合拆解.md) §15.1）。

```text
id: {}, need transition from {} to {}
id: {}, No transition rule from {} to {}, run current action ...
id: {}, skip transition check: no task slot on current [{}] nor on transition [{}]
transition, curr action {}, transition action {}
TransitionTask[{}] PreRunOnce [{}]
TransitionTask[{}] skip PreRunOnce [{}] (shared)
TransitionTask[{}] PreRunOnce [{}] (shared but needs reinit)
TransitionTask[{}] AfterExit [{}]
TransitionTask[{}] skip AfterExit [{}] (shared)
```

| 事实 | 对本文前几节的修正 |
|---|---|
| **无规则时不报错，而是 `run current action`** | §4.4 只写了 `-1001`；至少存在"保持原动作继续跑"的分支。两种行为对应不同调用路径（首次请求 vs 重入），引用时必须分开 |
| **`PreRunOnce` 有三种分支**：正常 / 共享跳过 / **共享但需重建** | §5.3 说"共享实例可跳过重初始化"不完整——框架会判断 `needs reinit`。这也解释了为什么同一 runner 被两个 Action 复用时行为可能不同 |
| **`AfterExit` 也有共享跳过** | §5.1 把 `AfterExit` 当成必然执行，实际可能被跳过 |

### 2.7 踏步闸门（121）是"两阶段三出口"，且 stage2 超时仍放行

> 证据：`libmc_runner_rl_quad_step.so` 的 `ExitCheck`（【SO】）。这是 §4.3 表格"类 A 步态稳定"的真实结构。

```text
ExitCheck initially stable, quick quit quad_step, target={} step={}
ExitCheck stage1 blocking: step={} elapsed={:.2f}s |omega|={:.3f}(ok={}) min_step_done={}
ExitCheck stage1: settled OK, freeze CPG to stand, wait feet down. target={} step={} elapsed={:.2f}s
ExitCheck stage2: feet settled, release. target={} freeze_t={:.2f}s front_diff={:.3f} back_diff={:.3f}
ExitCheck stage2: freeze-settle timeout({:.2f}s), release anyway.
```

| 出口 | 触发 | 结果 |
|---|---|---|
| **fast-path** | 进入时已稳定 | 直接 `quick quit`（不做 stage1） |
| **正常完成** | stage1（`min_step_done` + `abs(omega)`）→ 冻结 CPG → stage2（`front_diff` / `back_diff`） | `feet settled, release` |
| **超时兜底** | stage2 超过 `freeze-settle timeout` | **`release anyway`（fail-open）** |

**两点设计含义**：
1. **冻结 CPG 再等脚落**是"踏步闸门"的核心动作——不是"停止踏步"，而是把 CPG 冻在站姿再等四脚到位，避免退出瞬间还在迈步。
2. **stage2 超时放行**（fail-open）保证不会卡死在闸门里；代价是"没落稳也可能被放行"。Collie 若照搬，需要把这一条改成"超时 → 拒绝并保持原动作 + 上报"，或至少给上层一个明确的 `weak_release` 标志。

### 2.8 重力包络守护是 fail-open（安全设计上的明确缺口）

> 证据：`libmc_runner_rl_quad_to_bi_rotate.so` / `bi_to_quad_rotate.so` 的 `Init` / `LoadGravityGuard` / `SetDegreeThreshold`（【SO】）。

| 日志 | 行为 |
|---|---|
| `[{}] gravity guard enabled but path empty/not found, guard disabled` | 路径缺失 ⇒ **静默禁用守护**，变形照常执行 |
| `[{}] load gravity guard failed: {}, guard disabled` | 加载失败 ⇒ 同上 |
| `Gravity guard file invalid: {}` / `csv column size invalid` / `data size is invalid` | 数据非法 ⇒ 同上 |
| `Invalid threshold degree: {}, clamp to {}` / `Invalid count threshold: {}, clamp to 1` | 阈值非法 ⇒ **静默 clamp**，不拒绝启动 |
| `AfterExit → Start write gravity record file: {}` | 录制在动作**结束**时启动，写整段轨迹 |

**结论**：T1 的变形守护有三条 fail-open 路径（缺文件/坏文件/坏阈值），任一发生就变成"无守护变形"，而上层看不到区别。这是 §9 缺口表要新增的一条。

---

## 3. 谁在切：三层职责与请求时序

| 层 | 对象 | 负责的"前后处理" | 证据 |
|---|---|---|---|
| 任务/技能层（`task_engine`、SDK helper） | `posture.yaml`、`actions_transfer.yaml`、`common.yaml` | 前置空间/电量检查、黑名单、并行联动（音效/舵机/表情）、**切换后补切**（`delay_ms`）、0.5 s 轮询等待 | 【配置】`task_engine/cfg/t1/*`；【文档】SDK 接口说明 |
| 运控动作层（MC `action_manager`） | `action_ruler.yaml`、`action_state.yaml`、`action_setting.yaml` | 图寻路（含隐式中转）、准入校验、旧 runner `ExitCheck`、换指针、`PreRunOnce`、状态广播、自动落位 | 【配置】；【文档】`T1运控MC拆解与自主设计` |
| 策略层（Runner 自身） | `rl/*.yaml`、`classic/*.yaml` | 自己的退出门控、自己的观测/动作前后处理、自己的进入平滑、自己的相位/超时判完成 | 【配置】 |

**请求时序（含耗时量级）**

```mermaid
sequenceDiagram
    autonumber
    participant U as 上游（任务/SDK）
    participant AM as ActionManager
    participant OLD as 旧 Runner
    participant NEW as 新 Runner
    participant SG as security_guard(50ms)
    U->>AM: SetMcAction(target)   [注意请求节流 ≥500 ms]
    AM->>AM: 图寻路 + 准入（-1001/-1004/-10001）
    AM->>OLD: ExitCheck()
    OLD-->>AM: wait（步态/速度/位置/相位）
    Note over OLD,AM: 这一段是秒级：0.2~5 s（最慢 STEP 的 settle_timeout 5 s）
    OLD-->>AM: ready
    AM->>NEW: PreRunOnce()（可阻塞 10~50 ms）
    AM->>NEW: 换指针 + 线程改名 + 写权移交
    Note over AM,NEW: 交接本身 9~14 ms【实测】
    NEW->>NEW: 起点姿态 ramp / 命令速率限幅 / 相位推进
    NEW-->>AM: 判完成（相位 + exit_timeout 或 auto_switch_timeout）
    AM->>AM: 自动落位（图上的 next_actions 或 runner 自报 next）
    AM-->>U: status 100/200 + switch_ready
    Note over SG: 全程 50 ms 独立节拍；名单不匹配就整段不保护
```

---

## 4. 切换前（Pre-switch）：把"能下课"证明出来

### 4.1 准入四道闸

| 闸 | 检查什么 | T1 实现/配置 | 失败语义 |
|---|---|---|---|
| **拓扑** | 当前→目标是否有边 | `action_ruler.yaml` 197 条边；`skip_actions` 24 项拒绝作普通中转 | 服务端 `-1001`；helper 本地 `NO_TRANSITION_PATH` |
| **姿态** | 机身姿态是否允许进入 | **只给 `QUADRUPED_LOCOMOTION_BIONIC` 配了** `roll/pitch_tolerance 0.12 rad`（≈7°）；其余动作无姿态门配置 | `-1004` |
| **频率/来源** | 请求节流、来源有效 | 文档要求 ≤500 ms 一次；`-10001/-10002`；空来源不响应 | `-10001` |
| **任务前置** | 电量、空间、连接 | `posture.yaml`：变形 `height 1.2 m / obstacle 0.4 m / radius 0.3 m / timeout 1000 ms / lowest_battery 5`；`t1_cfg.yaml`：`enable_stand_up_obstacle_check`、`enable_pmu_huoer_block` | 任务层拒绝（无 MC 错误码） |

**读法**：姿态门只在一个动作上配了参数 → 说明"姿态准入"在 T1 不是通用机制，而是按需补丁；Collie 必须把它做成**每个 Action 自己的 `enter_guard`**（见 §10）。

### 4.2 先把"速度意图"处理干净（两层超时 + 两处门控）

| 机制 | 参数 | 层级 | 作用 |
|---|---|---|---|
| 输入源超时 | 7 个源各 `timeout: 1000 ms` | `InputManager` | 源断流 1 s 后失权，速度不再由它提供 |
| 命令 TTL | `cmd_guard.expiration_time_ms: 200` | 安全 | 命令 200 ms 未刷新即视为过期（置零/降级） |
| 双足 WBC 站定门控 | `exit_wait_step 20`、`exit_wait_stop_step_min 20`、`exit_wait_stop_step 100`（×10 ms） | Runner `ExitCheck` | 速度归零后**还要再等 0.2~1.0 s**，且按 \|vx\|/\|yaw\| 相对上限插值 |
| 四足 STEP 稳定门控 | `step_gate`：`omega_thr 0.3`、前后足差 `0.05`、`pos_diff_thr 0.05`、站立特例 `0.08`、`min_stable_hold 0.1 s`、`settle_timeout 5.0 s`、`min_step_time 0.9 s` | Runner `ExitCheck` | 踏步到"四脚落稳"才允许去表演/变形前节点 |

**一个容易被忽略的推论**：变形/表演动辄 3~5 s，而命令 TTL 只有 200 ms。若上游在切换期间停发速度（正常行为），**落位后新策略第一拍拿到的 command 就是 0**；反之若上游持续发速度，新策略拿到的是**当前最新速度**，靠自己的 `acc_x` 从内部 0 软启动。两种情况的"平滑责任"分别落在 TTL 与 runner 的命令限幅上，不是同一段代码。

### 4.3 旧 Runner 的退出门控：四类判据（T1 事实标准）

| 类 | 适用 Runner | 判据 | 参数（配置原文） |
|---|---|---|---|
| **A 步态稳定** | `quad_step`（踏步闸门） | 前/后足 xy 偏移 + 四足最大偏移 + 角速度，连续保持后放行；另有最少踏步时间与结算超时 | 见 §4.2 末行；`pos_diff_thr_quad_stand 0.08` 是"从站立进入"的特例 |
| **B 速度归零等待** | 双足行走/WBC 家族 | 内部目标步数 = `clamp(min + (max−min)·max(\|vx\|/vx_max,\|yaw\|/yaw_max))` | `bi_wbc_run` 20/20/100；`bi_moonwalk` 20/20/100；`bi_wbc_dance` 20/–/100；`bi_run` `exit_wait_step 140`（固定 1.4 s）；`bi_gimbal`/`bi_loco_animation` 20 |
| **C 位置到位** | 全部经典位控（stand/sit/down/damping） | `Σ\|q_cur − q_target\| < exit_position_threshold` 或超时，超时打印 `diff_sum` 便于诊断 | stand 2.0 s / 0.2 rad；ready_stand 1.2 s / 0.2；damping 2.5 s / 0.1；get_down & sit_down 3 s / 0.2 |
| **D 相位/超时** | 过渡、恢复、空翻 | 相位走完 + `exit_timeout`（收尾窗口）；无相位可用的动作用 `auto_switch_timeout` 硬超时 | Q2B 0.2 s、Q2B_ROT 0.5、B2Q 0.5、B2Q_ROT 0.5、handshake 1.0、jump 0.2/1.0；`auto_switch_timeout`：recovery 8.0、bi_recovery 5.0、四个空翻 3.0 |

> **102（四足行走）没有显式退出门控配置**——`quad_walk.yaml` 里既没有 `exit_wait_*` 也没有 `exit_step`；103/112 只有 `exit_step`（`quad_walk_terrain` 100 步、`quad_run` 150 步）这一个弱门控。这解释了 §6.8 的实测现象：**四→双方向旧动作没有出现 status=200 的过渡段，直接进新动作**。

### 4.4 门控不放行时会发生什么

| 情形 | T1 行为 | 上层代价 |
|---|---|---|
| 门控持续不满足 | `ExitCheck` 返回 wait，请求挂在 WAIT_EXIT | SDK helper **0.5 s 轮询**、总预算 **20 s**（示例 30 s） |
| 拓扑不可达 | 服务端 `-1001`；helper 本地先报 `NO_TRANSITION_PATH` | 不重试、不自动清黑名单 |
| 姿态不允许 | `-1004` | 需上层改请求或先复位 |
| 中途任一步失败 | helper 退出，**不自动回退/取消** | 现场表现"按了几次才成功" |
| 门控期间安全事件 | `security_guard` 独立触发，不等门控 | 11 ms 切阻尼【实测】 |

### 4.5 任务层并发的"切换前处理"（开环、无握手）

| 件 | 时机 | 参数 |
|---|---|---|
| 音效 | 与动作同时（部分技能在变形后） | `transform4to2.wav` / `transform2to4.wav` |
| 腰部舵机 | 变形前（开箱流程先等 500 ms）或变形后（`post_motor` 分支） | 0°→90°，运动力矩 40%、到位保持 25% |
| 表情/亮屏 | 变形后 | `post_emoticon: 240`，3 s 保护期 |
| 变形后补切 | 变形完成后 | `actions_transfer.yaml` `delay_ms: 150`（"变形到双足后尚未稳定，需先切换到 WBC"） |

> 这四件与 RL 策略是**开环并发**：配置里没有握手字段，时间对齐靠相位时钟与编排顺序【推断】。Collie 若保留此类联动，必须把"完成边沿"作为唯一同步点（§10）。

---

## 5. 切换瞬间（Commit）：毫秒级、原子、不重载

### 5.1 五步原子交接

1. `ExitCheck` 返回 ready；
2. `PreRunOnce`：装载配置、初始化滤波器、置默认位、跑首拍（**可阻塞 10~50 ms**）；
3. **换 runner 指针 + 实时线程改名**（`SCHED_RR:80` 重设）；
4. 写权移交（同一时刻只允许一个主 runner 写关节）；
5. 状态广播：`McActionStatus` IDLE=0 / RUNNING=100 / TRANSITION=200。

### 5.2 为什么是毫秒级：缓存键 + 预加载

| 机制 | 实现 | 效果 |
|---|---|---|
| `RunnerFactory` 缓存 | 键 = `name\|cfg\|period`；命中打印 `is shared, skipping re-initialization` | 同名同配置不重建实例 |
| `SessionPool` 预加载 | 启动时按 `motion_list.yaml` 去重预载 **5 个模型**（键含 `模型名:onnx:cpu:PRESET:哈希`），静态上限 10 | 换动作不付图初始化开销 |
| 轨迹预加载 | 四足模仿 21 条 CSV 启动预解析，**130 ms** | 首次播放不卡 |

**实测交接耗时**：`PASSIVE → RECOVERY → STEP → STAND` 两级跳 **9 ms**；跌倒检测→`DAMPING_DEFAULT` 就位 **11 ms**；MC 切换完成→bag 可见 **2~14 ms**。

### 5.3 `PreRunOnce` 到底重建了什么（切换后处理的第一段）

| 项 | 证据 | 为什么关键 |
|---|---|---|
| 按 `q_nums` 逐项初始化**速度低通滤波器** | 【配置】`bi_dance.yaml` 注释原文：`ACRLController::PreRunOnce() 会按 q_nums(14) 逐项读取 q_vel_cutoff_freq[i] 初始化低通滤波器` | 切换后滤波器从零状态起，**第一拍观测是"未滤波"的原始值**；截止频率在 10/50/100 Hz 之间跳变时，观测噪声特性随之变化 |
| 装载默认位、`default_kp/kd` | 【配置】各 yaml | 决定 `q_des = default + scale·a` 的基准 |
| 首拍可阻塞 | 【文档】`T1运控MC拆解与自主设计`（10~50 ms） | 阻塞期间关节输出由谁维持，是一个隐藏风险（§9-6） |
| `SkipPreRunOnceIfShared` | 【配置/符号】`RunnerBase` 导出符号 | 共享实例可跳过重初始化 → 同一 runner 被两个 Action 复用时，**第二次进入不会重置状态** |

### 5.4 三样不会跨切换正确延续的状态（本文最重要的补充）

| 状态 | 切换时行为 | 依据 | 风险 |
|---|---|---|---|
| **观测历史**（`frame_stack = 10`） | 历史**长度**可配（`frame_stack`、`num_actor_history`/`history_length`、`obs_history_length`），但**没有任何"切换后清空/填充"字段**；新 runner 的首帧历史只能由实现决定（复制当前帧或补零） | 【配置】48 份 rl 配置均无 history-reset 键 | 落位后 100 ms 内策略吃的是"常数历史"，速度/趋势信息缺失 |
| **上一拍动作**（`obs_index.action` 段，14 维） | 无"切换后置零"字段；`bi_dance` 的 `last_action: 66` 只是 obs 偏移 | 【配置】 | 若沿用旧策略的 action，网络会误判"我正在执行一个不存在的动作" |
| **内部速度状态** | 每个 runner 自己维护"上一步内部 vx/yaw"做加减速限幅（`acc_x`/`acc_x_accel`/`x_acc_clip_scale`） | 【配置】+【实测】`原始取证笔记` §8.2 的整形规则 | 切换后内部速度从 0 起 → **软启动**（好），但也意味着"到位即满速"的请求会多花 0.3~1.4 s |
| （附）**里程计补偿状态** | 有显式开关 `odom_disable_after_switch_s`（§6.5） | 【配置】 | 唯一被显式处理的状态 |

---

## 6. 切换后（Post-switch）：把"接管干净"做完

### 6.1 观测重建的 7 个动作（逐项有没有配置支撑）

| # | 动作 | T1 是否有显式配置 | 说明 |
|---|---|---|---|
| 1 | 选 `ObsSpec`（`obs_nums` + `obs_index` 偏移） | ✅ | 尺寸随策略变：57（102）/ 49（300）/ 54（11）/ 51（10、20）… |
| 2 | `command` 从哪来 | ✅（间接） | 来自 `InputManager` 仲裁结果 + 本 runner 的 `command_scales` 钳位与速率限幅；**不是切换代码清零** |
| 3 | `last_action` | ❌ | 无字段；见 §5.4 |
| 4 | 历史填充 | ❌ | 无字段；【待定】 |
| 5 | 滤波器初值 | ✅（间接） | `PreRunOnce` 按 `q_vel_cutoff_freq` 重建；`filter.imu_vel_cutoff_freq` 全族统一 100 Hz |
| 6 | 缩放/裁剪 | ✅ | `obs_scales` 全族一致（dof_vel 0.05、ang_vel 0.25、lin_vel 2.0）；`obs_clip` 随策略从 18（`bi_run`）到 200 不等，`bi_npz_mimic` 为 1e11（等同关闭裁剪） |
| 7 | 相位/参考（仅过渡与表演） | ✅ | 过渡族：`phase`、`rotate_phase`、`q_ref`、`imu_yaw_diff`；恢复族：`phase` |

### 6.2 起点姿态过渡：三种字段、三种语义、覆盖率极低

> **【伪代码定论，2026-12-09】** 见 [11_反编译发现汇总](11_反编译发现汇总.md) §10：`transition_duration` 就是配置结构 `option+0xd8`；运行时按
> `alpha = clamp((tick/100) / transition_duration, 0, 1)`
> 计算过渡进度，并把 `ACConfig+0x90[]`（动作尺度数组）乘上 alpha。
> **所以 T1 的过渡不是"两个模型输出混合"，而是"单一策略 + 尺度斜坡"**；且 `100.0` 是硬编码控制频率，改频率必须同步改它。

| 字段 | 语义（配置注释/上下文） | 出现位置 | 值 |
|---|---|---|---|
| `transition_duration`（秒） | "动作切换平滑时长" / "进入时起点姿态平滑时长" / "RL 接管平滑时长" | `quad_walk`、`quad_walk_reverse`、`quad_step`、`quad_jump`、`quad_to_bi_frontflip`、`bi_to_quad_rotate`、`bi_moonwalk`；classic `quad_stand`、`quad_stand_reverse` | 0.1 / 0.15 / 0.2 / 0.3 / 0.5 |
| `transition_frames`（帧） | 注释写 `15 帧 * 0.01 1s`（**算错，应为 0.15 s**） | `bi_wbc_run`、`bi_moonwalk` | 15 |
| `transition_window_duration`（秒） | 过渡窗口（表演族） | `quad_mimic`、`quad_walk_pride` | 0.8 / 0.4 |

**覆盖率账本**：48 份 RL 配置中，`transition_duration` 7 份、`transition_frames` 2 份、`transition_window_duration` 2 份；三者去重后共 **10 份**（`bi_moonwalk` 两种都写）→ **38 份（79%）的策略切换没有任何起点姿态过渡字段**。对这些策略，"第一拍不跳变"完全依赖"上一个策略把它留在同一姿态"。

### 6.3 硬切换清单：切换后瞬间变化的量

以 11（Q2B_ROTATE）→ 300（WBC）为例：

| 量 | 切换前 | 切换后 | 倍数 | 是否有 ramp |
|---|---|---|---|---|
| 前腿 kp | 50 / 30 / 30 | **1 / 0.5 / 0.5** | **50×/60×/60×** | ❌ |
| 后腿 kp | 100 / 30 / 30 | 180 / 30 / 30 | 1.8× | ❌ |
| 前腿 kd | 1.0 | 0.2 | 0.2× | ❌ |
| `action_scale` 前腿 | 0 / 0.05 / 0.05 | 0.1 / 0.1 / 0.1 | 2×~∞ | ❌ |
| `action_clip` | 50 | 20 | 0.4× | ❌ |
| `wheel_reduction` | 10.0 | 1.0 | 0.1× | ❌ |
| `activation` | 前腿 0 | 前腿 1 | 0→1 | ❌ |
| 控制模式 | 位置增量（腿）+ 轮速 | 同（语义一致） | — | — |

> 配置里**没有 kp/kd ramp 字段**。唯一"到位后换增益"的先例在经典阻尼：`damping_default.yaml` 同时给 `kd: 3.0` 与 `kd_d: 1.5`（运动档/到位后档）。Collie 应把它升级为通用的**增益斜坡**（§10）。

### 6.4 姿态对齐残差台账（含入口侧，本文新增）

| 切换 | 上游落位姿态 | 下游默认姿态 | 差 | 影响 |
|---|---|---|---|---|
| **101 ↔ 102** | `quad_stand`：0.6719 / −1.3579 / 1.0624 / −1.8321 | `quad_walk`：0.6781 / −1.3533 / 1.0624 / −1.8321 | 0.0062 / 0.0046 rad（≈0.35°/0.26°） | 可忽略 |
| **102 → 10（入口）** | `quad_walk`：0.6781 / −1.3533 / 1.0624 / −1.8321 | 10 的 `default_dof_pos`：**0.7055 / −1.3825 / 1.1554** / −1.8314 | 前 pitch **1.57°**、前 knee **1.67°**、后 pitch **5.33°** | 变形**开始**第一拍就有动作基准台阶 |
| **10/11 → 300（出口）** | `stand_dof_pos`：1.57080 / 0.6302 / 1.91986 / −0.6579 | `bi_wbc`：1.57080 / 0.6302 / 1.91986 / −0.6579 | **0（逐位相同）** | 四→双"零差落位" |
| **300 → 20/21（入口）** | `bi_wbc`：0.6302 / 1.91986 / −0.6579 | 20 的 `default_dof_pos`：0.63024 / 1.91986 / −0.65798 | ≈4e−5 rad | 可忽略 |
| **20/21 → 102（出口）** | `stand_dof_pos`：**0.7055 / −1.3825 / 1.1554** / −1.8314 | `quad_walk`：0.6781 / −1.3533 / 1.0624 / −1.8321 | 前 1.57°/1.67°、后 **5.33°** | 靠 `quad_walk.transition_duration 0.2` 吃掉 |
| **201 ↔ 300** | `biped_stand`：1.57 / **0.52** / 1.92 / −0.66 | `bi_wbc`：1.5708 / **0.6302** / 1.91986 / −0.6579 | 前 knee **0.1102 rad ≈ 6.3°** | 从 PASSIVE 先起立到 201 再进 300 时会有膝盖台阶 |

**关键发现（本文新增）**：四足侧存在**两套站姿常量**——行走族用（前 0.6781 / 后 1.0624），过渡族用（前 0.7055 / 后 1.1554），后者更"蹲"。因此残差不是"只在 20→102 的出口"，**102→10 的入口同样有 5.3°**。这也解释了为什么"变身后第一步有点沉"与"变形开始时先沉一下"是同一个根因。

### 6.5 里程计补偿静默

| 配置 | 值 | 说明 |
|---|---|---|
| `bi_wbc_run`、`bi_mimic`、`bi_gimbal`、`bi_wbc_dance`、`bi_moonwalk` | `odom_disable_after_switch_s: 1` | 切换后 1 s 不做里程计补偿 |
| `bi_run` | `1.0` | 同上（浮点写法） |
| `bi_loco_animation` | `0` | 明确**不**静默（同形态内切换） |
| 其余（含全部四足配置） | 未配 | 依赖默认值（【待定】默认是开还是关） |

**原理**：变形即"运动学模型切换"（四足足式 → 双足轮式），旧里程计状态作废，1 s 静默期避免用错误初值积分。副作用是 `/odom` 短暂 `UNTRUSTED`，导航/跟随必须能容忍。

### 6.6 安全看护重挂

| 项 | 事实 | 证据 |
|---|---|---|
| 看护是一等公民 | `security_guard` 是独立**常驻执行组**，`period_ms 50`，不是散落代码 | 【配置】`action_setting.yaml` |
| 名单按形态分两套 | 双足 **14** 项、四足 **19** 项（三链路文档记 17 项，系配置迭代，以此处为准） | 【配置】`security_guard.yaml` |
| 名单外动作**完全不保护** | 先判 `monitored(current_action, form)`，不在名单直接返回 | 【配置/日志】 |
| 变形动作不在任何名单 | 10/11/12/20/21/22 均不在两套名单里 | 【配置】 |
| 变形改用专用守护 | `gravity_guard`：录制成功变身的重力方向（300×3 表），偏离 **30°**（空翻 40°）连续 **2 帧**判失败 | 【配置】+【实测】`Loaded gravity guard: rows=300` |
| 切换瞬间的"看护空窗" | 名单按**当前动作名**切换；`PreRunOnce` 阻塞期间旧动作已结束、新动作尚未进入 RUNNING，这 10~50 ms 由谁保护**未见配置** | 【推断/待定】 |

### 6.7 "落位"的三条机制（不要混为一谈）

| 机制 | 位置 | 行为 | 证据 |
|---|---|---|---|
| **图上后继** | `action_ruler.yaml` | 目标动作走完后按 `next_actions` 继续；`QUADRUPED_TO_BIPED → BIPED_LOCOMOTION_WBC`；`BIPED_TO_QUADRUPED → QUADRUPED_STAND_DEFAULT / QUADRUPED_LOCOMOTION_DEFAULT / …` | 【配置】 |
| **Runner 自报后继** | `auto_next_actions: true` + `next_actions` / `default_next_action` | `bi_dance`：`next_actions: "BIPED_LOCOMOTION_WBC"`；`quad_recovery`：`default_next_action: QUADRUPED_LOCOMOTION_DEFAULT`；`quad_mimic`、`bi_mimic`、`bi_npz_mimic`、`bi_gimbal`、`bi_recovery` 等 **14 份**配置开启 | 【配置】 |
| **上层补切** | `actions_transfer.yaml` | 变形完成 `delay_ms: 150` 再发一次 `SetMcAction(300)`；其它边 0/50/100 ms | 【配置】 |

三者同时存在 → 单凭配置无法唯一归因"落位是谁做的"【待定】。Collie 必须二选一（§10）。

### 6.8 对外可见性与实测时间线

| 量 | 值 | 证据 |
|---|---|---|
| 动作状态 | IDLE=0 / RUNNING=100 / TRANSITION=200 | 【配置/文档】`McActionStatus` |
| 公共状态发布 | **50 Hz**（20 ms） | 【配置】`mc_T1.yaml` |
| 关节命令发布 | **200 Hz** | 【配置】 |
| MC 切换完成→bag 可见 | **2 / 5 / 14 ms** | 【实测】26 段、24 段 |
| 四→双方向 | 102 **无 200 段**，直接 11 的 100（停留 4.806 s） | 【实测】状态流 |
| 双→四方向 | 300 先有 **1.25 s 的 200 段**（站定门控 + 准备），再进 21 的 100（3.00 s） | 【实测】 |
| 桥接中转 | `TERRAIN → STEP` **21 ms** → `DEFAULT` **45 ms** → 11（4.413 s） → 300（10.300 s） | 【实测】42 段 |

**读法**：`switch_ready` 才是"可以接受下一动作"的唯一可信信号；动作名 + 定时器都不够（三链路 §B5 已列为共性坑）。

---

## 7. 全量账本：48 份 RL + 13 份 classic 的切换参数

> 由 `06_工具脚本/out/scan_switch_params.py` 扫描生成（可复跑）；下表只摘有切换相关字段的行，完整清单见脚本输出。

| 配置文件 | 进入过渡 | 里程计静默 | 退出等待（step/min/max） | 退出超时 | 自动超时 | 其它 |
|---|---|---|---|---|---|---|
| `quad_walk.yaml` | `duration 0.2` | — | — | — | — | `acc_x/y/yaw 2.0`、`stand_cmd_threshold 0.05` |
| `quad_walk_reverse.yaml` | `duration 0.2` | — | — | — | — | 同上 |
| `quad_step.yaml` | `duration 0.3` | — | — | — | — | `step_gate`（5 参数 + 5 s/0.9 s 时限）、`acc_x 0.5` |
| `quad_jump.yaml` | `duration 0.1` | — | — | `0.2` / `1` | — | — |
| `quad_run.yaml` | — | — | — | — | — | `exit_step 150`、`acc_x 1.2` |
| `quad_walk_terrain.yaml` | — | — | — | — | — | `exit_step 100` |
| `quad_to_bi_run.yaml` | — | — | — | `0.2` | — | 相位 `start 0.5 / flip 1.5`、`stand_dof_pos`=双足 |
| `quad_to_bi_rotate_run.yaml` | — | — | — | `0.5` | — | 相位 `1.0 / 2.0 / 2.5`、`gravity_guard 30°/2` |
| `quad_to_bi_frontflip_run.yaml` | `duration 0.2` | — | — | — | `3.0` | `gravity_guard 40°` |
| `bi_to_quad_run.yaml` | — | — | — | `0.5` | — | 相位 `0.5 / 2.0`、`turn_ratio 0.5` |
| `bi_to_quad_rotate_run.yaml` | `duration 0.3` | — | — | `0.5` | — | 相位 `0.0 / 2.5 / 2.5`、`phase_offset 1.2` |
| `bi_to_quad_frontflip_run.yaml` | — | — | — | — | `3.0` | — |
| `bi_wbc_run.yaml` | `frames 15`（0.15 s） | `1` | `20 / 20 / 100` | — | — | `acc_x 1.0`、`acc_x_accel 1.0`、`x_acc_clip_scale 0.5`、`stand_actions` 拼写错 |
| `bi_wbc_dance.yaml` | — | `1` | `20 / — / 100` | — | — | `acc_yaw 7.0` |
| `bi_moonwalk.yaml` | `duration 0.15` + `frames 15` | `1` | `20 / 20 / 100` | — | — | — |
| `bi_run.yaml` | — | `1.0` | `140`（固定） | — | — | `x_acc_clip_scale 0.4`、`x_acc_same_direction_scale 0.5` |
| `bi_gimbal.yaml` | — | `1` | `20` | — | — | — |
| `bi_loco_animation.yaml` | — | `0` | `20` | — | — | `acc_x 3.0` |
| `bi_mimic.yaml` | — | `1` | — | — | — | — |
| `quad_recovery.yaml` | — | — | — | — | `8` | `action_transition_time 1.5`、`exit_pos_threshold 0.5`、`exit_stable_duration 1.0`、`recovery_time 10`、`stand_success_gz_thr −0.8`、`imu_stale_timeout_ms 100` |
| `bi_recovery.yaml` | — | — | — | — | `5.0` | — |
| `quad_mimic.yaml` | `window 0.8` | — | — | — | — | `template` 轨迹绑定 |
| `quad_walk_pride.yaml` | `window 0.4` | — | — | — | — | — |
| `quad_handshake.yaml` | — | — | — | `1.0` | — | 经典位控 |
| `quad_frontflip_run.yaml` / `quad_backflip_run.yaml` | — | — | — | — | `3.0` | — |
| classic `quad_stand_default.yaml` | `duration 0.5` | — | — | `2.0` | — | `phase_duration 2.0`、到位 0.2 rad |
| classic `ready_stand_default.yaml` | — | — | — | `1.2` | — | 到位 0.2 rad |
| classic `damping_default.yaml` | — | — | — | `2.5` | — | 到位 0.1 rad、**`kd 3.0→kd_d 1.5` 到位后增益档** |
| classic `quad_get_down` / `quad_sit_down` | — | — | — | `3.0` | — | 到位 0.2 rad |
| classic `quad_lie_down` / `quad_crouch` | — | — | — | `2.5` / `2.0` | — | 到位 0.1 / 0.2 rad |

**覆盖率统计（脚本口径）**

| 字段 | 命中配置数 | 占比（48 RL） |
|---|---|---|
| `transition_duration` | 7 | 15% |
| `transition_frames` | 2 | 4% |
| `transition_window_duration` | 2 | 4% |
| `odom_disable_after_switch_s` | 7 | 15% |
| `exit_wait_stop_step*` | 6 | 13% |
| `exit_timeout`（RL 内） | 6 | 13% |
| `auto_switch_timeout` | 6 | 13% |
| 无任何切换相关字段 | **22** | **46%** |

> 口径：`transition_*`、`odom_disable_*`、`exit_wait_*`、`exit_timeout`、`exit_pos_threshold`、`exit_stable_duration`、`auto_switch_timeout`、`action_transition_time`、`exit_step` 任一项命中即算"有"；`cpg.yaml`、`test.yaml` 也计入分母（保守口径）。

---

## 8. 六类切换的前后处理矩阵

| 环节 | 行走互切（102⇄103⇄112） | 变形（10/11/20/21） | 表演/模仿 | 恢复 | 安全抢占 |
|---|---|---|---|---|---|
| 准入重点 | 拓扑 + 速度 | 拓扑 + 空间（1.2/0.4/0.3 m）+ 电量 ≥5% | 拓扑 + 资源 + 上肢独占 | 姿态 + 场地 + 人工授权 | 无（旁路） |
| 旧策略门控 | 弱（102 无显式门控；112/103 有 `exit_step`） | 强（四足无门控，双足 WBC 0.2~1.0 s） | 播放进度/打断标志 | `exit_pos_threshold 0.5` + `exit_stable_duration 1.0` | 不等门控（旧动作被直接顶掉） |
| 交接 | 9~45 ms | 9~14 ms | 同 | 同 | **11 ms** |
| 新策略进入过渡 | `transition_duration 0.2~0.3`（仅部分） | 相位表 + `exit_timeout`；空翻靠超时 | `transition_window_duration` / 轨迹首帧匹配 | `action_transition_time 1.5` | 无（直接给阻尼/零力矩） |
| 观测重建 | command 连续 | command 失效（TTL）+ `phase/q_ref` 从 0 | 轨迹参考 + anchor | `phase` | — |
| 增益 | 基本同族 | **大幅跳变**（kp 1⇄50/100/180） | 上肢软增益 2~4 | kp 30 / kd 1.0 | kp 0 / kd 3.0 |
| 里程计 | 不静默 | **静默 1 s** | 视配置 | 不静默 | 不静默 |
| 安全看护 | 名单内（有保护） | **名单外**（重力包络接管） | 多数在名单内 | `QUADRUPED_RECOVERY` 在名单**外**（`skip_actions` 且未列入） | 自身即安全态 |
| 落位 | 图后继 | 图后继 + TE 补切 150 ms | `auto_next_actions` / `next_actions` | `default_next_action` 或图后继 STEP | 锁存，禁止自动回原动作 |

---

## 9. T1 实现的 9 个缺口（每条都能指到配置）

| # | 缺口 | 证据 | 后果 | Collie 对策 |
|---|---|---|---|---|
| 1 | **退出门控各写各的**：4 类判据分散在 20+ 份配置，框架无统一协议 | `quad_step.yaml`、`bi_wbc_run.yaml`、`classic/*.yaml` | 新增策略必漏一门；"为什么切不过去"无法统一诊断 | 统一 `prepare_exit() → ready/wait/refuse`，参数进 manifest |
| 2 | **过渡字段三套语义**（秒/帧/窗口），且注释与数值不一致（`15 帧 * 0.01 1s`） | §6.2 | 同一系统里"平滑 0.15 s"和"平滑 1 s"并存 | 只保留 `ramp_ms`（毫秒）+ 目标曲线类型 |
| 3 | **79% 的策略没有起点姿态过渡** | 覆盖率统计（§6.2） | 未配置的切换全靠"上一个策略恰好停在同姿态" | `ramp_ms` 必填，缺省视作配置错误 |
| 4 | **增益无 ramp**，只靠姿态对齐 | §6.3 | 落位瞬间力矩尖峰；前腿从承重 50 变柔顺 1 | 增益斜坡与姿态斜坡同源、同窗；限斜率 |
| 5 | **观测历史与 `last_action` 跨切换行为未定义** | §5.4 | 落位后 100 ms 内是"常数历史"，可能引发异常动作 | 显式 `history_policy: clear / fill_current`；`last_action: zero / carry` |
| 6 | **`PreRunOnce` 可阻塞 10~50 ms，期间输出归属未定义** | 【文档】MC 拆解 | 理论上有 1~5 个 200 Hz 命令周期的"无主"窗口 | 用 ZOH 保持上一拍 + 写权移交与阻塞解耦 |
| 7 | **配置笔误导致分支永不命中**：12 份双足配置写 `BIPEDAL_STAND_DEFAULT`（真实动作名 `BIPED_STAND_DEFAULT`）；20/21 两份 B2Q 配置写 `stand_actions: ['QUADRUPED_TO_BIPED']` | `stand_actions` 全量扫描 | "站立模式"分支静默失效（`stand_cmd_threshold` 那条路走不到） | 动作名/枚举启动期双向校验，未命中即启动失败 |
| 8 | **落位机制三套并存**（图后继 / runner 自报 / TE 补切） | §6.7 | 归因困难；重复下发可能触发二次切换 | 只允许框架层落位，runner 只声明 `on_finish: hold/return_to` |
| 9 | **切换期间看护空窗**：改名与 `PreRunOnce` 之间，动作名不属于旧也不属于新 | §6.6 | 若此刻真摔，无人判跌倒（变形除外，有包络） | 看护不绑动作名，绑"输出所有权"；交接期沿用旧判据 |

（另有两处"非缺口但需知道"：`action_state.elapse_time: 2000 ms` 与 `cmd_guard` 200 ms 是两套超时；`InputManager` 源超时 1000 ms 与命令 TTL 200 ms 也是两套。）

---

## 10. 给 Collie 的切换前后处理契约（可直接进 manifest）

### 10.1 必须显式化的 16 个字段

| 组 | 字段 | 缺省/语义 | T1 对照 |
|---|---|---|---|
| 准入 | `enter_guard{roll,pitch,max_rate,min_battery,clearance}` | 每 Action 一份，缺省拒绝 | 仅 BIONIC 配了 0.12 rad |
| 准入 | `precondition{velocity_zero, support, payload}` | 可组合布尔 | WBC/STEP 门控 |
| 退出 | `exit_gate{type, params, timeout_ms}` | 类型：`step_stable / velocity_settle / pose_reached / phase_done` | 四类判据 |
| 退出 | `exit_max_wait_ms` | 超时即 `refuse` 而非无限等待 | `settle_timeout 5 s` |
| 交接 | `commit_order[]` | 固定顺序：`pre_run_once → swap → ownership → broadcast` | §5.1 |
| 交接 | `ownership` | `owns_mask` 显式，冲突启动期报错 | `activation`/`scope` |
| 进入 | `ramp_ms` + `ramp_curve`（linear/smoothstep） | 必填 | `transition_duration` |
| 进入 | `ramp_target` | `enter_pose / hold_pose / first_policy_action` | `default_dof_pos` |
| 进入 | `gain_ramp_ms` | 增益独立斜坡（可与姿态不同窗） | ❌ 无 |
| 进入 | `command_rate_limit{vx,vy,wz}` | 内部速度状态初值 0，按此爬升 | `acc_x/acc_x_accel/acc_yaw` |
| 观测 | `history_policy` | `clear` / `fill_current` / `carry_if_same_spec` | ❌ 无 |
| 观测 | `last_action_policy` | `zero` / `carry` | ❌ 无 |
| 后置 | `odom_quiet_ms` | 变形类必填（≥500） | `odom_disable_after_switch_s` |
| 后置 | `guard_rebind` | 切换后按新 Action 的 guard 集合重挂，交接期沿用旧集合 | ❌ 空窗 |
| 后置 | `on_finish` | `hold` / `return_to` / `report_only`（落位只由框架做） | 三套并存 |
| 对外 | `switch_ready` 判据 | 当前策略稳定窗口 + 无未完成 ramp + guard 已重挂 | 只有 `switch_ready` 可信 |

### 10.2 manifest 片段（示例，非 Collie 最终值）

```yaml
transition:
  from: quad_wheel_glide
  to: biped_balance
  enter_guard: { roll_max: <0.12>, pitch_max: <0.12>, min_battery: <5>, clearance_m: <1.2> }
  exit_gate:
    type: velocity_settle
    params: { vx_max: <0.02>, wz_max: <0.05>, settle_ms: <200>, interpolate_to_max_ms: <1000> }
    timeout_ms: <1500>
  ramp:
    ramp_ms: <200>                 # 起点姿态
    ramp_curve: smoothstep
    ramp_target: enter_pose
    gain_ramp_ms: <200>            # 增益与姿态同窗
    command_rate: { vx: <1.0>, wz: <3.0> }
  obs:
    history_policy: fill_current   # 或 clear
    last_action_policy: zero
  post:
    odom_quiet_ms: <1000>
    guard_rebind: after_ramp       # 交接期沿用旧 guard 集合
    on_finish: hold                # 落位由框架按 transition graph 执行
  deadline_ms: <60000>             # 端到端预算；超时 → FAULT，不重试
```

### 10.3 状态机与前后处理挂点

```mermaid
stateDiagram-v2
    [*] --> REQUESTED
    REQUESTED --> PREPARING: 准入通过
    REQUESTED --> FAULT: 准入拒绝（-1001/-1004/-10001）
    PREPARING --> WAIT_EXIT: 目标 loaded，旧策略 ExitCheck
    WAIT_EXIT --> WAIT_EXIT: wait（受 exit_max_wait_ms 约束）
    WAIT_EXIT --> ENTERING: ready
    WAIT_EXIT --> FAULT: refuse / 超时
    ENTERING --> TRANSITIONING: PreRunOnce + swap + ownership + FirstTick
    TRANSITIONING --> STABILIZING: ramp 完成
    STABILIZING --> RUNNING: 稳定窗口 + guard 重挂 + switch_ready
    RUNNING --> [*]
    FAULT --> SAFE
    SAFE --> [*]
```

### 10.4 验收用例（每条都能证伪一个缺口）

| # | 用例 | 通过标准 | 对应缺口 |
|---|---|---|---|
| T1 | 同一对 Action 连续切 20 次 | 无失败；力矩尖峰 <1.5×稳态 | #1 #4 |
| T2 | 故意把 `exit_gate` 参数改坏 | 启动期报错，不静默退化 | #1 #7 |
| T3 | 切换后逐维回放 obs | `history`/`last_action` 与声明的 policy 一致 | #5 |
| T4 | 变形后立刻读 `/odom` | 静默期内标记 `UNTRUSTED`，且导航不据此积分 | #2（静默语义） |
| T5 | 在 `commit` 窗口注入跌倒 | 仍能被判跌倒（guard 绑所有权而非动作名） | #9 |
| T6 | 从 PASSIVE 起立到 201 再进 300 | 膝盖台阶 ≤1°（消除 6.3° 残差） | §6.4 |
| T7 | 变形入口姿态 | 102→Q2B 首拍动作基准差 ≤0.5°（消除 5.3°） | §6.4 |
| T8 | 增益斜坡 | kp 从 50→1 期间力矩连续，无阶跃 | #4 |

---

## 11. 未证实 / 待定

| # | 问题 | 现状 |
|---|---|---|
| 1 | 观测历史在切换后到底怎么填 | 配置无字段；只能从"落位后步态正常"反推【待定】 |
| 2 | `transition_duration` 平滑的是 `q_des` 还是 `q_ref`，是否作用于增益 | 只有注释与命名，无源码/日志字段【待定】 |
| 3 | `odom_disable_after_switch_s` 未配置时的默认值 | 48 份配置只有 7 份显式声明【待定】 |
| 4 | `PreRunOnce` 阻塞期间关节命令由谁维持 | 无日志字段【待定】 |
| 5 | 落位归因（图/runner/TE 三者谁先触发） | 三套机制并存，实测无法区分【待定】 |
| 6 | `gravity_guard` 判失败后的回退动作 | 日志未见；推测安全动作回退【待定】 |
| 7 | 四足行走 102 真的没有退出门控吗 | 102 无 `exit_*` 字段；103/112 只有 `exit_step`；实测四→双无 200 段，间接支持"四足侧门控很弱"【推断】 |
| 8 | 201/300 的 6.3° 膝盖残差是否被 `biped_stand` 的 `hold_time 1.0 s` 消掉 | 需实测姿态曲线【待定】 |
| 9 | 双足 14 / 四足 19 项监控名单与三链路文档记的 17 项 | 以当前配置为准，差异属配置迭代【推断】 |

---

## 12. 证据索引

| 证据 | 位置 |
|---|---|
| 动作→执行组→runner→周期 | [`action_setting.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/action_setting.yaml) |
| 换乘图（52 节点 / 197 边 / 24 skip / 3 全局出口） | [`action_ruler.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/action_ruler.yaml) |
| 状态分类与 `elapse_time`、`action_imu_check` | [`action_state.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/action_state.yaml) |
| 看护名单、命令 TTL、脚相对躯干判据 | [`security_guard.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/security_guard.yaml) |
| 输入源仲裁、200 Hz 命令、50 Hz 状态 | [`mc_T1.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/mc_T1.yaml) |
| 行走族过渡与命令限幅 | [`quad_walk.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/quad_walk.yaml)、[`quad_step.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/quad_step.yaml) |
| 双足侧门控/增益/里程计静默 | [`bi_wbc_run.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/bi_wbc_run.yaml) |
| 过渡策略姿态锚点与相位 | [`quad_to_bi_run.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/quad_to_bi_run.yaml)、[`quad_to_bi_rotate_run.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/quad_to_bi_rotate_run.yaml)、[`bi_to_quad_run.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/bi_to_quad_run.yaml)、[`bi_to_quad_rotate_run.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/bi_to_quad_rotate_run.yaml) |
| 经典位控退出与到位后增益档 | [`quad_stand_default.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/classic/quad_stand_default.yaml)、[`damping_default.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/classic/damping_default.yaml)、[`biped_stand_default.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/classic/biped_stand_default.yaml) |
| 恢复动作的超时/稳定/相位 | [`quad_recovery.yaml`](../../04_真机与模型数据/运控模型库/真机/qd1_t2d0/配置/rl/quad_recovery.yaml) |
| 上层变形后补切 | [`actions_transfer.yaml`](../../04_真机与模型数据/真机资料/task_engine/cfg/t1/actions_transfer.yaml) |
| 实测时间线与错误码 | [`原始取证笔记`](../../03_参考库/历史分析报告/raw/notes/原始取证笔记.md) §3.2、§5.2–5.3、§6、§9 |
| 交接机制与三类退出判据（早期整理） | [`运控三链路设计分析`](../../02_架构设计/03_安全与切换/运控三链路设计分析-安全切换整形.md) Part B、附录 E3 |
| 变身专项 | [`T1变身全流程与策略切换详解`](../../02_架构设计/03_安全与切换/T1变身全流程与策略切换详解.md) |
| 参数扫描脚本 | [`06_工具脚本/out/scan_switch_params.py`](../../06_工具脚本/out/scan_switch_params.py) |

---

*整理：2026-12-07。数值均引自 `04_真机与模型数据/` 与已归档日志摘录；推断项已显式标注；复现脚本可重跑生成全量表。*


==============================================================================
## FILE: 11_反编译发现汇总.md
==============================================================================

# 11 · 反编译发现汇总（Ghidra 伪代码定论）

**日期**：2026-12-09　**证据级别**：本文全部结论为【伪代码】（Ghidra 12.2 直接反编译所得，最强证据）
**产物**：`../14_反编译/*.c`　**复跑**：见 [`../14_反编译/README.md`](../14_反编译/README.md)

---

## 0. 这份文档解决什么

之前的 `01~07` 是**基于反汇编的推断**，有 9 项标了【未知】。现在拿到伪代码，逐项定论，其中**有 2 条推翻了先前结论**。以本文为准。

---

## 1. 【修正】`ExitCheck` 不是"主动平滑命令"，而是"检查命令是否已收敛"

**先前说法（`04_退出门控与动作切换.md` §1.1）**：阻塞时 Runner "主动平滑命令"。
**伪代码事实**（`quad_loco_ExitCheck.c`）：

```c
// 1) 安全旁路：当前动作是 PASSIVE/DAMPING → 立即放行
iVar4 = is_equal(current_action, "PASSIVE_DEFAULT");
if (iVar4 == 0 || is_equal(current_action, "DAMPING_DEFAULT")) return 1;

// 2) 否则检查三轴命令是否都已收敛
if (ABS(*(double *)(this + 0x148f8)) >= 0.1 ||     // vx
    ABS(*(double *)(this + 0x14900)) >= 0.1 ||     // vy
    ABS(*(double *)(this + 0x14908)) >= 0.1) {     // yaw
    log("QD1_QUAD_WalkRLController ExitCheck blocked, smooth cmd x:{:.3f}, y:{:.3f}, yaw:{:.3f}");
    return 0;          // 不放行
}
return 1;              // 放行
```

**关键证据：三个量在本函数里只被读、从未被写**

| 量 | 本函数引用 | 写入 |
|---|---:|---|
| `this+0x148f8`（vx） | 3 | **0** |
| `this+0x14900`（vy） | 3 | **0** |
| `this+0x14908`（yaw） | 3 | **0** |

写入发生在 `ReadObservations`：

```c
ApplyYawOdomCompensation(this, &quat, vx, vy, &yaw_cmd);   // 航向补偿
ACRLController::PublishMovingCmdState(vx, vy, yaw_cmd, this, 0);
*(double *)(this + 0x148f8) = vx;        // ← 本拍整形后的命令
*(double *)(this + 0x14900) = vy;
*(double *)(this + 0x14908) = yaw_cmd;
```

⇒ **"smooth cmd" 只是把"仍在收敛中的命令值"打出来**；命令的平滑由上游的命令整形（`acc_x/acc_y/acc_yaw` 限速）完成，`ExitCheck` 只做**阈值判定**。

**并且拿到了确切阈值**：

| 常量 | 值 | 用途 |
|---|---|---|
| `DAT_002525e8` | **0.1** | ExitCheck 三轴收敛阈值（vx/vy/yaw 各自 \|·\| < 0.1） |

> 这比配置里的 `stand_cmd_threshold: 0.05` 更严格地界定了"什么时候算站定"——**两者不是同一个东西**：`0.05` 用于判断"命令是否算站立（不迈步）"，`0.1` 用于判断"能否退出动作"。

---

## 2. 【新】四足 `ReadObservations` 的常数表

| 常量地址 | 值 | 推测用途 |
|---|---:|---|
| `0x2525e8` | **0.1** | 与 ExitCheck 共用（命令收敛阈值） |
| `0x2525f0` | **1e-06** | 浮点比较 epsilon |
| `0x252610` | **0.3141592653589793**（= π/10） | 角度换算/限幅 |
| `0x252618` | **1.5707963267948966**（= π/2） | 四元数/象限处理 |
| `0x252620` | 6.123e-17（≈ DBL_EPSILON/2） | 数值稳定项 |

**CPG 是 `Eigen::Matrix<float,8,1>`**：伪代码里可见 `Eigen::CommaInitializer<Eigen::Matrix<float,8,1>>` —— 与配置 `obs_index.cpg` 起 49、共 8 维完全对齐。

---

## 3. 【定论】踏步闸门的判据与状态字

**伪代码**（`quad_step_ExitCheck.c`）关键片段：

```c
// 同样先做安全旁路（PASSIVE / DAMPING → 立即放行）
// stage1 入口：
QVar17 = this[0x149c8];        // 已释放标志
if (QVar17 == 0) {
    QVar3 = this[0x149b0];     // stage1 已完成标志
    dt    = *(float *)(*(long *)(this + 0x68) + 0x24);
    if (QVar3 == 0) {
        elapsed = (double)*(ulong *)(this + 0x147a0) * dt;     // tick × dt
        if (*(double *)(*(long *)(this + 0x14750) + 0xa0) <= elapsed) {   // min_step_time
            // 冻结 CPG 到站姿：[1,0,1,0,1,0,1,...] 交替向量
            *(undefined4 *)(this + 0x144f0) = 0;
            ... Eigen::CommaInitializer<Matrix<float,8,1>> 依次写入 1.0 / 0.0 ...
            *(undefined8 *)(this + 0x14510) = 0;  // 四个 8 字节清零
            *(undefined8 *)(this + 0x14518) = 0;
            *(undefined8 *)(this + 0x14520) = 0;
            *(undefined8 *)(this + 0x14528) = 0;
            this[0x149b0] = 1;                    // stage1_done = true
            *(undefined8 *)(this + 0x149b8) = 0;  // freeze 起始 tick 清零
        }
    }
}
// stage2 判据：
if (this[0x148b0] != 0) {                          // 有前/后足差数据
    if (front_diff < *(float *)(opt + 0x84)) {     // front_diff_thr
        ok = back_diff < *(float *)(opt + 0x88);   // back_diff_thr
    } else ok = false;
}
```

**确定的映射**：

| 结构 | 偏移 | 对应配置字段 | 类型 |
|---|---|---|---|
| `option` 基址 | `this+0x14750` | — | — |
| 前进/后退时的 `target` | `option+0x80` | （内部量，日志里的 `target={}`） | int32 |
| **`front_diff_thr`** | `option+0x84` | `step_gate.front_diff_thr` = 0.05 | float |
| **`back_diff_thr`** | `option+0x88` | `step_gate.back_diff_thr` = 0.05 | float |
| **`min_step_time`** | `option+0xa0` | `step_gate.min_step_time` = 0.9 | double |
| 全局 tick | `this+0x147a0` | （与航向补偿共用） | ulong |
| `dt` | `*(this+0x68)+0x24` | `BaseConfig.dt` = 0.01 | float |
| stage1 完成 | `this+0x149b0` | — | bool |
| freeze 起始 tick | `this+0x149b8` | — | ulong |
| 已释放 | `this+0x149c8` | — | bool |
| CPG 向量 | `this+0x144f0` 起 | — | float[8] |

**"冻结 CPG" 的真实含义**（此前只能猜）：把 CPG 八维写成 **1.0/0.0 交替**的固定向量 —— 即"振幅满、相位归零"的站姿，**不是清零**。这解释了日志里 "freeze CPG to stand" 的确切动作。

---

## 4. 【定论】变形控制器认识"目标动作名"

**伪代码**：`q2b_rotate_ReadObservations.c` 里出现字符串 **`BIPED_LOCOMOTION_WBC`**。
另有一个常量 `0x253828 = 0.2`（rad/s 量级）。

**含义**：变形控制器在**运行时按名字判断目标动作**（决定落位/收尾行为），而不是单纯靠相位走完。这补上了 `07_变身形相位机` 里"落位归因"的缺口：**变形 Runner 自己知道要落到哪**。

---

## 5. 【定论】安全看护的三通道（日志归属）

**伪代码** `guard_BodyPostureCheck.c` 确认：

| 字符串 | 位置 |
|---|---|
| `delta hard threshold` | 通道 1（姿态角硬门） |
| `gyro+delta soft threshold` | 通道 2（角速度 + 软角门） |
| `pitch_deg = {}, roll_deg = {}` | 姿态输入打印 |
| `ch2_gyro` / `ch3_foot` | 通道 2/3 的命中标签 |
| `PASSIVE_DEFAULT` / `DAMPING_DEFAULT` | 安全动作旁路 |

**仍属【未知】**：三个通道的**具体阈值偏移**（`SecurityGuardT1` 的 option 结构与 `quad_loco` 不同，需要单独做偏移映射）。这是下一轮的最小任务。

---

## 6. 【定论】`PredictActions` / `WriteActions` 的结构线索

| 函数 | 引用的 option 偏移 | 说明 |
|---|---|---|
| `PredictActions` | `0xdc`、`0x160`、`0x168` | 与动作裁剪/尺度相关；引用 `HIP_ROLL` |
| `WriteActions` | `0xd8` | 只有 2 条有效字符串（关节映射缺失、配置带 tag） |

**含义**：后处理的主要逻辑**不在** `option` 的大量字段里，而在**逐维数组**（`action_scale`/`kps`/`kds`/`tau_limit`）上——这就是 `WriteActions` 有 116 个分支的原因：它在遍历 14 个关节 × 多个属性。

---

## 7. 【定论】四足 `PreRunOnce` 到底重建了什么

**伪代码**（`quad_loco_PreRunOnce_all.c` 中 `size=1876` 那个）：

```c
ACRLController::PreRunOnce(this);                       // ① 基类：滤波器/历史
n_q = *(int *)(*(long *)(this + 0x68) + 0x28);          // q_nums = 14
if (n_q != *(long *)(this + 0x147b0)) {                 // ② 容量变了就重分配
    free(*(void **)(this + 0x147a8));
    __s = malloc(n_q << 2);                             //    14 × 4 字节 = float[14]
    *(this + 0x147a8) = __s;
    *(this + 0x147b0) = n_q;
}
memset(__s, 0, n_q << 2);                               // ③ 清零（每拍都清）
FUN_0019c6d0(&local_b8, *(this + 0x228));               // ④ 取容器 A
FUN_0019c970(auStack_a0, *(this + 0x538));              //    取容器 B
for (每个元素) {                                        // ⑤ 逐项算 std::_Hash_bytes
    uVar5 = std::_Hash_bytes(name, len, 0xc70f6907);     //    对关节名做哈希
    ... 按 *(this + 0xd8) 取模定位桶 ...
}
```

| 步骤 | 动作 | 含义 |
|---|---|---|
| ① | 调基类 `PreRunOnce` | 滤波器、会话、历史在这里重建 |
| ②③ | 分配并清零 `float[14]`（`this+0x147a8`，容量 `this+0x147b0`） | **按 `q_nums` 尺寸的缓冲**，每拍清零 → 极可能是"上一拍动作 / 滤波后的关节速度" |
| ④⑤ | 遍历两个容器，对**关节名字符串做哈希**（`std::_Hash_bytes`，种子 `0xc70f6907`） | **重建 `joint_name → 动作索引` 的哈希映射**（`this+0xd8` 是桶数） |

**这解释了此前两个悬案**：
1. `PreRunOnce` 为什么 1936 B（行走族最大之一）——它在**建哈希表**，不是简单重置；
2. `WriteActions` 里那句 `action_mapping_index_ not contains joint_name: {}` 的来源——就是这张表的查询失败。

---

## 8. 【定论】`TransitionAction` 的完整协议（66 KB 伪代码 + 35 条日志）

字符串全集按语义分六组：

| 组 | 日志 | 含义 |
|---|---|---|
| 前置 | `need transition from {} to {}` | 收到请求 |
| 前置 | `No transition rule from {} to {}, run current action ...` | **无规则 → 保持原动作继续跑**（不是失败） |
| 判重 | `current action is the same as target action, no need to transition` | 幂等 |
| 并发 | `action is running, running_count {}, can not switch action` | **运行计数守卫** |
| 并发 | `action is not running, running_count {}, can switch action` / `action can switch action` | 放行 |
| 退出 | `check exit target runner task: index = {}` | 检查目标侧 task 槽 |
| 退出 | `runner exit check success: {}` / `failed: {}` | **控制器自身**判定 |
| 退出 | `task exit check success: index = {}` / `failed: index = {}` | **执行组**判定 |
| 退出 | `clear exit flag: index = {}` | 状态位复位 |
| 进入 | `add target runner task: index = {}` | 加 task 槽 |
| 进入 | `curr runner task is not need exist: index = {}` / `target runner task is exist: index = {}` | 槽位去重 |
| 进入 | `runner enter check success/failed: {}` | **`EnterCheck` 真实存在** |
| 进入 | `task enter check success/failed: index = {}` | 执行组级 enter |
| 进入 | `clear enter flag: index = {}` | 状态位复位 |
| 提交 | `update current action: {}` / `transition, curr action {}, transition action {}` | 提交 |
| 共享 | `skip transition check: no task slot on current [{}] nor on transition [{}]` | 两级都无 task 槽 → 快速路径 |

**结论确认（与 `04` 一致，此处为伪代码级确认）**：检查是 **runner/task × exit/enter = 四种**，`EnterCheck` 不是推测。

---

## 9. 关于 `FillOutputDBFromTarget`（一个方法学提醒）

伪代码导出显示：该方法在本库里**只有 16 字节的 PLT 桩**（`decompiled=0`），真实实现**被内联进了 `WriteActions`**。

**教训**：Ghidra 按符号名过滤时，模板/内联函数可能"查不到"。此时应改为：
- 按**地址区间**导出（`DumpDecomp` 已支持 filter 为空 + 逐个函数），或
- 直接在 `WriteActions` 的伪代码里找对应语义。

这也是"为什么 `tau_clip` vs `tau_limit` 仍未定"的直接原因——它在这条被内联的链里。

---

## 10. 【重大】"启动过渡"的实现被完全解开

### 10.1 `transition_duration` 就是 `option+0xd8`

**伪代码**（`quad_loco_WriteActions.c`）：

```c
fVar21 = 0.0;
dVar18 = (double)NEON_ucvtf(*(undefined8 *)(this + 0x147a0));      // tick（全局拍数）
dVar18 = (dVar18 / 100.0) / (double)*(float *)(*(long *)(this + 0x14750) + 0xd8);
if ((0.0 <= dVar18) && (fVar21 = 1.0, dVar18 <= 1.0)) {
    fVar21 = (float)dVar18;                                        // alpha
}
```

**语义**：

```text
alpha = clamp( (tick / 100) / option[0xd8], 0, 1 )
       若落在 [0,1] 外 → alpha = 1.0（直接认为过渡完成）
```

| 项 | 值 | 说明 |
|---|---|---|
| `option+0xd8`（float） | `custom.transition_duration` | `quad_walk.yaml` = **0.2** |
| `100.0` | 控制频率 | 硬编码 100 Hz（不是读 `dt`） |
| `this+0x147a0` | 全局拍计数器 | 与航向补偿、踏步闸门共用 |

⇒ **过渡期间按 alpha 线性缩放动作幅度**（见 §10.2）。0.2 s = 20 拍完成。

> ⚠️ **注意**：`100.0` 是**硬编码**，不是 `1/dt`。若把控制频率改成 50 Hz 而不改这行，过渡时长会**翻倍**。这是一条会影响移植正确性的硬编码。

### 10.2 alpha 的作用点（**已修正：乘在 kp 上**，详见 [12_动作解码与PD公式](12_动作解码与PD公式.md) §2.2）

**稳态分支**（`WriteActions` 主循环，逐关节）：

```c
idx  = action_mapping_index_[joint_name];          // 关节名 → 动作通道号
A    = *(float *)(*(long *)(this + 0x920) + idx*4);   // fVar23
B    = *(float *)(*(long *)(this + 0x930) + idx*4);   // fVar20
C    = *(float *)(*(long *)(this + 0x950) + idx*4);   // fVar24
D    = *(float *)(*(long *)(this + 0x960) + idx*4);   // fVar21s
E    = *(float *)(*(long *)(*(long *)(this+0x7e0) + 0x90) + idx*4);   // ACConfig 数组1
F    = *(float *)(*(long *)(*(long *)(this+0x7e0) + 0xa8) + idx*4);   // ACConfig 数组2

out[6] = (B - D) * F + (A - C) * E;      // 合成量（位置目标/力矩，见下）
out[7] = E;
out[8] = F;
out[4] = A;  out[5] = B;
```

**过渡分支**（同一函数后段）只差一处：

```c
E_eff  = alpha * E;                       // ← fVar23 = fVar21 * ...+0x90[idx]
out[6] = (B - D) * F + (A - C) * E_eff;
```

⇒ **`transition_duration` 的作用 = 把 `ACConfig+0x90[]`（即 `robot.kps`）乘上 alpha**，即"过渡期内**刚度软启动**"，而不是"混合两个策略的输出"，也不是"缩放动作幅度"。

**这直接修正了一个常见误解**：T1 的过渡**不是** output blend（两个网络加权平均），而是**单一策略 + 尺度斜坡**——与 `08_各策略前后处理` 里"没有双模型混合开关"的结论一致，但现在是**代码级证据**。

### 10.3 `ACConfig` 的两个数组与 4 个 this 数组

| 位置 | 角色（按公式形状推断） | 置信度 |
|---|---|---|
| `this+0x920[]` (A) | 本拍某项状态（被写入 alpha 过，见下） | 【推断】 |
| `this+0x930[]` (B) | 另一状态量（默认位候选） | 【推断】 |
| `this+0x950[]` (C) | 上一拍量 | 【推断】 |
| `this+0x960[]` (D) | 上一拍量 2 | 【推断】 |
| `ACConfig+0x90[]` (E) | **动作尺度**（过渡时被 alpha 缩放） | 【较强】 |
| `ACConfig+0xa8[]` (F) | 与 E 配对的第二个增益/尺度 | 【推断】 |

> 另一个线索：`WriteActions` 开头有 `*(float *)(*(long *)(this + 0x920) + idx*4) = fVar21;` —— **0x920 数组会被写入 alpha**。说明它至少有"过渡进度缓存"的用途。

**仍未定**：这 6 个数组分别对应 YAML 的哪个字段（`action_scale` / `default_dof_pos` / `last_action` / `kps` / `kds`）。需要反推 `Init` 里的写入顺序——这是下一轮的唯一硬骨头。

---

## 11. 【定论】安全看护的阈值来源与三通道判据

**伪代码**（`guard_BodyPostureCheck.c`）：

```c
uVar11 = ResolveThresholds(this, form);       // 返回打包值
fVar16 = (float)((ulong)uVar11 >> 0x20);      // 高 32 位 = 姿态偏差阈值（度）
count_thr = (int)uVar11;                      // 低 32 位 = 连续计数阈值

lVar14 = *(long *)(this + 0x458);             // 看护配置结构
gyro_thr  = *(float *)(lVar14 + 0x38);        // 角速度门限（rad/s）
soft_thr  = *(float *)(lVar14 + 0x3c);        // 软角门限（度）
cnt2      = *(int   *)(lVar14 + 0x40);        // 第二计数阈值

// 通道1（姿态偏差硬门）：
delta_deg = ComputePostureDeltaDeg(this, &gravity_vec, form);
if (delta_thr < delta_deg) { ch1_count++; if (count_thr < ch1_count) fired = true; }
else { fired = false; ch1_count = 0; }

// 通道2（角速度 + 软角门）：
ang_vel_norm = |gyro|;
if ((gyro_thr <= 0.0 || ang_vel_norm <= gyro_thr) || (delta_deg <= soft_thr)) { ... }
```

**确定的结构偏移**：

| 位置 | 配置字段 | 值（T1 配置） |
|---|---|---|
| `this+0x458` | 看护配置基址 | — |
| `+0x38` (float) | `gyro_norm_threshold_rad_s` | **6.0** |
| `+0x3c` (float) | `fall_delta_soft_threshold` | **48.0** |
| `+0x40` (int) | 第二计数阈值 | `gyro_fall_count_threshold` = 3 |
| `ResolveThresholds` 返回值 | 高 32 位 = `*_fall_delta_threshold`（60.0）<br>低 32 位 = `*_fall_count_threshold`（3） | 按 **form**（biped/quadruped）分别解析 |

**关键设计（此前未知）**：阈值是**按形态动态解析**的（`ResolveThresholds(this, form)`），不是编译期固定——这解释了为什么配置里双足/四足各有一套 `fall_count/threshold/stand_arm_delta`。

**通道 3（脚相对躯干）** 在 `InitFootRelativeGuard` 里，用 **URDF + link 名 + FK**，阈值 `|z|>0.8`、`|x|<0.4`、`cnt>20`。

---

## 12. 【定论】逐关节内的数据流：`last_action` 找到了，配了两个数组

### 13.1 `this+0x147a8` 就是 `last_action`（`PreRunOnce` 清零的那个）

**伪代码**（`quad_loco_WriteActions.c` 第 113 行附近）：

```c
// 用 joint_name 查哈希表拿到动作通道号 idx
idx = *(哈希表[this+0xd0])[joint_name];   // rfl 的 _Map_base::operator[]，表在 this+0xd0
fVar19 = *(float *)(*(long *)(this + 0x147a8) + (long)*idx * 4);   // ← last_action[idx]
fVar21 = -fVar19;
if (ABS((double)fVar19 - (double)local_e8[uVar15 * 8 + 5]) <= 10.0) {
    fVar21 = fVar19;                                                // 偏差≤10 → 保持
}
*(float *)(*(long *)(this + 0x920) + (long)*idx * 4) = fVar21;      // 写进 0x920 数组
```

| 结论 | 证据 |
|---|---|
| `this+0x147a8` = **`last_action`**（float[q_nums]） | `PreRunOnce` 里 `malloc(q_nums<<2)` + `memset(0)` 的就是它（§7）；这里按通道号索引读取 |
| `this+0x920` = **`last_action` 的派生副本** | 由上一行写入；含"与参考相差 >10 则取反"的规则 |
| 存在一条 **±10 的符号翻转规则** | `ABS(a - ref) <= 10.0` 才保持，否则取反 —— 猜测用于"关节角跨 ±π 或方向约定不一致"时的归一 |

### 13.2 `ACConfig` 恰好只有两个 float 数组，且被复制到 runner 本地

**伪代码**（`quad_loco_Init.c` 的 `ACConfig::InitFor`）：

```c
puVar2 = *(undefined8 **)(*(long *)(this + 0x7e0) + 0x90);      // ACConfig->arr90.data
sVar20 = *(long *)(*(long *)(this + 0x7e0) + 0x98) - (long)puVar2;  //   .end - .data
uVar21 = (long)sVar20 >> 2;                                     //   /4 = 元素个数
free(*(void **)(this + 0x970));                                 // 重分配目标缓冲
puVar9 = malloc(sVar20);
*(this + 0x970) = puVar9;                                       // 缓冲指针
*(this + 0x978) = uVar21;                                       // 元素个数
... memcpy ...
// 同样一套再来一次：ACConfig+0xa8/+0xb0 → this+0x980 / this+0x988
```

| 事实 | 值 |
|---|---|
| `ACConfig` 里出现的数组偏移 | **只有两组**：`+0x90`/`+0x98`（data/end）与 `+0xa8`/`+0xb0` |
| 复制目的地 | `this+0x970`/`0x978` 与 `this+0x980`/`0x988`（指针 + 元素数） |
| 元素个数算法 | `(end - data) >> 2` → **float 数组** |

### 13.3 `WriteActions` 里的 6 个逐关节数组（最终清单）

| 位置 | 形态 | 已知语义 | 置信度 |
|---|---|---|---|
| `this+0x147a8` | `float*`（q_nums 个） | **`last_action`** | ✅ 强（§12.1） |
| `this+0x920` | `float*` | `last_action` 的派生副本（含 ±10 翻转） | ✅ 强（§12.1） |
| `this+0x930` | `float*` | 参考/默认量 | 【推断】 |
| `this+0x950` | `float*` | 上一拍量 | 【推断】 |
| `this+0x960` | `float*` | 上一拍量 2 | 【推断】 |
| `ACConfig+0x90[]` | `float[]`（复制到 `+0x970`） | **过渡 alpha 乘在它上面** → 动作尺度类 | ✅ 较强（§10.2） |
| `ACConfig+0xa8[]` | `float[]`（复制到 `+0x980`） | 与上一个配对的第二尺度/增益 | 【推断】 |

### 13.4 仍未定：这两组 ACConfig 数组到底是哪两个 YAML 键

**候选**（YAML 里长度都是 14 的数组）：`robot.kps`、`robot.kds`、`robot.default_dof_pos`、`robot.tau_clip`、`action.activation`、`BaseConfig.action_scale`。

**为什么还没定**：需要把 rfl 的"字段序号"映射到 `ACConfig` 的内存偏移。已导出 19 个 `Option` 字段读取器（`quad_loco_option_readers.c`），但它们只是按名字分派，真正的写入在内层解析函数里，需要再追一层。

**已知的强约束**：过渡 alpha 乘在这个数组上 ⇒ 它**几乎只能是 `action_scale`**（过渡缩放动作幅度才有物理意义；缩放 kp/kd 会变成"软硬突变"）。这一条把候选从 6 个压到 1~2 个。

---

## 13. 未知项清算表（最终版）

| # | 原未知项 | 状态 | 结论 |
|---|---|---|---|
| 1 | `S` 是否乘 dt | ✅ **已定论** | 乘了 dt（`X += k·v` 要求 k=dt，两处同一 k） |
| 2 | option 完整字段偏移表 | ⚠️ **部分** | 已定 `0x60/0x68/0x70/0x78/0x80/0x84/0x88/0xa0/0xac/0xd8/0xdc/0x160/0x168` |
| 3 | `tau_clip` vs `tau_limit` 使用点 | ⚠️ **部分** | `ACConfig` 只有 2 个数组（`+0x90`/`+0xa8`），已确定其复制路径与公式位置；究竟是哪两个 YAML 键还差一层（§12.4） |
| 4 | 踏步三阶段判据 | ✅ **已定论** | 见 §3（min_step_time / front_diff / back_diff / CPG 冻结向量） |
| 5 | 变形相位分段 | ⚠️ **部分** | 时钟=dt 累加+两次 fdiv；分段边界未定位 |
| 6 | 落位归因 | ✅ **已定论** | 变形控制器**按目标动作名**判断（`BIPED_LOCOMOTION_WBC`） |
| 7 | 116 个后处理分支归属 | ⚠️ **部分** | 已定"逐关节遍历"结构；逐分支未列 |
| 8 | `PreRunOnce` 重建内容 | ✅ **已定论** | 基类重建 + 清零 float[q_nums] 缓冲 + 重建关节名哈希映射（§7） |
| 9 | 看护三通道阈值 | ✅ **已定论** | `this+0x458`：`+0x38` 角速度门限、`+0x3c` 软角门限、`+0x40` 计数；形态相关阈值由 `ResolveThresholds(form)` 打包返回（§11） |
| 10 | 会话池并发/锁 | ❌ 未定 | 已导出 `LoadSessionFromPool`，未解读 |
| 11 | 切换协议分支顺序 | ✅ **已定论** | 六组日志完整还原 runner/task × exit/enter 四检查（§8） |
| 12 | 历史缓冲填充策略 | ⚠️ **部分** | `UpdateHistoryObs` 已导出 |

**已彻底清掉**：#1、#4、#6、#8、#9、#11（6 项）。
**有实质进展**：#2、#3、#5、#7、#12（5 项）。
**仍待做**：#10（会话池并发）1 项；另有"6 个数组 ↔ YAML 字段"的最终对应（§10.3）。

---

## 14. 下一步

| 优先级 | 任务 | 输入文件 |
|---|---|---|
| ~~P0~~ ✅ | ~~看护三通道阈值~~ | 已完成（§11） |
| ~~P0~~ 部分 | `last_action` 与数组复制路径 | 已完成（§12），只剩"2 个数组 ↔ YAML 键" |
| P0 | 6 个数组 ↔ YAML 字段的最终对应（含 tau） | 反推 `Init` 写入顺序 |
| P1 | 变形相位分段边界 | `q2b_rotate_ReadObservations.c` |
| ~~P1~~ ✅ | ~~切换协议逐段~~ | 已完成（§8） |
| P2 | 会话池锁与并发 | `quad_loco_LoadSession*.c`（需再导一次） |

---

*生成：2026-12-09。所有引用均可在 `../14_反编译/` 对应 `.c` 文件中按函数名检索。*


==============================================================================
## FILE: 12_动作解码与PD公式.md
==============================================================================

# 12 · 动作解码与 PD 公式（伪代码定论）

**日期**：2026-12-09　**证据**：**全部为【伪代码】**（Ghidra 12.2 反编译）
**产物**：`../14_反编译/quad_loco_WriteActions.c`、`quad_loco_PredictActions.c`、`quad_loco_ReadObservations.c`、`quad_loco_Init.c`
**本文取代**：[11_反编译发现汇总](11_反编译发现汇总.md) §10.2 与 §12 中对"alpha 缩放动作尺度"的判断。

---

## 0. 一句话

**T1 的后处理是"输出 → 裁剪 → 组装目标 → 算 PD 力矩 → 下发"，PD 用的是 `robot.kps`/`robot.kds`；过渡期的 `alpha` 乘在 kp 上（刚度软启动），不是乘在动作幅度上；力矩在 Runner 里不裁剪。**

---

## 1. `ACConfig` 内存布局（已确证部分）

| 偏移 | 类型 | 字段 | 证据强度 |
|---|---|---|---|
| `+0x08` | float | **`action_clip`** | ✅ **确证**：`PredictActions` 用它做 `clamp` 的上下界 |
| `+0x90` | `std::vector<float>`(begin/end/cap 各 8 字节) | **`robot.kps`** | ✅ **强**：`WriteActions` 里 `out[7] = kps[idx]`，与力矩公式自洽 |
| `+0xa8` | `std::vector<float>` | **`robot.kds`** | ✅ **强**：`out[8] = kds[idx]`，公式自洽 |
| `+0xc0` | `std::vector<float>` | **`robot.default_dof_pos`** | ✅ **确证**：`ReadObservations` 里 `obs_pos = (q_measured − default_dof_pos) × dof_pos_scale` |
| `+0xd8` | `std::vector<float>` | **`robot.tau_clip`**（按 `kps→kds→default→tau` 顺序推得） | 【推断】强（步长一致），且**无任何已反编译函数引用它** |
| `+0xf0` / `+0xf8` | float | `robot.default_kp` / `default_kd` | 【推断】 |

**布局推理**：`robot` 子结构里四个 `vector<float>` 按 0x18 字节等距排列（0x90 → 0xa8 → 0xc0 → 0xd8），与 rfl 恢复的字段顺序 `kps, kds, default_dof_pos, tau_clip, default_kp, default_kd` 完全一致。

### 1.1 直接证据：`default_dof_pos` 在观测里的用法

```c
// quad_loco_ReadObservations.c
obs[pos_block + i] = ( *(float *)(*(long *)(this + 0x950) + i*4)          // q_measured
                     - *(float *)(*(long *)(0x7e0) + 0xc0)[i] )           // ACConfig->default_dof_pos
                   * *(float *)(lVar25 + 0x24);                           // obs_scales.dof_pos
```

⇒ `this+0x950` = **实测关节位置**，`ACConfig+0xc0` = **default_dof_pos**，缩放因子在 `obs_scales.dof_pos`。

---

## 2. PD 力矩公式（逐关节，`WriteActions`）

### 2.1 稳态（`alpha = 1`）

```c
idx = 哈希表[this+0xd0][joint_name];        // 关节名 → 动作通道号

A = *(float *)(*(long *)(this + 0x920) + idx*4);   // q_target
B = *(float *)(*(long *)(this + 0x930) + idx*4);   // dq_target
C = *(float *)(*(long *)(this + 0x950) + idx*4);   // q_measured
D = *(float *)(*(long *)(this + 0x960) + idx*4);   // dq_measured
E = (ACConfig + 0x90)[idx];                        // kps
F = (ACConfig + 0xa8)[idx];                        // kds

out[4] = A;                                        // 位置目标
out[5] = B;                                        // 速度目标
out[6] = (B - D) * F + (A - C) * E;                // ★ PD 力矩 tau
out[7] = E;                                        // kp
out[8] = F;                                        // kd
```

**⇒ `tau = kp·(q_target − q_measured) + kd·(dq_target − dq_measured)`** —— 标准 PD，逐关节、按名字索引、增益来自 `robot.kps/kds`。

### 2.2 过渡期（`alpha < 1`）—— **乘的是 kp**

```c
kp_eff = alpha * (ACConfig + 0x90)[idx];           // ← 只有这一处不同
out[6] = (B - D) * F + (A - C) * kp_eff;
out[7] = kp_eff;                                   // 下发的 kp 也是缩放后的
out[8] = F;
```

**修正**：此前（[11](11_反编译发现汇总.md) §10.2）判断"alpha 缩放的是动作尺度"，**错误**。
正确语义：**过渡期按 `alpha` 给 kp 做斜坡（刚度软启动）**，并且下发出去的 `kp` 就是缩放后的值 —— 即硬件看到的刚度本身在渐变。

> 这解释了为什么"落位瞬间不跳变"靠的不是插值姿态，而是**开头几拍的刚度很低**，PD 力矩自然小。

---

## 3. 两个过渡斜坡，**时间基准不一致**

| 位置 | 时长字段 | 时间基准 | 公式 |
|---|---|---|---|
| `PredictActions` | `option+0xdc` | **`tick × dt`**（正确） | `alpha2 = clamp(tick·dt / option[0xdc], 0, 1)`，且 `if <0.001 then 0.001` 防零除 |
| `WriteActions` | `option+0xd8` | **硬编码 `/ 100.0`** | `alpha = clamp((tick/100) / option[0xd8], 0, 1)` |

```c
// PredictActions
fVar19 = *(float *)(*(long *)(this + 0x14750) + 0xdc);
if (fVar19 < 0.001) fVar19 = 0.001;                       // 防零除
fVar19 = ((float)tick * *(float *)(*(long *)(this + 0x68) + 0x24)) / fVar19;
if (1.0 <= fVar19) fVar19 = 1.0;
```

**两点结论**：

1. **存在两个独立过渡**：一个在"动作解码"（PredictActions），一个在"动作下发"（WriteActions），各用自己的时长字段。
2. **`WriteActions` 的 `/100.0` 是硬编码 100 Hz**，与 `PredictActions` 用 `dt` 的做法不一致 —— 改控制频率时**必须同步改这一处**，否则刚度斜坡时长翻倍/减半。
3. `option+0xd8` 与 `+0xdc` 相邻，推测分别对应两档过渡时长（具体 YAML 键待定）。

---

## 4. `action_clip` 的真实位置：`PredictActions` 的 clamp

```c
// quad_loco_PredictActions.c
fVar14 = *(float *)(*(long *)(this + 0x7e0) + 8);       // ACConfig->action_clip
fVar11 = raw_net_output[i];
fVar18 = clamp(fVar11, -fVar14, +fVar14);               // ← 网络输出裁剪在此
*(float *)(*(long *)(this + 0x88) + i*4) = fVar18;     // 写入 this+0x88
```

| 项 | 值（102 四足） |
|---|---|
| `ACConfig+0x08` | `action_clip` = **50.0** |
| 裁剪位置 | 推理之后、解码之前（`PredictActions`） |
| 目标缓冲 | `this+0x88`（float[q_nums]） |

**这也解释了配置差异**：`bi_mimic` 的 `action_clip = 20`、`bi_npz_mimic` 的 1e11（等于不裁）、变形 21 的 200 —— 就是同一个 clamp 的上界。

---

## 5. 力矩**不在 Runner 里裁剪**（`tau_clip` vs `tau_limit` 的答案）

### 5.1 事实

| 观察 | 证据 |
|---|---|
| `WriteActions` 里 `out[6]`（PD 力矩）算完**直接塞进命令结构**，没有任何 `min/max` | 全文无 `clip`、无 `tau` 字样，无 `fmin/fmax` |
| `ACConfig+0xd8`（`robot.tau_clip`）**不被任何已反编译函数引用** | 跨 8 个函数的偏移扫描，只有 `0x08/0x90/0xa8/0xc0` 被用到 |
| `WalkConfig.root.tau_limit` 是 `Option` 的第 19 个字段（index 18），其读取器 `read<18>` 存在，但**没有任何消费者** | 字符串 `tau_limit` 的 rfl 包装符号 `Field<...>::name_` 已定位；运行时无代码引用该 vector |

### 5.2 结论

**`tau_clip` 与 `tau_limit` 在 Runner 的写动作路径上都不生效。** 力矩限幅发生在 **Runner 下游**（`JointCommandArray` → 设备层/HAL），与架构文档里"低层限流与急停"的说法一致，但现在有代码级证据。

⚠️ **实践含义**：
- 调 `tau_limit` 或 `robot.tau_clip` **不会改变 Runner 算出的 `out[6]`**，只会影响下游是否钳位；
- 排查"力矩为什么被限住"必须去看 `device_manager` / HAL，而不是 runner 配置；
- 若要做"Runner 侧力矩包络"，Collie 需要**新增**这一步，T1 没有。

---

## 6. 命令结构（9 槽）与写出路径

`WriteActions` 逐关节填一个 9 槽结构（`local_c0[i*9 + k]`）：

| 槽 | 内容 |
|---:|---|
| 0 | 关节名字符串 |
| 1~3 | （字符串内部布局 / 保留） |
| 4 | q_target |
| 5 | dq_target |
| 6 | **tau（PD 计算值）** |
| 7 | kp（过渡期是 `alpha·kp`） |
| 8 | kd |

随后经 `ACRLController::FillOutputDBFromTarget` / `FillJointCommandParams` 写入 `RW<JointCommandArray>`。

---

## 7. 对 Collie 的可执行建议

| # | 建议 | 依据 |
|---|---|---|
| 1 | **过渡用刚度斜坡，不要用输出混合** | §2.2：T1 就是 `alpha·kp`，简单且不会产生"两个策略打架" |
| 2 | **时间基准只用一种** | §3：T1 同时存在 `tick·dt` 与 `tick/100`，是缺陷；Collie 统一用 `tick·dt` 并做启动断言 |
| 3 | **力矩包络要显式做** | §5：T1 在 Runner 层没有；Collie 应补 `tau_limit` 的 runner 侧钳位与诊断 |
| 4 | **`action_clip` 语义要文档化** | §4：它是"训练分布上界"，不是安全限幅；两者不能混为一谈 |
| 5 | **增益与裁剪必须走"按名索引"而不是按序** | §2.1：T1 用 `joint_name → 通道` 哈希表，多机型可复用 |

---

## 8. 仍未定

| # | 问题 | 说明 |
|---|---|---|
| 1 | `option+0xd8` / `+0xdc` 分别对应哪个 YAML 键 | 相邻两个 float；`+0xd8` 已知被当"过渡时长"用，`+0xdc` 也是 |
| 2 | `this+0x930`（dq_target）与 `this+0x960`（dq_measured）的来源 | 需追 `ReadObservations`/`PredictActions` 的写入点 |
| 3 | `ACConfig+0x08` 之外还有哪些标量（`obs_clip`、`default_kp/kd`） | 需扫更多函数的 `0x7e0 + 0xNN` |

---

*生成：2026-12-09。复跑：`python ../scripts/decompile_at.py <lib> ghproj out.c 0x1a3400 …`（Ghidra 地址 = ELF vaddr + 0x100000）。*


==============================================================================
## FILE: 13_会话池与并发模型.md
==============================================================================

# 13 · 会话池与并发模型（伪代码定论）

**日期**：2026-12-09　**证据**：**【伪代码】**（Ghidra 12.2）
**产物**：`../14_反编译/quad_loco_SessionPoolManager.c`（70 KB）、`quad_loco_SessionPool.c`

---

## 0. 一句话

**会话池是一个 `pthread_rwlock` 保护的进程级单例，分 PRESET（预加载、常驻）与 DYNAMIC（按需创建）两类；容量满时只淘汰 DYNAMIC，按 FIFO/LRU 顺序，并同步删掉 `model_path` 映射；读多写少用读写锁，命名上有 `...Unlocked` 的函数约定"调用者已持锁"。**

---

## 1. `SessionPoolManager` 的方法面（地址/大小）

| 方法 | 地址 | 大小(B) | 作用 |
|---|---|---:|---|
| `Instance` | `0x13a130` | 144 | 单例入口 |
| `{ctor}` / `{dtor}` | `0x13a0a4` / `0x142a90` | 132 / 364 | 生命周期 |
| `Initialize` | `0x13f8b0` | **5620** | 建池、预加载（最大） |
| `PreloadModel` | `0x13cf04` | 2012 | 预加载单个模型 |
| `PreloadPresetModel` | `0x13d6e0` | 260 | 预加载预设 |
| `GetSession`（两处重载） | `0x13ce00` / `0x13f440` | 260 / 1136 | 取会话（读锁） |
| `HasSession` | `0x13cd60` | 152 | 存在性检查 |
| `CreateSessionInternal` | `0x13cae4` | 428 | 内部创建 |
| `CreateDynamicSession` | `0x13e434` | **4104** | 动态创建 + 触发淘汰 |
| `EvictOldestDynamicSession` | `0x13d7e4` | 2084 | 淘汰最老的 DYNAMIC |
| `ReleaseSession` | `0x13e010` | 1060 | 释放引用 |
| `Clear` | `0x13bdd0` | 500 | 清空 |
| `GetAllSessionKeys` | `0x13bfc4` | 928 | 列举 |
| `GetSessionStats` | `0x13cc90` | 200 | 统计 |
| `GetCachedSessionCount` | `0x13a1c0` / `0x13a210` | 80 / 124 | 缓存计数 |
| **`GetDynamicSessionCountUnlocked`** | `0x13a290` | **40** | ⚠️ 名字里的 `Unlocked` 说明**调用者必须已持锁** |

---

## 2. 并发模型

### 2.1 同步原语统计（`SessionPoolManager.c` 全文）

| 原语 | 出现次数 |
|---|---:|
| `pthread_rwlock_t` | 54 |
| `pthread_rwlock_rdlock` | 4 |
| `pthread_rwlock_wrlock` | 7 |
| `pthread_rwlock_unlock` | 18 |
| `unique_lock`（RAII 包装） | 44 |

**结论**：**读写锁（rwlock）**，不是互斥锁 —— 读路径（取会话、查存在、查统计）可并发，写路径（创建/淘汰/释放/清空）独占。

### 2.2 命名约定

`GetDynamicSessionCountUnlocked()` 只有 **40 字节**，是典型的"无锁访问器"：**调用方已经在临界区内**。这类命名在 T1 里是显式的（对比 `GetDynamicSessionCount()` 的加锁版本若存在）。

⚠️ **Collie 启示**：这种"Locked / Unlocked 双版本"命名必须配**断言或线程标注**，否则极易在错误的调用点用错。T1 只靠名字约定。

### 2.3 单例 + 全局锁

```c
pSVar9 = (SessionKey *)predictor::SessionPoolManager::Instance();
predictor::SessionPoolManager::GetSession(pSVar9, key);
predictor::SessionPoolManager::CreateDynamicSession(pSVar9);
```

`Instance()` 返回进程级单例 ⇒ **所有 Runner 共享同一把 rwlock**。这意味着：
- 一个 Runner 做模型加载/淘汰时，**其它 Runner 的取会话会被阻塞**（写锁优先时）；
- 切换策略的高频路径（`GetSession`）走读锁，正常情况下不互斥。

**⇒ 这是可伸缩性上的一个明确瓶颈**：策略切换与推理取会话共享一把锁。

---

## 3. 两类会话与淘汰策略

### 3.1 两类

| 类型 | 特征 | 是否可淘汰 |
|---|---|---|
| **PRESET** | 启动时按 `motion_list.yaml` 预加载 | ❌ 常驻 |
| **DYNAMIC** | 运行时按需创建 | ✅ 满时淘汰最老的 |

日志原文（伪代码里的格式串，全部可核）：

```text
[SessionPool] Created DYNAMIC session (new): {} (key: {}), current count: {}/{}
[SessionPool] Evicted DYNAMIC session: {} (count: {} -> {}, est. memory: ~{}MB -> ~{}MB)
[SessionPool] No DYNAMIC sessions to evict
[SessionPool] Oldest session is not DYNAMIC type: {}
[SessionPool] Released session: {}
[SessionPool] Removed model_path mapping for evicted session: {}
[SessionPool] FIFO: evicted '{}' -> created '{}' (pool: {}/{})
[SessionPool] LRU inconsistency: key '{}' not in cache
```

### 3.2 淘汰的几个实现细节（都可从日志反推）

| 观察 | 含义 |
|---|---|
| `current count: {}/{}` | **有明确容量上限**，每次创建都打印占位比 |
| `est. memory: ~{}MB -> ~{}MB` | **按估算内存跟踪**，不只是计数 |
| `Oldest session is not DYNAMIC type` | "最老"可能是 PRESET → 跳过，只淘汰 DYNAMIC |
| `Removed model_path mapping for evicted session` | 除了会话本身，还要**清理 `model_path → session` 反向映射**（否则脏指针） |
| `FIFO: evicted ... -> created ...` | 淘汰顺序**自称 FIFO** |
| `LRU inconsistency: key '{}' not in cache` | 但同时维护了一条 **LRU 链**，两者可能不一致 ⇒ 代码里做了**一致性自检** |

⚠️ **FIFO 与 LRU 并存**是这份代码里最值得注意的一点：日志说 FIFO，错误信息说 LRU。合理推断是"**按创建顺序淘汰，但用 LRU 链做加速/校验**"，也可能是历史遗留。**这一点是缺陷候选**（对多策略轮换场景，FIFO 会淘汰掉正在常用的会话）。

---

## 4. 加载路径的三级回退（与 [03_后处理链](03_后处理链_网络输出到关节命令.md) 呼应）

```c
// quad_loco_SessionPool.c: LoadSessionFromPool
mgr = SessionPoolManager::Instance();
sess = mgr->GetSession(key);              // ① 池命中
if (!sess) sess = mgr->CreateDynamicSession();   // ② 动态创建
// ③ 仍失败 → 由 DoInference 回退到 base predictor
```

`LoadSessionFromPool` 本体 **2412 B**，大部分代码在错误处理与 key 组装。

---

## 5. 对 Collie 的具体建议

| # | 建议 | 依据 |
|---|---|---|
| 1 | **池锁要分片或按会话加锁** | §2.3：全局单 rwlock 会让"加载新模型"阻塞所有 Runner 的取会话 |
| 2 | **淘汰策略明确选一个：LRU 或 FIFO，不要并存** | §3.2：T1 两套都在，日志与错误信息互相矛盾 |
| 3 | **`Unlocked` 类访问器必须加断言** | §2.2：T1 只靠命名约定，误用即数据竞争 |
| 4 | **淘汰必须级联清理反向映射** | §3.2：T1 显式做了 `model_path` 映射清理，说明踩过坑 |
| 5 | **内存上限要跟容量上限一起控制** | §3.2：T1 同时跟踪 `count` 与 `est. memory` |
| 6 | **预加载集合要可解释** | §3.1：PRESET 永不被淘汰 ⇒ 预加载选错会长期占内存 |

---

## 6. 仍未定

| # | 问题 | 需要的证据 |
|---|---|---|
| 1 | 容量上限与内存上限的具体数值（是否配置项） | `Initialize` 里的常量/配置读取点 |
| 2 | FIFO 与 LRU 链的先后关系 | `EvictOldestDynamicSession` 的链表遍历顺序 |
| 3 | 是否存在"写锁饥饿"保护（`pthread_rwlockattrr` 设置） | `Initialize` 里 rwlock 初始化属性 |
| 4 | 动态会话的 key 组成（模型名+类型+设备？） | `SessionKey` 的构造与哈希 |

---

*生成：2026-12-09。复跑：`python ../scripts/decompile_at.py <lib> ghproj out.c 0x23ce00 0x23e434 …`。*
