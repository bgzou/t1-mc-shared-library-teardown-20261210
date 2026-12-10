# ROUND 2 · 本地证据补充包

**固定版本**：证据仓库 `bgzou/t1-mc-shared-library-teardown-20261210` @ `14ca3b72a092cdf4a280e174150d4b1832b1c8db`
**本地补充日期**：2026-12-10
**反编译工具**：Ghidra 12.2（`analyzeHeadless` + 自写 `DumpDecomp.java`，`DecompInterface` 直接取 C）
**地址口径**：文中凡 `ELF 0x…` 为模块内虚拟地址（AArch64 PIE，基址 0）；`Ghidra 0x…` = ELF + `0x100000`。

---

## 0. 五条最重要的结论

| # | 结论 | 状态 |
|---|---|---|
| 1 | **`TransitionTask::TaskExit` 不碰 `JointCommandArray`。** 它是「加锁 → 对每个 Runner 调虚表 `+0x48`（= `AfterExit`）→ 清空 runner 列表」。没有任何"清命令"动作。 | **已证实**（伪代码） |
| 2 | **关节命令的唯一发布点是 `mc::sync_pub::SyncJointPub()`，由 Task 的 Run 循环在每帧、每个 Runner 之后调用。** 它不产生命令，只触发已注册的回调（真正的 Publisher 在 `libmc_module_main_publisher.so`）。 | **已证实**（伪代码 + 符号） |
| 3 | **`JointCommand` 只有 6 个字段：`name/position/velocity/effort/stiffness/damping`。没有 mode 字段。** `JointTargetMitData` 每关节 **8 字节** = **`position(16 bit) + velocity/kp/kd/torque(各 12 bit)` 位域**，**力矩确实下发**。 | **已证实**（IDL + 伪代码），力矩语义见 `15_MIT力矩语义定论.md` |
| 4 | **WBC 的 `WriteActions` 与 quad_loco 是同构实现**：同样的 9 槽结构、同样的 `tau = kd·Δdq + kp·Δq`，**且没有任何过渡插值**。所以 `transition_frames: 15` **不是**在 `WriteActions` 里消费的，也**没有**"上一帧 effort 插值"这回事。 | **已证实**（两库伪代码对照） |
| 5 | **虚表顺序已完整还原**（见 §2），`+0x30=Run`、`+0x38=EnterCheck`、`+0x40=ExitCheck`、`+0x48=AfterExit`、`+0x58=SkipPreRunOnceIfShared`。这一条把上一轮所有"只在日志里出现"的推断变成了控制流事实。 | **已证实**（vtable + 重定位解析） |

---

## 1. 库指纹（本轮实际使用的二进制）

| 库 | SHA256 前 16 | 大小 | 用途 |
|---|---|---|---|
| `libmc_runner_rl_bi_loco_wbc.so` | `3a00a9083ef2c148` | — | WBC 前后处理（与上一轮指纹**一致**） |
| `libmc_runner_rl_quad_loco.so` | `82ae1e79…` | — | 对照组 / Option 偏移 |
| `libmc_manager_action.so` | — | — | Task 生命周期 |
| `libmc_common_sync_pub.so` | — | — | `SyncJointPub` / `RegSyncJointPubCB` |
| `libdevice_manager_pkg.so` | `47654a89d9cbc4c6` | 2,118,080 | HAL 设备层 |

---

## 2. P0 · Task 交接过程（完整伪代码见 `01_manager_lifecycle/`）

### 2.1 虚表顺序（本轮最关键的一步）

WBC 的 vtable 在 `ELF 0x179610`（`_ZTV`），**地址点 = `0x179620`**（Itanium ABI：`_ZTV` 后 16 字节才是 slot 0）。
验证：`TaskRunLoop.c` 里比较 `*(code**)(*runner + 0x58) != PTR_SkipPreRunOnceIfShared` —— 而 `+0x58` 解析出来正是 `SkipPreRunOnceIfShared`，**基址确认无误**。

