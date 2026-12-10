# ROUND 2 · 可直接替换的修订文字

**用途**：下一轮 GPT **必须把这四段原文替换进完整的 HTML**，不是"描述怎么替换"。
**证据等级**：`[伪代码]` `[指令]` `[配置]` `[SO]` `[推断]` `[UNKNOWN]`

---

## 替换 §3.4｜QuadWalk 航向保持

### 原文问题

上一轮把公式写成单一的"误差 × 增益"，省略了**门控顺序**、**yaw_ref 锁定时机**、**降采样与门控的先后**，也没有区分"已证实"与"未取证"的环节。

### 替换正文

QuadWalk 的航向保持（`QD1_QUAD_WalkRLController::ApplyYawOdomCompensation`，`libmc_runner_rl_quad_loco.so` ELF `0xa1880` / Ghidra `0x1a1880`，2392 B）是一个**带三重门控的周期性补偿**，不是每帧都跑。

**① 配置结构（已定位）**

`option = *(void**)(this + 0x14750)` `[伪代码]`

| 偏移 | 语义 | 证据 |
|---|---|---|
| `+0x60` | `enable`（bool） | `[伪代码]` |
| `+0x68` | `min_forward_cmd`（double） | `[伪代码]` + `[配置]` |
| `+0x70` | `user_y_deadband`（double） | `[伪代码]` + `[配置]` |
| `+0x78` | `user_yaw_deadband`（double） | `[伪代码]` + `[配置]` |
| `+0xac` | `yaw_comp_decimation`（int） | `[伪代码]` |

**② 执行顺序（这是原文最缺失的部分）**

```text
1. 取 dec = option[+0xac]
2. 若 dec >= 1:
      若 (tick % dec) != 0  → 直接跳过本帧（★ 降采样判断在门控之前）
3. 若 enable == false      → 跳过
4. 若 |vx| <= min_forward_cmd → 跳过
5. 若 |vy| >= user_y_deadband → 跳过
6. 若 |yaw_cmd| >= user_yaw_deadband → 跳过
7. 进入补偿：
      yaw_now = atan2f(2(qx·qy + qz·qw), 1 − 2(qy² + qz²))
      若这是首次进入（this[0x14920] == 0）：
          this[0x14920] = 1
          this[0x14928] = yaw_now        // ★ yaw_ref 在此锁定
          日志 "[QuadWalkYawOdom] start yaw_ref:{:.3f} cmd_x:{:.3f}"
8. 用 yaw_ref 与 yaw_now 的差做补偿，叠加到 yaw 命令
```

| 环节 | 状态 |
|---|---|
| 步骤 1~6 的顺序 | **已证实** `[伪代码]`（`n % dec` 分支在 `enable` 之前） |
| 步骤 7 的 `yaw_ref` 锁定 | **已证实** `[伪代码]`（`this[0x14928]` 只在 `this[0x14920]==0` 时写） |
| 步骤 7 的四元数→yaw 公式 | **已证实** `[伪代码]`（`atan2f(q02q1+q32q2, 1-(q12q1+q22q2))`） |
| **步骤 8 的补偿公式（增益/限幅/斜率/`max_yaw_err`）** | **`[UNKNOWN]`** —— 函数后半段涉及多次 `fmt` 日志与分支，本轮未逐段读完 |
| **`obs[48]` 是否缩放航向** | **`[UNKNOWN]`** —— 需核对 `obs_index` 与 `obs_scales` 的实际使用点 |

**③ 数值例子（只用已证实部分，用于区分"简化公式"与"实际行为"）**

设 `dec = 2`、`enable = true`、`min_forward_cmd = 0.2`、`user_y_deadband = 0.1`、`user_yaw_deadband = 0.3`：

| tick | vx | vy | yaw_cmd | 简化公式预测 | **实际行为** |
|---:|---:|---:|---:|---|---|
| 1 | 0.5 | 0.0 | 0.0 | 会补偿 | **跳过**（`1 % 2 != 0`，降采样先拦） |
| 2 | 0.5 | 0.0 | 0.0 | 会补偿 | 补偿，且**首次进入 → 锁定 `yaw_ref`** |
| 3 | 0.5 | 0.0 | 0.0 | 会补偿 | **跳过** |
| 4 | 0.1 | 0.0 | 0.0 | 会补偿 | **跳过**（vx 低于 min_forward_cmd 0.2） |
| 6 | 0.5 | 0.2 | 0.0 | 会补偿 | **跳过**（vy 超 deadband 0.1） |
| 8 | 0.5 | 0.0 | 0.5 | 会补偿 | **跳过**（yaw 超 deadband 0.3） |

