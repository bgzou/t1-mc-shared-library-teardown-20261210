# 06 · 术语表

**报告里必须统一使用下列定义。** 同一个词在不同上下文有不同含义时，本文给出取值。

---

## 1. 框架概念

| 术语 | 英文/代码名 | 定义 | 易混淆点 |
|---|---|---|---|
| **MC** | Motion Control | 板载运控进程，负责从"意图"到"关节命令" | 不等于"控制器"；它是容器 |
| **Action** | `action_*.yaml` | 上层可见的行为单元，如 `QUADRUPED_LOCOMOTION_DEFAULT` | **不等于 Runner**：一个 Action 可含多个 Runner |
| **Runner** | `libmc_runner_*.so` | 一个可独立加载的执行单元 = 模型/算法 + 前后处理 + 增益 + 退出判据 | **不等于 ONNX**：ONNX 只是其中一个资产 |
| **执行组** | execution group | Action 内的一组 (runner, period)，一个 Action 可有多个并行 | 只有 4 个 Action 是多执行组 |
| **数据板** | `RunnerDataBoard` / `mc::ctx::RW<T>` | 类型化共享内存，Runner 之间不直接互调 | 不是"消息总线"：没有 pub/sub 语义 |
| **会话池** | `SessionPoolManager` | 预加载的 ONNX 会话缓存，避免切换时重建 | 与"模型文件缓存"不同 |

---

## 2. 生命周期钩子

| 钩子 | 时机 | 谁实现 |
|---|---|---|
| `Configure` / `PreInit` | 加载配置、注册数据板 | 基类 |
| `Init` / `InitFor` | 读 YAML、建 FK/URDF | 基类 + 子类 |
| `EnterCheck` | **进入前**检查（能否接这个动作） | 少数 Runner 覆盖（7 个） |
| `PreRunOnce` | 进入前重建（滤波器、历史、缓冲、哈希表） | 子类，差异极大（72 B~4904 B） |
| `Run` | 每拍执行 | 基类骨架，子类填 `ReadObservations`/`WriteActions` |
| `ExitCheck` | **退出前**判定（能否下课） | 子类，四类判据 |
| `AfterExit` | 退出后清理（释放会话、写录制） | 子类，可被 `shared` 跳过 |

> ⚠️ **`ReadObservations` / `WriteActions` 在基类是 4 字节空桩** —— 框架只定"读/写"两个钩子。

---

## 3. 数据与张量

| 术语 | 定义 | 典型值 |
|---|---|---|
| **obs（观测向量）** | 送进 ONNX 的单帧输入 | 49 / 51 / 52 / 54 / 57 / 80 / 83 维 |
| **历史帧** | `frame_stack` 个 obs 堆叠 | 通常 10，NPZ 模仿为 1 |
| **obs 块** | 观测里连续的一段（如"关节速度 14 维"） | 由 `obs_index` 的起点定义 |
| **action（动作）** | ONNX 的 14 维输出（归一化） | 裁剪 ±`action_clip` |
| **q_target / dq_target** | 解码后的位置/速度目标 | `default + scale·a` |
| **tau** | PD 计算出的力矩（前馈给下游） | `kp·Δq + kd·Δdq` |
| **last_action** | 上一拍动作（喂回观测） | `this+0x147a8`，float[14] |

---

## 4. 命令链术语

| 术语 | 定义 |
|---|---|
| **形态（form）** | 四足 / 双足 / 过渡态。**不是 Action** |
| **命令源（source）** | 谁在发速度：`rc` / `app_proxy` / `pnc` / `coreon_fusion` / `vr` …（7 个） |
| **整形（shaping）** | 限幅 → 加减速 → MC 补偿 → 偏置，最终得到 `vx_shaped/vy_shaped/yaw_shaped` |
| **MC 补偿** | Runner 内部对命令的闭环修正：四足=航向 PD，双足=里程计积分 |
| **固定偏置（bias）** | 加性常量 `bias_vx`/`bias_dyaw`，只 WBC 非零 |
| **冷却（cooldown）** | 切换后一段时间内禁用里程计补偿 |

---

## 5. 过渡与切换

| 术语 | 定义 | 关键点 |
|---|---|---|
| **过渡（transition）** | 从 A 到 B 的交接段 | T1 里是 `alpha × kp` 的刚度斜坡，**不是输出混合** |
| **alpha** | 过渡进度，`clamp(时长进度, 0, 1)` | 有两个独立 alpha，时间基准不一致 |
| **落位** | 动作结束后自动进入默认状态 | 变形后落到 `BIPED_LOCOMOTION_WBC`(300) 或 `QUADRUPED_LOCOMOTION_DEFAULT`(102) |
| **退出门控** | 旧动作"能否下课"的判据 | 四类：步态稳定/速度收敛/位置到位/相位超时 |
| **踏步闸门** | 121 号动作作为"稳定闸门" | 三阶段，含"冻结 CPG" |
| **switch_ready** | 可以接受下一个普通请求的信号 | **不等于**"动作完成"，**不等于**"安全" |

---

## 6. 安全

| 术语 | 定义 |
|---|---|
| **失效模型** | 先定义"怕什么"（跌倒/失控/过力/夹伤/卡死） |
| **三通道看护** | 姿态角（ch1）/ 角速度+软角（ch2）/ 脚相对躯干（ch3） |
| **fail-open** | 检测失效时**放行**（T1 的 `gravity_guard` 与 stage2 超时） |
| **fail-closed** | 检测失效时**拒绝**（更安全，Collie 应优先） |
| **安全旁路** | `ExitCheck` 里对 `PASSIVE_DEFAULT`/`DAMPING_DEFAULT` 直接放行 |

---

## 7. 二进制与证据

| 术语 | 定义 |
|---|---|
| **`[伪代码]`** | Ghidra 反编译直接可见（最强） |
| **`[指令]`** | capstone 反汇编可见 |
| **`[配置]`** | 真机 YAML 可逐字核对 |
| **`[SO]`** | 符号表 / `.rodata` / `.eh_frame` 直接读出 |
| **`[推断]`** | 由上述推理，**必须标注** |
| **`[未知]`** | 明确未确定 |
| **ELF 地址** | 模块内虚拟地址（AArch64 PIE，基址 0），如 `0xa1880` |
| **Ghidra 地址** | ELF 地址 + `0x100000`，如 `0x1a1880` |
| **`option`** | Runner 的配置结构（`this+0x14750` 指向） |
| **`ACConfig`** | 动作/机器人配置子结构（`this+0x7e0` 指向） |

---

## 8. 三个最容易混的对比

| 对比 | 区别 |
|---|---|
| **Action vs Runner** | Action 是编排单位，Runner 是执行单位；一个 Action 可有多个 Runner |
| **`tau_clip` vs `tau_limit`** | 不同结构体的不同字段（`ACConfig.robot` vs `WalkConfig` 根），**都无消费者** |
| **`frame_stack` vs `history_length`** | 同为历史帧数，但在不同配置族里叫不同名字 |

---

## 9. 报告里禁止的写法

| 禁止 | 改成 |
|---|---|
| "根据配置" | "`quad_walk.yaml` 的 `odom.min_forward_cmd = 0.2`" |
| "代码里做了平滑" | "`WriteActions` 用 `alpha × kps[idx]` 做刚度斜坡（`[伪代码]`）" |
| "应该会……" | "`[推断]` ……" 或 "`[未知]`" |
| "T1 的阈值是 X，我们照抄" | "T1 的阈值 X 需在新本体上重标（`[配置]`）" |