| 槽 | 函数 | | 槽 | 函数 |
|---|---|---|---|---|
| `+0x00` | `{base dtor}` | | `+0x60` | `Trig` |
| `+0x08` | `{deleting dtor}` | | `+0x68` | `Pause` |
| `+0x10` | `Configure` | | `+0x70` | `Resume` |
| `+0x18` | `PreInit` | | `+0x78` | `InitFor` |
| `+0x20` | `Init` | | `+0x80` | `UpdateHistoryObs` |
| `+0x28` | **`PreRunOnce`** | | `+0x88` | `ReadObservations` |
| `+0x30` | **`Run`** | | `+0x90` | `WriteActions` |
| `+0x38` | `EnterCheck` | | `+0x98` | `PredictActions` |
| `+0x40` | `ExitCheck` | | `+0xa0` | `FillJointCommandArray` |
| `+0x48` | **`AfterExit`** | | `+0xa8` | `GetCurrentJointPosVel` |
| `+0x50` | `Shutdown` | | | |
| `+0x58` | **`SkipPreRunOnceIfShared`** | | | |

### 2.2 `TransitionTask::TaskExit`（`libmc_manager_action.so` ELF `0xb94c4` / Ghidra `0x1b94c4`，140 B）

```c
int TransitionTask::TaskExit(TransitionTask *this) {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));      // ← 与 AddRunners/ClearRunners 同一把锁
    puVar3 = *(void **)(this + 0xd0);        // runner 向量 begin
    puVar1 = *(void **)(this + 0xd8);        // runner 向量 end
    if (puVar1 != puVar3) {
        do {
            (**(code **)(*(long *)*puVar3 + 0x48))();   // ← 每 Runner 调 AfterExit
            puVar3 += 1;
        } while (puVar1 != puVar3);
        *(long *)(this + 0xd8) = *(long *)(this + 0xd0);   // end = begin（清空）
    }
    return pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
}
```

**对 Codex 七个问题的直接回答：**

| # | 问题 | 回答 | 依据 |
|---|---|---|---|
| 1 | 是否等待当前 Run 回调完成？ | **没有任何条件变量 / join / atomic**。只用一把 `pthread_mutex_t`（`this+0x88`）与 Run 循环互斥。是否"等待"取决于 Run 循环是否正持有该锁——而 Run 循环**只在拷贝 runner 列表时持锁，执行期间不持锁**（见 §2.4）。**⇒ 不保证等待。** | 伪代码全文无 `cond_wait`/`join` |
| 2 | 是否等待 `WriteActions` 完成？ | **不等待**。`WriteActions` 是 `Run()` 内部经虚表 `+0x90` 调的，TaskExit 无从感知。 | 同上 |
| 3 | 是否清空 `JointCommandArray`？ | **否**。该函数只操作 `this+0xd0..0xd8`（runner 指针向量）。整个函数**没有任何** `JointCommand` 相关调用。 | 伪代码 |
| 4 | 是否保留上一拍有效关节命令？ | **是（隐式）**。因为没人清，Publisher 侧最后发布的 `JointCommandArray` 保持有效，直到下一次 `SyncJointPub()`。 | 推论（无清空动作） |
| 5 | `PreRunOnce` 在哪个线程执行？ | **Task 的 Run 线程**（`TransitionTask::Run` 内联调用虚表 `+0x28`），不是独立线程。 | 伪代码 |
| 6 | 是否阻塞 Task 周期执行？ | **是**。它是同步调用，在同一帧内执行完才继续 `Run`/`SyncJointPub`。 | 伪代码 |
| 7 | `SetFirstTransition` 与 `PreRunOnce` 的关系 | `SetFirstTransition()` 只做一件事：`this[0xf8] = 1`（**16 字节**）。它置的是"**首帧标志**"，Run 循环据此走一条**特殊首帧分支**：清标志 → 对每个 Runner 调 `+0x48`（`AfterExit`）→ `TaskBase::RealtimeSetting`。**不是**触发 `PreRunOnce`。 | 伪代码 |
| 8 | 旧 Task 退出到目标 Runner 首次输出之间谁持关节输出权？ | **TransitionTask 自己的 Run 循环**。它每帧 `Run()` 每个 Runner 后立即 `SyncJointPub()`；Publisher 侧保留最后一份 `JointCommandArray`。**没有"无主"窗口**——除非 Publisher 有独立的看门狗（未取证）。 | 伪代码 + `sync_pub.c` |

> ⚠️ **注意 `TaskExit` 与 Run 的锁不重叠**：Run 在**拷贝完 runner 列表后立刻 unlock**，然后在锁外执行 `Run()`。所以 `TaskExit` 可以在某个 Runner 正在 `Run()` 时把列表清空 —— 这解释了为什么 `Run` 必须先拷贝（用局部 vector），也说明 `AfterExit` 与 `Run` **可能并发**。这是一个真实的数据竞争面（见 §6 建议）。