**这组例子能区分两版**：简化公式会在 tick 1/3/4/6/8 都判定"补偿生效"，实际只有 tick 2（及后续满足三重门控的偶数 tick）才进入补偿。

---

## 替换 §5.3–5.5｜过渡、状态初始化、输出

### 替换正文

**§5.3 过渡机制（必须分开讲的三种）**

| 机制 | 库 | 触发条件 | 数学形式 | 证据 |
|---|---|---|---|---|
| **kp 斜坡** | `quad_loco`（QuadWalk） | `alpha = clamp((tick/100) / option[+0xd8], 0, 1)` | `kp_eff = alpha × kps[idx]` | `[伪代码]` |
| **（无过渡）** | `bi_loco_wbc`（WBC） | —— | `WriteActions` 内**无任何插值** | `[伪代码]` |
| **`transition_frames: 15`** | `bi_loco_wbc` | **未找到消费者** | —— | `[配置]` 有，`[伪代码]` 无 |

> **上一轮的错误**：把 `transition_frames` 解释成"启动前 15 帧对上一帧 PD effort 插值"。**本轮已证伪**：
> `bi_loco_wbc` 的 `WriteActions`（ELF `0xb69c0`，3056 B）与 `quad_loco` 同构，只有 `out[6] = kd·Δdq + kp·Δq`，
> **没有 alpha、没有帧计数、没有历史 effort 读取**。

**§5.4 状态初始化（`PreRunOnce` / `last_action` / 历史 / 滤波）**

| 状态 | 位置 | 初始化 | 证据 |
|---|---|---|---|
| `last_action` | `this+0x147a8`（`float[q_nums]`） | `PreRunOnce` 里 `malloc(q_nums<<2)` + `memset(0)`，**每拍再清一次** | `[伪代码]` |
| 关节名→通道哈希表 | `this+0xd0`（桶数 `this+0xd8`） | `PreRunOnce` 对关节名做 `std::_Hash_bytes(name, len, 0xc70f6907)` 重建 | `[伪代码]` |
| 历史/滤波 | 基类 `ACRLController::PreRunOnce` | **机制未逐段取证** | `[UNKNOWN]` |
| **跨切换是否继承** | —— | **`[UNKNOWN]`**：`PreRunOnce` 会清 `last_action`，但**历史 deque 是否被清没有证据** | `[UNKNOWN]` |

**§5.5 输出所有权（本轮的核心修正）**

```text
TransitionTask::TaskExit  → 加锁 → 对每个 Runner 调 vtable+0x48 (AfterExit) → 清空 runner 向量 → 解锁
                              ★ 全程不碰 JointCommandArray
TransitionTask::Run       → 加锁拷贝 runner 列表 → 解锁
                              → 每 Runner: [PreRunOnce] → Run → mc::sync_pub::SyncJointPub()
                              ★ SyncJointPub 是唯一的命令发布触发点
```

**⇒ 交接期间没有"无主"窗口**：Publisher 侧的最后一份 `JointCommandArray` 一直有效，直到目标 Runner 的首个 `Run` 之后再次 `SyncJointPub()`。

**⚠️ 但这带来一个真实风险**：`Run` 在**锁外**执行 Runner，`TaskExit` 可以在 `Run` 进行中清空列表并调用 `AfterExit` ⇒ **`AfterExit` 与 `Run` 可能并发**。

---

## 替换 §6.4｜11→300 交接

### 替换正文

**四阶段时序（控制流可证的顺序）**

