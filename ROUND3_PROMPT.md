# ROUND 3 · 最终交付任务书（必须输出完整 HTML）

> **这一轮的性质与上一轮不同。** 上一轮你交的是"复核回答 + 建议替换段落"——那是中间产物，不是交付物。
> **这一轮你必须直接产出最终的、完整的、可以直接阅读的单文件 HTML。**
> `round2/REVISIONS_ROUND2.md` 里的修订**已经写好了**，你的工作是把它们**合并进正文并重新出整本**，不是复述、不是"建议这样替换"。

---

## 0. 三条铁律

| # | 铁律 | 违反的判定 |
|---|---|---|
| **1** | **输出必须是完整 HTML 文件本体**，从 `<!DOCTYPE html>` 到 `</html>`，一次给全 | 如果输出里有"以下是建议替换的段落""你可以把 §3.4 换成……"这类表述 → **不合格** |
| **2** | **修订必须已合并**。正文里不能再出现"旧公式 + 修订说明"并列；`round2/REVISIONS_ROUND2.md` 的内容要**直接成为正文** | 如果正文还留着上一轮的简化公式 → **不合格** |
| **3** | **不复述任务、不做元讨论**。不要写"我将如何组织""本报告分为……"再开始；直接给文件 | 开头 300 字以内还在讲计划 → **不合格** |

**上一轮的问题**：我让你"给可替换的修订段落"，你就只给了段落。这一轮我已经把段落准备好了，**你只需要合并 + 出整本**。没有理由再交半成品。

---

## 1. 输入

**仓库**：`https://github.com/bgzou/t1-mc-shared-library-teardown-20261210`

| 文件 | 用途 |
|---|---|
| `00_READ_ME_FIRST.md` | 证据规则、4 条历史误判 |
| `02_CONTEXT_BRIEF.md` | 背景、值得学/该批评 |
| `03_TEARDOWN_SPEC.md` | 六维度 + 10 深度点 + 5 归纳表 |
| `04_EVIDENCE_MAP.md` | 论断 → 证据 → 强度 |
| `05_OPEN_QUESTIONS.md` | 12 个未知 |
| `07_DELIVERABLE_SPEC.md` | HTML 结构 / 评分 / 自检 |
| `packs/01_TEARDOWN_DOCS.md` | 13 篇专题全文 |
| `packs/02_EVIDENCE_TABLES.md` | 5 张结构化表 |
| `packs/03_DECOMPILED_KEY_FUNCTIONS.md` | 关键函数伪代码 |
| **`round2/README_ROUND2.md`** | **★ 第二轮新增证据（19 条结论 + 8 个未闭合项）** |
| **`round2/REVISIONS_ROUND2.md`** | **★ 已写好的 §3.4 / §5.3–5.5 / §6.4 / §7.3 替换正文** |
| `round2/01_manager_lifecycle/` | `TaskExit` / `AddRunners` / `ClearRunners` / `SetFirstTransition` / `Run` 伪代码 |
| `round2/02_wbc_runner/` | WBC `WriteActions` / `ReadObservations` / `PredictActions` / `CalculateDelta` |
| `round2/03_command_to_device/` | `JointCommand.msg` 等 6 个 IDL + `SetJointTargetMitData` / `TransferData` / `SyncJointPub` |
| `round2/05_safety/` | `BodyPostureCheck` / `InitFootRelativeGuard` |
| `round2/06_option_layout/` | `quad_loco_option_readers.c`（89 KB，19 个字段读取器） |

---

## 2. 本轮必须吸收的 6 条新事实

这些是第二轮才拿到的，**上一轮的 HTML 里没有或写错了**：

| # | 事实 | 会影响哪些章节 |
|---|---|---|
| **N1** | **虚表顺序已完整还原**：`+0x28 PreRunOnce`、`+0x30 Run`、`+0x38 EnterCheck`、`+0x40 ExitCheck`、`+0x48 AfterExit`、`+0x58 SkipPreRunOnceIfShared`、`+0x88 ReadObservations`、`+0x90 WriteActions`、`+0x98 PredictActions`（WBC vtable ELF `0x179610`，地址点 `0x179620`） | §6.4 交接、§2 架构 |
| **N2** | **`TransitionTask::TaskExit` 不碰 `JointCommandArray`**：加锁 → `AfterExit` × N → 清 runner 向量 → 解锁（140 B） | §6.4、§5.5 |
| **N3** | **`SyncJointPub()` 是唯一发布触发点**，在 Task 的 Run 循环里**每个 Runner 之后**调用；首帧分支只调 `AfterExit`、不产命令 | §6.4、§5.5 输出所有权 |
| **N4** | **WBC 的 `WriteActions` 与 QuadWalk 同构且无过渡插值** ⇒ `transition_frames: 15` **无消费者**，上一轮"15 帧 effort 插值"的说法**必须删除** | §5.3、§5.4 |
| **N5** | **`JointCommand.msg` 只有 6 字段**（无 mode）；**MIT 包每关节 8 字节 = `position(16bit) + velocity/kp/kd/torque(各 12bit)`**，**力矩确实下发**，限幅=12 位量化范围（`JointMitParams.tor_min/max`） | §8 effort 语义、§9 缺陷 |
| **N6** | **`TaskExit` 与 `Run` 的锁不重叠** ⇒ `AfterExit` 与 `Run` **可能并发** | §9 缺陷、§13 约束 |