### 2.3 `AddRunners` / `ClearRunners` / `SetFirstTransition`

| 函数 | ELF | 大小 | 行为 |
|---|---|---:|---|
| `AddRunners(vector<RunnerBase*>)` | `0xb c 4 c 0`→`0xbc4c0` | 860 | 打日志 `TransitionTask[{}] AddRunners size: {}` → **同锁 `+0x88`** → 把入参 append 到 `+0xd0` 向量 |
| `ClearRunners()` | `0xb93d0` | 112 | **同锁** → 交换/释放 `+0xb8/+0xc0/+0xc8` 与 `+0xd0/+0xd8/+0xe0` 两组向量，`operator_delete` 旧缓冲 |
| `SetFirstTransition()` | `0xb9440` | **16** | `this[0xf8] = 1` |
| `Transition()` | `0xb9450` | 116 | 调 `std::function`（`this+0x100/+0x110/+0x118`），即 `SetTransitionCallback` 注册的回调 |

### 2.4 `TransitionTask::Run`（ELF `0xbb530` / Ghidra `0x1bb530`，3980 B）

控制流骨架（**这是"谁能证明顺序"的答案**）：

```c
pthread_mutex_lock(this + 0x88);
    local_copy = vector(this + 0xd0 .. this + 0xd8);   // 拷贝，构造局部副本
pthread_mutex_unlock(this + 0x88);                     // ← 立刻解锁

if (this[0xf8] == 0) {                                  // 常规帧
    for (runner in local_copy) {
        if (runner->vtable[+0x58] != SkipPreRunOnceIfShared) {   // 是否继承基类实现
            if (runner->SkipPreRunOnceIfShared() == false) {      // 需要真正重建
                 log "TransitionTask[{}] PreRunOnce [{}]";
                 runner->vtable[+0x28]();                          // PreRunOnce
            } else {
                 log "TransitionTask[{}] skip PreRunOnce [{}] (shared)";
            }
        } else {
            log "TransitionTask[{}] PreRunOnce [{}] (shared but needs reinit)";
            runner->vtable[+0x28]();
        }
        runner->vtable[+0x30]();                                   // Run
        mc::sync_pub::SyncJointPub();                              // ★ 每 Runner 一次发布
    }
} else {                                                           // 首帧
    this[0xf8] = 0;
    for (runner in local_copy)
        runner->vtable[+0x48]();                                   // AfterExit
    TaskBase::RealtimeSetting(this);
}
```

**可证明的事实**：

1. `PreRunOnce` 与 `Run` **在同一循环体、同一线程、同一帧**，`PreRunOnce` 先于 `Run`；
2. `SyncJointPub()` 在**每个 Runner 的 Run 之后**调用 —— 多 Runner 时一帧会发布多次；
3. 首帧分支**只调 `AfterExit`**，不调 `Run`，也不调 `SyncJointPub` —— **首帧没有新命令产生**，靠 Publisher 侧保留的上一份命令维持；
4. 四项检查（`ExitCheck`/`EnterCheck`）**不在 `TransitionTask::Run` 里**，它们由 `ActionManager::TransitionAction` 在**切换决策阶段**调用（见上一轮 `manager_TransitionAction.c` 的 35 条日志），`Run` 只负责执行。

---

## 3. P0 · WBC 后处理（`02_wbc_runner/`）

### 3.1 `QD1_BI_WBCRLController::WriteActions`（ELF `0xb69c0` / Ghidra `0x1b69c0`，**3056 B**）

与 `quad_loco` 的 `WriteActions` **同构**：

```c
idx = hash_map[this+0xd0][joint_name];                    // 桶数在 this+0xd8
kp  = ACConfig[?];  kd = ACConfig[?];
A=q_t; B=dq_t; C=q_meas; D=dq_meas;
out[4]=A; out[5]=B;
out[6]=(B-D)*kd + (A-C)*kp;      // ← 同一个 PD 公式（伪代码 `(fVar24-fVar22)*fVar23 + (fVar26-fVar27)*fVar25`）
out[7]=kp;  out[8]=kd;
```

**关键否定结论**：本函数内**没有** `alpha`、**没有**逐帧计数、**没有**与上一帧 effort 的插值，也**没有**出现 `transition_frames`。
⇒ **`transition_frames` 不在 `WriteActions` 里消费。**

