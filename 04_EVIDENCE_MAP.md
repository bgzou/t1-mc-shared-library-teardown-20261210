# 04 · 证据地图（论断 → 证据 → 强度）

**用法**：报告正文引用本文编号（`[E-xx]`），不要只写"根据代码"。

**强度定义**：

| 级别 | 含义 | 可写成的语气 |
|---|---|---|
| **A** | 伪代码直接可见 | "是……" |
| **B** | 反汇编指令/常量可核 | "实现为……" |
| **C** | 配置文件可逐字核对 | "配置为……" |
| **D** | 符号/字符串/结构可核 | "存在……" |
| **E** | 由上述推理 | "⇒ 推断……"（必须标） |
| **F** | 未确定 | "未知"（不得写成结论） |

---

## 1. 命令链与前处理

| ID | 论断 | 证据 | 强度 |
|---|---|---|---|
| E-01 | 命令链共 9 步：选源→限幅→整形→门控→MC 补偿→偏置→观测缩放→堆历史→ONNX | `packs/03` 各函数伪代码；`raw/12_深挖/09_命令链与MC补偿偏置详解.md` §3 | A |
| E-02 | 速度源 7 个，优先级 70~90，源超时 1000 ms，命令 TTL 200 ms | `rl/mc_T1.yaml` `InputManager`；`security_guard.yaml` `cmd_guard` | C |
| E-03 | 四足航向保持门控顺序：`decimation → enable → \|vx\|>0.68 → \|vy\|<0.70 → \|yaw\|<0.78`（偏移是配置结构偏移） | `ApplyYawOdomCompensation` 伪代码 | A |
| E-04 | **降采样判断先于门控判断** | 同上，`n % decimation` 分支在 enable 之前 | A |
| E-05 | `yaw_ref` 首次满足门控时锁定，存 `this+0x14928` | 同上，`if (this[0x14920] == 0) { this[0x14928] = yaw; }` | A |
| E-06 | 门控三阈值来自 `option+0x68/0x70/0x78` = `min_forward_cmd`/`user_y_deadband`/`user_yaw_deadband` | 同上 + `quad_walk.yaml` | A + C |
| E-07 | 航向误差用 `atan2f(2(qx·qy+qz·qw), 1−2(qy²+qz²))` 提取 | 同上 | A |
| E-08 | 双足 `v_encoder = −0.5×(dq_RL+dq_RR)×R`，负号来自 `fnmul` | `CalculateDelta` 伪代码 + `0xb12dc` 指令 | A + B |
| E-09 | `X += k·v_encoder`、`S += k·Δ`，**k = dt**（X 量纲要求） | `CalculateDelta` 伪代码 `0x14538/0x14540` | A（E 用于 k=dt 的论证） |
| E-10 | 固定偏置 `bias_vx=−0.02`、`bias_dyaw=−0.018`，仅 `bi_wbc_run` 非零 | `bi_wbc_run.yaml` + 全族扫描 | C |
| E-11 | 双足冷却 `odom_disable_after_switch_s: 1`，实测 101 拍 | 配置 + 外部逆向文档 | C + D |
| E-12 | 观测按 `JointAreaTag` 分区填装（LEG/WHEEL/UPPER） | `FillPosVelWithObs<tag>` 签名 | D |
| E-13 | 四足 CPG 是 `Eigen::Matrix<float,8,1>` | `WriteActions` 伪代码里的 `CommaInitializer` | A |
| E-14 | 观测位置块 = `(q_measured − default_dof_pos) × obs_scales.dof_pos` | `ReadObservations` 伪代码 + `ACConfig+0xc0` | A |

---

## 2. 后处理与 PD

