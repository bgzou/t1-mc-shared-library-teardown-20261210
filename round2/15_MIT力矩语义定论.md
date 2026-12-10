# 15 · MIT 力矩语义定论（推翻"无 torque 槽"）

**日期**：2026-12-10　**证据**：【伪代码】+【IDL】
**产物**：`../14_反编译/dm_joint_subscriber.c`（`TopicManager::JointSubscriberHandle`）
**⚠️ 本文修正 [14](../07_SO逆向分析/12_深挖/14_任务交接与输出所有权.md) §4.3–4.5 与 [12](../07_SO逆向分析/12_深挖/12_动作解码与PD公式.md) §5.3 中"8 字节无 torque 槽"的判断。**

---

## 0. 一句话

**T1 的 MIT 包是 8 字节 = `position(16 bit) + 4 × 12 bit`，四个 12 位字段分别是 `velocity / kp / kd / torque`。力矩确实下发，而且它的限幅就是 12 位编码的量化范围（来自 `JointMitParams.tor_min/tor_max`）。**

---

## 1. 编码器真身

`hal::device_manager::motor_module::manager::t1::TopicManager::JointSubscriberHandle`
`libdevice_manager_pkg.so` ELF `0x15b150` / Ghidra `0x25b150`，**1748 B**

它是 `/aima/hal/joint/command`（`JointCommandArray`）的订阅回调，逐关节编码：

```c
do {
    lVar12 = lVar18 + 0x44;
    lVar11 = plVar7[7];
    pfVar3 = (float *)(*(long *)(lVar11 + 0x60) + lVar18);   // 偏置/offset
    fVar24 = *(float *)(*(long *)(lVar11 + 0x78) + lVar18);  // 逐关节 scale
    lVar2  = *(long *)(lVar11 + 0xc0) + lVar9;               // ★ JointMitParams 区间表

    iVar6  = (int)(((( *pfVar17 - offset - *pfVar3) * fVar24 - zero) * 65535.0)
                   / (*(float *)(lVar2 + 4)  - zero));                     // pos : 16 bit
    uVar14 = (uint)(((fVar24 * pfVar17[1] - *(float *)(lVar2 + 8))  * 4095.0)
                   / (*(float *)(lVar2 + 0xc)  - *(float *)(lVar2 + 8)));  // vel : 12 bit
    iVar16 = (int)(((pfVar17[2] - *(float *)(lVar2 + 0x18)) * 4095.0)
                   / (*(float *)(lVar2 + 0x1c) - *(float *)(lVar2 + 0x18)));// kp  : 12 bit
    uVar15 = (uint)(((pfVar17[3] - *(float *)(lVar2 + 0x20)) * 4095.0)
                   / (*(float *)(lVar2 + 0x24) - *(float *)(lVar2 + 0x20)));// kd  : 12 bit
    iVar10 = (int)(((fVar24 * pfVar17[4] - *(float *)(lVar2 + 0x10)) * 4095.0)
                   / (*(float *)(lVar2 + 0x14) - *(float *)(lVar2 + 0x10)));// ★ tor : 12 bit

    *puVar19 = CONCAT17(... CONCAT11((char)iVar6, (char)(iVar6 >> 8)) ...);  // 拼成 8 字节
    pfVar17 += 0x10;      // 每关节 16 个 float 的参数跨度
    puVar19 += 1;         // 每关节 8 字节输出
} while (lVar9 != 0xf0);  // 8 关节 × 0x28 = 0xf0? -> 循环 8 次
```

### 1.1 位宽账本（严丝合缝）

| 字段 | 位宽 | 量化步长 |
|---|---:|---|
| `position` | **16** | `(pos_max − pos_zero) / 65535` |
| `velocity` | **12** | `(vel_max − vel_min) / 4095` |
| `kp` | **12** | `(kp_max − kp_min) / 4095` |
| `kd` | **12** | `(kd_max − kd_min) / 4095` |
| `torque` | **12** | `(tor_max − tor_min) / 4095` |
| **合计** | **16 + 4×12 = 64 bit = 8 字节** | ✅ 与 `Running()` 的 8 字节/关节完全吻合 |