### 3.2 `transition_frames` 的真实状态

| 项 | 事实 | 证据 |
|---|---|---|
| 是真实字段吗 | **是**。`Option` 22 字段之一（index 17），由 rfl 反射编码进二进制 | `03_模式/libmc_runner_rl_bi_loco_wbc.md` |
| 配置值 | `bi_wbc_run.yaml:223` `transition_frames: 15  # 15帧 * 0.01 1s`（**注释算错：15×0.01 = 0.15 s**） | 配置 |
| 谁消费 | **未找到消费者**（`WriteActions` 已排除；`ReadObservations`/`PredictActions` 未命中） | 伪代码搜索 |
| 是否等于 QuadWalk 的 `Option+0xd8/0xdc` | **完全无关**。`+0xd8`/`+0xdc` 是 quad_loco 的字段，WBC 是另一个类 | — |
| 上一轮"15 帧对上一帧 PD effort 插值"的说法 | **无证据支持，应删除** | 本轮否定 |

**⇒ 结论（有条件）**：`transition_frames: 15` 目前**是一个未生效或被更高层消费的配置项**，与 `tau_limit` 同类的"配置存在但无消费者"嫌疑。要定论需要补证（见 §7 P2）。

### 3.3 9 槽命令结构（两库一致）

| 槽 | 内容 |
|---:|---|
| 0 | `std::string name`（`mc::data::JointCommand` 元素 0x80 = 128 B，含 string 缓冲） |
| 4 | `q_target` |
| 5 | `dq_target` |
| 6 | `effort`（PD 计算值） |
| 7 | `stiffness`（kp） |
| 8 | `damping`（kd） |

---

## 4. P0 · 命令到设备（`03_command_to_device/`）

### 4.1 `JointCommand` 的正式 IDL（**这是本轮最重要的新证据**）

`aimdk_msgs/share/aimdk_msgs/msg/JointCommand.msg`：

```
string name
float64 position
float64 velocity
float64 effort
float64 stiffness
float64 damping
```

`JointCommandArray.msg`：

```
MessageHeader header
JointCommand[] joints
```

**读法**：Runner 的 `out[4..8]` 分别落到 `position / velocity / effort / stiffness / damping`。
**没有 mode / 没有 torque_enable / 没有 kp/kd 别名** —— 字段名就是 `stiffness`/`damping`。

### 4.2 发布链

```
Runner::WriteActions → out[4..8]
        ↓ (Task 帧内)
mc::sync_pub::SyncJointPub()            libmc_common_sync_pub.so ELF 0xba0 (92 B)
        ↓ 调用已注册 std::function（全局 mutex DAT_00112060）
Publisher 回调（libmc_module_main_publisher.so，RegSyncJointPubCB 注册）
        ↓
/aima/hal/joint/command  (aimdk_msgs/JointCommandArray)
        ↓
device_manager: hal::device_manager::motor_module::MotorModule
        ↓
t1::LowerJointCanDevice::SetJointTargetMitData(std::array<JointTargetMitData,8>&)
        ↓
t1::LowerJointCanDevice::TransferData(fd, buf, len)  →  write(fd, ...) 到 /dev/<can>
```

### 4.3 `JointTargetMitData` 的尺寸（力矩语义的关键线索）

`SetJointTargetMitData`（T1 版，ELF `0xf4144` / Ghidra `0x1f4144`，84 B）逐 8 字节拷贝：

```c
uVar2 = *(u64*)(param_1);        // joint[0]
uVar3 = *(u64*)(param_1 + 0x10); // joint[2]
uVar4 = *(u64*)(param_1 + 0x18); // joint[3]
*(this+0x940)=uVar2; *(this+0x948)=*(u64*)(param_1+8); *(this+0x950)=uVar3; *(this+0x958)=uVar4;
uVar2 = *(u64*)(param_1 + 0x20);
uVar3 = *(u64*)(param_1 + 0x30);
uVar4 = *(u64*)(param_1 + 0x38);
*(this+0x960)=uVar2; *(this+0x968)=*(u64*)(param_1+0x28); *(this+0x970)=uVar3; *(this+0x978)=uVar4;
```

**每关节恰好 8 字节**（8 关节 × 8 = 64 = `0x40`，与 `array<...,8>` 吻合；Q1 是 7 关节 × 8）。
8 字节 = 4 × `int16` → **`position / velocity / kp / kd`，没有 torque 槽**。