| ID | 论断 | 证据 | 强度 |
|---|---|---|---|
| E-20 | `ACConfig+0x08 = action_clip`，在 `PredictActions` 里做 `clamp` | 伪代码 `fVar14 = *(ACConfig+8)` | A |
| E-21 | `ACConfig+0x90 = robot.kps`（0x18 步长向量） | `out[7] = E` 自洽 | A（B 用于字段名） |
| E-22 | `ACConfig+0xa8 = robot.kds` | `out[8] = F` 自洽 | A（B 用于字段名） |
| E-23 | `ACConfig+0xc0 = robot.default_dof_pos` | E-14 直接使用 | A |
| E-24 | `ACConfig+0xd8 = robot.tau_clip`（按 stride 推得） | 布局推理 | E |
| E-25 | **PD 公式**：`tau = kd·(dq_t−dq_m) + kp·(q_t−q_m)` | `WriteActions` 伪代码 `out[6]` | A |
| E-26 | 命令结构 9 槽：`{name, …, q_t, dq_t, tau, kp, kd}` | 同上 `local_c0[i*9+k]` | A |
| E-27 | **过渡 alpha 乘 kp**（不是动作尺度） | 同上 `fVar23 = alpha * ACConfig[0x90][idx]` | A |
| E-28 | 两个过渡斜坡：`PredictActions` 用 `tick·dt / option[0xdc]`，`WriteActions` 用 `(tick/100)/option[0xd8]` | 两处伪代码 | A |
| E-29 | **Runner 内不裁剪力矩**：`out[6]` 直接下发，无 clip | `WriteActions` 全文无 min/max/tau | A |
| E-30 | `tau_clip`(ACConfig+0xd8) 与 `tau_limit`(Option #18) **均无消费者** | 全文偏移扫描 + 字符串 xref | A |
| E-31 | `last_action` 在 `this+0x147a8`（float[q_nums]），`PreRunOnce` 清零 | `WriteActions` + `PreRunOnce` 伪代码 | A |
| E-32 | 存在"与参考相差 >10 则取反"的符号规则 | `WriteActions` `ABS(a-ref)<=10.0` | A（用途为 E） |
| E-33 | 关节名 → 通道号用 `std::unordered_map`（`this+0xd0`） | `_Map_base::operator[]` | A |

---

## 3. 切换与退出门控

| ID | 论断 | 证据 | 强度 |
|---|---|---|---|
| E-40 | `ExitCheck` 只读命令不写；阈值 `DAT_002525e8 = 0.1` | 伪代码 + 常量解析 | A |
| E-41 | 每个 `ExitCheck` 内置 `PASSIVE_DEFAULT`/`DAMPING_DEFAULT` 旁路 | 全部 ExitCheck 字符串 | D |
| E-42 | 踏步闸门三阶段：fast-path / stage1（冻结 CPG）/ stage2（等脚落） | `quad_step_ExitCheck` 伪代码 | A |
| E-43 | `min_step_time` 在 `option+0xa0`（0.9 s）；`front_diff_thr +0x84`、`back_diff_thr +0x88` | 同上 | A |
| E-44 | "冻结 CPG" = 写入 `1.0/0.0` 交替的 float[8] | 同上 `CommaInitializer` | A |
| E-45 | stage2 超时仍放行（fail-open） | 日志 `release anyway` | D |
| E-46 | 切换有 runner/task × exit/enter **四种检查** | `TransitionAction` 35 条日志 | D |
| E-47 | `running_count` 守卫：动作在跑且计数>0 时不可切换 | 日志 `action is running, running_count {}, can not switch action` | D |
| E-48 | `exit flag` / `enter flag` 是需 `clear` 的状态位 | 日志 `clear exit flag` / `clear enter flag` | D |
| E-49 | 无转换规则时**保持原动作继续跑**，不是失败 | 日志 `No transition rule from {} to {}, run current action ...` | D |
| E-50 | `PreRunOnce` 三分支：正常 / 共享跳过 / **共享但需重建** | 日志 `skip PreRunOnce (shared)` / `(shared but needs reinit)` | D |
| E-51 | `PreRunOnce` 重建：基类 + 清零 `float[q_nums]` + 建关节名哈希表 | `PreRunOnce` 伪代码 | A |
| E-52 | 变形控制器按**目标动作名**判断落位（字符串 `BIPED_LOCOMOTION_WBC`） | `q2b_rotate_ReadObservations` | D |
| E-53 | 变形退出无速度门控，只有时间（相位） | `ExitCheck` 只有 `current_time` | D |

---

## 4. 安全与会话池

| ID | 论断 | 证据 | 强度 |
|---|---|---|---|
| E-60 | 看护配置在 `this+0x458`：`+0x38` 角速度门限、`+0x3c` 软角门限、`+0x40` 计数 | `BodyPostureCheck` 伪代码 | A |
| E-61 | 形态相关阈值由 `ResolveThresholds(this, form)` **运行时解析** | 同上 | A |
| E-62 | 看护有 `nq` vs `state_db_joints` 一致性检查 | 字符串 `: nq={} state_db_joints={}` | D |
| E-63 | 三通道：`ch1_delta` / `ch2_gyro`+`gyro+delta soft threshold` / `ch3_foot` | 伪代码字符串 | D |
| E-64 | 脚部守卫用 URDF+link 名+FK，阈值 `|z|>0.8`、`|x|<0.4`、`cnt>20` | `InitFootRelativeGuard` + 配置 | D + C |
| E-65 | 变形期通用看护不生效（名单外） | `security_guard.yaml` 名单 | C |
| E-66 | `gravity_guard` **fail-open**：缺文件/坏文件/坏阈值 ⇒ 静默禁用 | 日志族 | D |
| E-67 | 会话池用 **`pthread_rwlock`**（rd 4 / wr 7 / unlock 18） | 伪代码统计 | A |
| E-68 | 会话池为**进程级单例**，全 Runner 共享一把锁 | `Instance()` | A |
| E-69 | 两类会话：PRESET 常驻、DYNAMIC 可淘汰 | 日志 | D |
| E-70 | 淘汰**同时跟踪 count 与估算内存 MB** | 日志 `current count: {}/{}`、`est. memory: ~{}MB` | D |
| E-71 | **FIFO 与 LRU 并存**（日志说 FIFO，错误信息说 LRU） | 两组日志 | D |
| E-72 | 淘汰级联清理 `model_path → session` 映射 | 日志 `Removed model_path mapping for evicted session` | D |
| E-73 | `GetDynamicSessionCountUnlocked`（40 B）⇒ "调用者须持锁"的命名约定 | 符号 + 大小 | D |
| E-74 | 推理两级回退：SessionPool → base predictor → 报错 | 三条日志 | D |

---

## 5. 结构与环境

| ID | 论断 | 证据 | 强度 |
|---|---|---|---|
| E-80 | 110 个唯一库（195 文件去重），110.5 MB | `01_库清单/libraries.csv` | D |
| E-81 | `quad_loco` 与 `bi_loco_wbc` 的 SHA256 与同事逆向文档**逐位相同** | `82ae1e79…`、`3a00a908…` | D |
| E-82 | 基类 `ReadObservations`/`WriteActions` 是 **4 字节空桩** | 符号大小 | D |
| E-83 | 13 个框架 API 的真实签名（含 `JointAreaTag` 模板标签） | `.rodata` 诊断串 | D |
| E-84 | `ClipTargetPosByRobotModelTn` 只在 **5 个库**出现 | 符号扫描 | D |
| E-85 | 68 Runner 的钩子覆盖差异（`PreRunOnce` 72 B~4904 B） | 钩子矩阵 | D |
| E-86 | 18 组 YAML 字段集（从 rfl 反射恢复） | `03_模式/*.md` | D |
| E-87 | `ACConfig.robot.tau_clip` 与 `WalkConfig.tau_limit` 是**两个不同字段** | rfl 字段集 | D |
| E-88 | Q1 机型**没有变身形策略**（21 个 Q1 库中无 `to_bi`/`bi_to_quad`） | 库清单 | D |
| E-89 | T1 目标：AArch64 ELF，GCC 11.4.0，`.symtab` 被 strip，`.eh_frame` 1485 个函数边界 | ELF 头/节/REA | D |
| E-90 | 本批**无真机日志/MCAP** | 材料清点 | D |

---

## 6. 证据强度分布（供自检）

| 强度 | 条数 | 说明 |
|---|---:|---|
| A（伪代码） | 约 30 | 最强，可直接作结论 |
| B（指令/常量） | 3 | 实现细节 |
| C（配置） | 6 | 参数事实 |
| D（结构/日志） | 约 25 | 存在性与行为线索 |
| E（推断） | 2 | **必须标注** |
| F（未知） | 8 | 见 `05_OPEN_QUESTIONS.md` |

**报告里凡引用 E 级，必须写"推断"；凡 F 级，不得写成结论。**