### 1.2 区间来源就是 `JointMitParams.msg`

`aimdk_msgs/msg/JointMitParams.msg`：
```
int16 pos_max, pos_min
int16 vel_max, vel_min
int16 tor_max, tor_min
int16 kp_max,  kp_min
int16 kd_max,  kd_min
```

代码里用到的 5 组区间，偏移与声明顺序一一对应：

| 代码偏移 | 字段 |
|---|---|
| `lVar2 + 0x00 / +0x04` | `pos_min / pos_max` |
| `lVar2 + 0x08 / +0x0c` | `vel_min / vel_max` |
| `lVar2 + 0x10 / +0x14` | **`tor_min / tor_max`** |
| `lVar2 + 0x18 / +0x1c` | `kp_min / kp_max` |
| `lVar2 + 0x20 / +0x24` | `kd_min / kd_max` |

---

## 2. 由此修正的三条结论

| # | 旧（错） | 新（对） |
|---|---|---|
| 1 | "CAN 帧里没有力矩槽，电机内部算力矩" | **力矩在包里（12 bit），显式下发** |
| 2 | "`tau_limit`/`tau_clip` 无消费者 ⇒ 力矩不设限" | **力矩限幅 = 12 位编码的量化范围**，由 `JointMitParams.tor_min/tor_max` 定义；runner 里的 `tau_limit` 是**冗余配置**，所以没有消费者 |
| 3 | "`JointCommand.effort` 可能被丢弃" | **`effort` 被编码进第 5 个字段**，没有被丢弃 |

### 2.1 为什么之前会判错

`Running()` 里只有"拷 8 个 8 字节块 + 填 `canfd_frame`"，看起来像"4 个 int16 字段"。
实际是**位域打包**（16+12+12+12+12），不是 4 个对齐的 int16。
**教训：从"字节数 ÷ 2"推断字段数，在遇到位域协议时必然出错。**

---

## 3. 精度影响（对 Collie 有用）

| 字段 | 位宽 | 典型区间 | 分辨率 |
|---|---:|---|---|
| position | 16 | ±π (±3.14 rad) | ≈ 0.0001 rad |
| velocity | 12 | ±20 rad/s | ≈ 0.0098 rad/s |
| kp | 12 | 0–500 | ≈ 0.12 |
| kd | 12 | 0–20 | ≈ 0.005 |
| torque | 12 | ±60 N·m | ≈ 0.029 N·m |

**⇒ 低增益区（例如过渡期 `alpha·kp` 很小时）的 kp 量化误差相对很大**：
`alpha = 0.05`、`kp = 100` 时，有效 kp = 5，量化步长 0.12 ⇒ **相对误差 2.4%**。
这是"刚度斜坡"在 T1 上的一个物理下限，Collie 若用同样协议要评估。

> 上表区间为**典型值推断**（`[推断]`），精确值需读该机型 `JointMitParams` 实际下发值。

---

## 4. 未闭合（缩小到一个）

| # | 问题 | 状态 |
|---|---|---|
| ~~P0-1~~ | ~~4×int16 的字段语义~~ | ✅ **已解决**（16+4×12，pos/vel/kp/kd/tor） |
| P0-1b | `fVar24`（逐关节 scale）与 `pfVar3`（offset）来自哪份配置 | 未追；候选 `mit_scale` / `zero_offset` 类字段 |
| P0-1c | `JointMitParams` 的实际数值（per-joint 区间） | 需读设备上报或 `robot_model` 配置 |

---

*生成：2026-12-10。复跑：`python ../scripts/decompile_addrs.py "$env:TEMP\ghproj_dm" DM libdevice_manager_pkg.so out.c 0x25b150`。*