**⇒ 有条件推断（强）：T1 的 CAN 下发是 MIT 模式，力矩由电机内部按 `kp·(q_t−q) + kd·(dq_t−dq)` 计算；Runner 算出的 `out[6]`（effort）不下发到电机。**

**⇒ 这直接回答了 `tau_limit`/`tau_clip` 为什么没有消费者**：它们本来就不该在这条链上生效。

**但要标为"有条件"**，因为还差一步：`TransferData` 只是 `write(fd,buf,len)`，真正的 8 字节打包与 int16 定标（`×32767/range`）在调用 `TransferData` 的那个函数里，本轮**尚未定位**（见 §7 P0-1）。

### 4.4 与 QuadWalk 的关系（Codex 特别提醒的点）

| 库 | `WriteActions` 大小 | 9 槽结构 | PD 公式 | 过渡插值 |
|---|---:|---|---|---|
| `quad_loco` | 3056 B（对照） | ✅ 有 | `(A−C)·kp + (B−D)·kd` | 仅 kp 乘 `alpha`（`Option+0xd8`） |
| `bi_loco_wbc` | **3056 B** | ✅ 有 | **同一公式** | **无** |

**结论**：两个 Runner 的后处理**同构**，但**过渡机制不同**——QuadWalk 有 kp 斜坡，WBC 没有。上一轮把二者混谈是错的。

---

## 5. P1 · 保护覆盖（`05_safety/`）

| 阶段 | 通用看护（`security_guard` 50 ms） | 重力包络（`gravity_guard`） | 数据超时 | 设备保护 |
|---|---|---|---|---|
| **源退出前**（11 在跑） | ✅ 名单外，生效 | ✅ 若配置了 | ✅ | ✅ `JointProtectConfig` |
| **源 TaskExit 进行中** | ✅ 独立线程，与 Task 无关 | ✅ | ✅ | ✅ |
| **目标首帧未就绪** | ✅ 仍生效 | ✅ | ✅ | ✅ |
| **目标稳定后** | ⚠️ **变形名单外 → 不生效**（`security_guard.yaml`） | ✅ | ✅ | ✅ |

**谁发保护命令**：`security_guard` **不能直接写关节**。它只能：
1. 发 `DAMPING_DEFAULT` / `PASSIVE_DEFAULT` 的**动作请求**（走 ActionManager 的抢占路径）；
2. 或置安全事件让 `device_manager` 侧降级。

真正**输出关节命令**的永远是某个 Runner（含 `damping_default_t1`）。**保护请求 ≠ 保护命令**。

**10–50 ms 看护空窗**：这是**推断**，不是实测。依据是 `security_guard` 周期 50 ms + `TaskExit` 到目标首帧的耗时未知。**本批没有日志，不能测出端到端时长。**

---

## 6. 对 Collie 的设计约束（3~5 条 + 验证方法）

| # | 约束 | 为什么 | 验证方法 |
|---|---|---|---|
| 1 | **输出所有权必须原子移交** | T1 靠"没人清 `JointCommandArray`"隐式实现，且 `TaskExit` 与 `Run` 的锁不重叠 ⇒ 有并发面 | 注入 1 ms 延迟到 `AfterExit`，看是否出现"旧命令重复消费" |
| 2 | **过渡机制显式分两类：增益斜坡 / 输出插值，二选一并写进合同** | T1 混用（QuadWalk 有 kp 斜坡、WBC 没有），`transition_frames` 还是死字段 | 单元测试：切换瞬间断言 kp 序列单调；把 `transition_frames` 改成 30 看首帧是否变化（不变=死字段） |
| 3 | **`JointCommand` 必须显式声明 effort 语义** | T1 的 8 字节 MIT 包**不含 torque**，而 IDL 里有 `effort` 字段 ⇒ 两个"力矩"不是一回事 | 抓 CAN 帧，数每关节字节数；对比 `effort` 字段与电机反馈 `torque` |
| 4 | **安全内核必须跨 Runner 常驻** | 变形期间 `security_guard` 名单外 ⇒ 最需要保护时最薄 | 关掉 `security_guard` 做对照实验，看 `DAMPING` 是否还能触发 |
| 5 | **Runner 状态初始化必须显式合同** | `PreRunOnce` 在 Task 帧内同步执行、`AfterExit` 与 `Run` 可能并发 | 在 `PreRunOnce`/`AfterExit` 打时间戳，统计与 `Run` 的重叠次数 |