| 阶段 | 动作 | 谁执行 | 证据 |
|---|---|---|---|
| 0 | 收到切换请求 | `ActionManager` | `[日志]` |
| 1 | 四项检查：源 `ExitCheck` → 目标 `EnterCheck` → 目标 Task `EnterCheck` → 源 Task `ExitCheck` | `ActionManager::TransitionAction` | `[日志]` 字符串（**控制流顺序未逐段取证** `[UNKNOWN]`） |
| 2 | `running_count` 守卫 | 同上 | `[日志]` |
| 3 | 源 `TaskExit()`：`AfterExit` × N + 清列表 | `TransitionTask` | `[伪代码]` **已证实** |
| 4 | 目标 `AddRunners()` + `SetFirstTransition()` | `TransitionTask` | `[伪代码]` **已证实** |
| 5 | 目标首帧 `Run`：走**首帧分支** → 清 `0xf8` → 调 `AfterExit` × N → 不产命令 | `TransitionTask::Run` | `[伪代码]` **已证实** |
| 6 | 第二帧起：`PreRunOnce` → `Run` → `SyncJointPub` | 同上 | `[伪代码]` **已证实** |
| 7 | 设备消费：`/aima/hal/joint/command` → MIT 8 字节包 → CAN write | `device_manager` | `[伪代码]` 部分（打包点 `[UNKNOWN]`） |

**关于"硬切换"的准确措辞**

| 能证明什么 | 证据 |
|---|---|
| **配置层**：48 份 RL 配置中只有 10 份写了 `transition_*` 字段 | `[配置]` 扫描 |
| **代码层（QuadWalk）**：有 `alpha × kp` 刚度斜坡 | `[伪代码]` |
| **代码层（WBC）**：`WriteActions` 无插值；`transition_frames` 无消费者 | `[伪代码]` |
| **不能证明**：首拍冲击大小、是否有速度/力矩跳变 | **需要运行数据** `[UNKNOWN]` |

⇒ **正确表述**："11→300 在配置层缺少过渡参数，在代码层 WBC 的 `WriteActions` 也不做插值；但**首拍冲击是否存在、有多大，本批静态证据无法回答**。"

---

## 替换 §7.3｜安全保护

### 替换正文

| 阶段 | 通用看护 | 重力包络 | 数据超时 | 设备保护 |
|---|---|---|---|---|
| 源退出前 | ✅ | ✅（若配置） | ✅ | ✅ |
| TaskExit 进行中 | ✅ 独立线程 | ✅ | ✅ | ✅ |
| 目标首帧未就绪 | ✅ | ✅ | ✅ | ✅ |
| 目标稳定后 | ⚠️ 变形名单外 → 不生效 | ✅ | ✅ | ✅ |

**保护请求 vs 保护命令（必须分开写）**

- `security_guard` **不能直接写关节**。它只能：①发 `DAMPING_DEFAULT`/`PASSIVE_DEFAULT` 的**动作请求**（走 ActionManager 抢占）；②置安全事件让 device 侧降级。
- **真正输出关节命令的永远是某个 Runner**（含 `damping_default_t1`）。
- 因此"保护生效"= **请求被接受 + 相应 Runner 开始出命令**，两者之间有一个**至少一帧的延迟**。

**10–50 ms 空窗的标注（必须在正文里写清楚）**

| 标注 | 正确写法 |
|---|---|
| ❌ 不要写 | "看护空窗为 10–50 ms" |
| ✅ 应该写 | "**推断**：`security_guard` 周期 50 ms，若抢占需经 ActionManager 且下游再等一帧，则最坏空窗量级为 10–50 ms。**本批无日志，未实测。**" |

**两条 fail-open（已在代码/配置中确认）**

1. `gravity_guard`：缺文件/坏文件/坏阈值 ⇒ **静默禁用**（`[日志]`）；
2. 踏步闸门 stage2 超时 ⇒ `release anyway`（`[日志]`）。

---

## 附：本轮新增的三条硬事实（可直接引用）

1. **`TaskExit` 的完整伪代码**（140 B）：加锁 → `AfterExit` × N → 清列表 → 解锁。**不含任何 JointCommand 操作。**
2. **虚表顺序**（WBC vtable @ ELF `0x179610`，地址点 `0x179620`）：`+0x28 PreRunOnce`、`+0x30 Run`、`+0x38 EnterCheck`、`+0x40 ExitCheck`、`+0x48 AfterExit`、`+0x58 SkipPreRunOnceIfShared`、`+0x88 ReadObservations`、`+0x90 WriteActions`、`+0x98 PredictActions`。
3. **`JointCommand.msg` 只有 6 字段**，`JointTargetMitData` **每关节 8 字节**（4×int16，无 torque 槽）。