---

## 3. 交付物规格

**单文件 HTML**：`t1-mc-teardown.html`

| 项 | 要求 |
|---|---|
| 自包含 | 零外部依赖，双击可开 |
| 结构 | 左侧固定侧边栏（可折叠、滚动高亮）+ 顶部搜索（纯前端） |
| 图表 | ≥ 6 张内联 SVG/CSS 信息图（分层架构 / 一拍时间轴 / 命令链 9 步 / 切换状态机 / 观测布局 / 数据变换链） |
| 打印 | `@media print` 隐藏侧边栏 |
| 体积 | < 8 MB |
| 章节 | Part 0~10 + 附录（沿用 `07_DELIVERABLE_SPEC.md` §2） |

---

## 4. 必须在正文里"落位"的 10 个深度点

每个都要到**公式 / 判据 / 顺序**级别：

1. 命令链 9 步（每步做什么、失败会怎样）
2. 四足航向保持（**门控顺序** + `yaw_ref` 锁定 + 降采样先于门控）→ 用 `round2/REVISIONS_ROUND2.md` §3.4
3. 双足里程计补偿（`v_encoder` 负号来源、`X`/`S` 积分、**`S` 乘 dt** 的论证、1 s 冷却）
4. 过渡的真实机制（**三种必须分开**：kp 斜坡 / WBC 无过渡 / `transition_frames` 死字段）
5. PD 与动作解码（`ACConfig` 布局、`tau = kp·Δq + kd·Δdq`、9 槽结构）
6. 四类退出门控
7. 踏步闸门三阶段（含"冻结 CPG"= 写 1.0/0.0 交替 float[8]）
8. 切换协议（**虚表槽位 + 四检查 + `running_count` 守卫 + flag 状态位**）
9. 安全三通道 + 两个 fail-open
10. 会话池并发（rwlock 单例、PRESET/DYNAMIC、FIFO/LRU 并存）

---

## 5. 必须做的 5 张归纳表

| # | 表 | 行 × 列 |
|---|---|---|
| 1 | 策略族对比 | 22 策略 × (obs 维度/历史/命令槽/增益/掩码/过渡/退出) |
| 2 | 钩子覆盖矩阵 | 68 Runner × (ReadObs/WriteAct/ExitCheck/PreRunOnce/Init) |
| 3 | 配置→消费者 | 字段 × (定义位置/默认值/读取函数/生效点/**是否死字段**) |
| 4 | 证据等级 | 结论 × 四级（配置/结构/指令/伪代码） |
| 5 | 缺陷与取舍 | 缺陷 × (现象/根因/后果/建议) |

> 第 3 张表请务必加一列"**是否死字段**"——`tau_limit`、`tau_clip`、`transition_frames` 三个都是"配置有、代码无消费者"，这是本报告最有价值的发现之一。

---

## 6. 必须单列的两节

### 6.1 "我们曾经误判了什么"（5 条，从 4 条扩到 5 条）

| 旧（错） | 新（对） | 出处 |
|---|---|---|
| `ExitCheck` 主动平滑命令 | 只判阈值（<0.1），平滑在上游 | `11` §1 |
| `S` 积分不乘 dt | 乘了 dt | `11` §2.3 |
| 过渡 = 输出混合 / 缩放动作幅度 | 过渡 = `alpha × kp` 刚度软启动（仅 QuadWalk） | `12` §2.2 |
| `tau_limit` 在 Runner 内限力矩 | Runner 内不裁剪 | `12` §5 |
| **`transition_frames` = 15 帧 effort 插值** | **无消费者，WBC 无过渡插值** | `round2/README_ROUND2.md` §3.2 |
| **力矩不下发 / 8 字节无 torque 槽** | **力矩是第 5 个 12 位字段，确实下发**；限幅在设备协议层 | `round2/15_MIT力矩语义定论.md` |

### 6.2 "8 个必须承认的未知"

沿用 `05_OPEN_QUESTIONS.md`，并**补上本轮新增的 3 个**：

- 8 字节 MIT 包的构造点（int16 定标在哪）
- Publisher 侧是否有独立看门狗
- `Option+0xd8/+0xdc` → YAML 键的最后一层

---

## 7. 输出格式（严格遵守）

1. **直接开始 `<html>`**，前面最多一行说明"已合并 round2"。
2. **一次输出完整文件**。若真的超长，分 2~3 段输出，第一段结尾必须写 `<!-- CONTINUE PART 2 -->`，最后一段以 `</html>` 结束，**且必须说明这是同一文件的续段**。
3. 结尾附**自检表**（对应 `07_DELIVERABLE_SPEC.md` §5），逐条打勾。
4. 自检表最后一行必须回答：**"本文件的 §3.4 / §5.3–5.5 / §6.4 / §7.3 是否已用 round2 修订替换？"**（是/否 + 行号）

---

## 8. 一句话

> 上一轮你交的是**审稿意见**，我要的是**改好的稿子**。
> 修订文字我已经写好放在 `round2/REVISIONS_ROUND2.md`，你把它并进去、重新出一整本 HTML。
> **不要再交"建议"，直接交成品。**