---

## 7. 未闭合项（明确 UNKNOWN，不给猜测）

| # | 项 | 缺什么 | 影响 |
|---|---|---|---|
| **P0-1** | **8 字节 MIT 包的构造点** | 需定位调用 `TransferData` 的函数并反编译（`libdevice_manager_pkg.so`，候选 `Poll` / `MotorModule` 周期任务） | 决定 `effort` 是否真的不下发；决定 int16 定标 |
| **P0-2** | `transition_frames` 的消费者 | 全库符号 + 伪代码均未命中；需做 Option 偏移映射后逐函数扫 | 决定"WBC 有无过渡" |
| **P0-3** | Publisher 侧是否有独立看门狗 | 需反编译 `libmc_module_main_publisher.so` 的 `RegSyncJointPubCB` 回调 | 决定"无主窗口"是否存在 |
| **P1-1** | 真实 11→300 MCAP | **本地无此数据**（已搜索，无 `*.mcap` / `mc.log`） | 所有时序结论只能是静态的 |
| **P1-2** | `ActionManager` 调用四项检查的**精确顺序** | 已有 35 条日志，但日志顺序 ≠ 控制流顺序；需按地址逐段读 66 KB 伪代码 | 影响"谁能抢占"的表述强度 |
| **P2-1** | `Option+0xd8/+0xdc` → YAML 键 | rfl 字段序号 → 结构体偏移的最后一层（`read_object` 的字段指针参数） | 影响 QuadWalk 过渡参数命名 |
| **P2-2** | `animation_player` 与 WBC 的关节所有权 | 需读两库的 `owns_mask`/写入集合 | 影响 300 号动作是否双写 |

---

## 8. 本轮实际读取的文件

| 文件 | 用途 |
|---|---|
| `packs/01_TEARDOWN_DOCS.md`（§3/§5/§10/§11/§12） | 与本地库对照 |
| `raw/decompiled/*`（上一轮 45 个） | 基线 |
| 本轮新增反编译：`action_task_lifecycle.c`、`action_task_run.c`、`wbc_postproc.c`、`wbc_pre.c`、`dm_motor_path.c`、`dm_transfer.c`、`sync_pub.c` | 见各目录 |
| `aimdk_msgs/share/aimdk_msgs/msg/JointCommand.msg` 等 6 个 | IDL |
| `rl/bi_wbc_run.yaml`、`rl/bi_moonwalk.yaml` | 过渡字段 |

**未取得**：MCAP / `mc.log`（本地无）；`libmc_module_main_publisher.so` 的 Publisher 实现（下一步）。

---

*本包只补证据，不重写报告。修订文字见 `REVISIONS_ROUND2.md`。*

---

## 9. 【2026-12-10 追加】MIT 包已完全解码（推翻本轮 §4.3 的初判）

**§0 结论 3 与 §4.3 里"8 字节 = 4×int16、没有 torque 槽"是错的**，已由 	1::TopicManager::JointSubscriberHandle（ELF `0x15b150`，1748 B）证伪。

```c
iVar6  = pos : (q_t - off - bias) * scale * 65535 / (pos_max - pos_zero);   // 16 bit
uVar14 = vel : (scale * v_t - vel_min) * 4095 / (vel_max - vel_min);        // 12 bit
iVar16 = kp  : (kp_t - kp_min)   * 4095 / (kp_max  - kp_min);               // 12 bit
uVar15 = kd  : (kd_t - kd_min)   * 4095 / (kd_max  - kd_min);               // 12 bit
iVar10 = tor : (scale * tau_t - tor_min) * 4095 / (tor_max - tor_min);      // 12 bit
```

**16 + 4×12 = 64 bit = 8 字节**，与 `Running()` 的 canfd_frame 完全吻合。

| 修正项 | 结论 |
|---|---|
| 力矩是否下发 | **是**（第 5 个 12 位字段） |
| 力矩限幅在哪 | **12 位编码量化范围**，由 `JointMitParams.tor_min/tor_max` 决定 |
| `tau_limit`/`tau_clip` 为何无消费者 | 它们是**冗余配置**，真正的限幅在设备协议层 |

详见 [15_MIT力矩语义定论](15_MIT力矩语义定论.md)。

**教训（值得写进报告的方法论）**：从"字节数 ÷ 2"推断字段数，在遇到**位域协议**时必然出错。T1 这个包是 16+12×4，不是 4×16。
