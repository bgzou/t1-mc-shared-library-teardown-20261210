# 结构化证据表

> 由 `scripts/build_teardown_bundle.py` 自动拼接；共 5 份。
> 每份文件前有分隔头，原始文件在 `raw/` 下。


==============================================================================
## FILE: strategy_matrix.md
==============================================================================

# 策略前后处理矩阵（配置口径，脚本生成）

> 由 `scripts/strategy_matrix.py` 从 `rl/*.yaml` 生成；观测块维数由相邻 `obs_index` 起点差得到。

## 1. 观测（前处理产物）

| 策略 | obs | 历史 | obs_clip | 块构成 |
|---|---:|---:|---:|---|
| QUADRUPED_LOCOMOTION_DEFAULT(102) | 57 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) + CPG 相位参数(8) |
| QUADRUPED_LOCOMOTION_TERRAIN(103) | 57 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) + CPG 相位参数(8) |
| QUADRUPED_LOCOMOTION_RUN(112) | 57 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) + CPG 相位参数(8) |
| QUADRUPED_LOCOMOTION_STEP(121) | 57 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) + CPG 相位参数(8) |
| QUADRUPED_LOCOMOTION_REVERSE | 57 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) + CPG 相位参数(8) |
| QUADRUPED_TO_BIPED(10) | 51 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 相位(1) + 参考姿态(4) |
| QUADRUPED_TO_BIPED_ROTATE(11) | 54 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 偏航差(sin/cos)(2) + 相位(1) + 转体相位(1) + 参考姿态(4) |
| QUADRUPED_TO_BIPED_FRONTFLIP(12) | 47 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 相位(1) |
| BIPED_TO_QUADRUPED(20) | 51 | 10× | 50.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 相位(1) + 参考姿态(4) |
| BIPED_TO_QUADRUPED_ROTATE(21) | 54 | 10× | 200.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 偏航差(sin/cos)(2) + 相位(1) + 转体相位(1) + 参考姿态(4) |
| BIPED_TO_QUADRUPED_FRONTFLIP(22) | 52 | 10× | 100.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 相位(6) |
| BIPED_LOCOMOTION_WBC(300) | 49 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) |
| BIPED_LOCOMOTION_DEFAULT | 49 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) |
| BIPED_LOCOMOTION_RUN(207) | 49 | 10× | 18.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) |
| BIPED_LOCOMOTION_TERRAIN | 49 | 10× | 200.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) |
| BIPED_MIMIC | 51 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(1) + z(1) + yaw(1) + roll(1) + pitch(1) |
| BIPED_GIMBAL | 49 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) |
| BIPED_NPZ_MIMIC | 83 | 1× | 100000000000.0 | 速度命令(31) + motion_anchor_ori_b(6) + projected_gravity(3) + base_ang_vel(3) + joint_pos(12) + joint_vel(14) + actions(14) |
| BIPED_LOCOMOTION_WBCDANCE | 49 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(3) |
| QUADRUPED_MIMIC | 52 | 10× | 100.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 速度命令(6) |
| QUADRUPED_RECOVERY | 47 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 相位(1) |
| BIPED_RECOVERY | 47 | 10× | 20.0 | 角速度(3) + 欧拉角(3) + 关节位置(12) + 关节速度(14) + 上一拍动作(14) + 相位(1) |

## 2. 动作（后处理输入）

| 策略 | action_clip | action_scale（前3/后4） | kps（前3/后4） | kds（前3/后4） | 轮/髋 reduction | 激活掩码 |
|---|---:|---|---|---|---|---|
| QUADRUPED_LOCOMOTION_DEFAULT(102) | 50.0 | 0.1/0.25/0.25 ; 0.1/0.25/0.25/0.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 0.5/0.5/0.5 ; 0.5/0.5/0.5/1.0 | 0.25 / 0.5 | 12/14 开 |
| QUADRUPED_LOCOMOTION_TERRAIN(103) | 50.0 | 0.1/0.25/0.25 ; 0.1/0.25/0.25/1.0 | 30.0/32.0/30.0 ; 30.0/30.0/30.0/0.0 | 0.5/0.5/0.5 ; 0.5/0.5/0.5/0.5 | 1.0 / 0.5 | 14/14 开 |
| QUADRUPED_LOCOMOTION_RUN(112) | 50.0 | 0.1/0.25/0.25 ; 0.1/0.25/0.25/0.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 0.5/0.5/0.5 ; 0.5/0.5/0.5/1.0 | 0.25 / 0.5 | 14/14 开 |
| QUADRUPED_LOCOMOTION_STEP(121) | 50.0 | 0.1/0.25/0.25 ; 0.1/0.25/0.25/0.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 0.5/0.5/0.5 ; 0.5/0.5/0.5/1.0 | 0.25 / 0.5 | 12/14 开 |
| QUADRUPED_LOCOMOTION_REVERSE | 50.0 | 0.1/0.25/0.25 ; 0.1/0.25/0.25/0.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 0.5/0.5/0.5 ; 0.5/0.5/0.5/1.0 | 0.25 / 0.5 | 12/14 开 |
| QUADRUPED_TO_BIPED(10) | 50.0 | 0.05/0.05/0.05 ; 0.1/0.25/0.25/2.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/1.0 | 4.0 / 0.0 | 10/14 开 |
| QUADRUPED_TO_BIPED_ROTATE(11) | 50.0 | 0.0/0.05/0.05 ; 0.1/0.25/0.25/2.0 | 50.0/30.0/30.0 ; 100.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.5/1.0/1.0/1.0 | 10.0 / 0.0 | 10/14 开 |
| QUADRUPED_TO_BIPED_FRONTFLIP(12) | 20.0 | 0.0/0.25/0.25 ; 0.0/0.25/0.25/1.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/0.5 | None / None | 10/14 开 |
| BIPED_TO_QUADRUPED(20) | 50.0 | 0.05/0.05/0.05 ; 0.1/0.2/0.2/2.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/1.0 | 4.0 / 0.0 | 10/14 开 |
| BIPED_TO_QUADRUPED_ROTATE(21) | 200.0 | 0.05/0.05/0.05 ; 0.1/0.2/0.2/2.0 | 30.0/30.0/30.0 ; 80.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.5/1.0/1.0/1.0 | 4.0 / 0.0 | 10/14 开 |
| BIPED_TO_QUADRUPED_FRONTFLIP(22) | 100.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/1.0 | 30.0/25.0/25.0 ; 30.0/25.0/25.0/0.0 | 1.5/1.7/1.7 ; 1.5/1.7/1.7/1.0 | 1.0 / 0.0 | 未配置=全开 |
| BIPED_LOCOMOTION_WBC(300) | 20.0 | 0.1/0.1/0.1 ; 0.1/0.2/0.2/2.0 | 1.0/0.5/0.5 ; 180.0/30.0/30.0/0.0 | 0.2/0.2/0.2 ; 1.5/1.0/1.0/0.5 | 1.0 / 0.0 | 未配置=全开 |
| BIPED_LOCOMOTION_DEFAULT | 20.0 | 0.05/0.1/0.1 ; 0.05/0.2/0.2/2.0 | 30.0/30.0/30.0 ; 50.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/0.5 | None / None | 6/14 开 |
| BIPED_LOCOMOTION_RUN(207) | 18.0 | 0.1/0.1/0.1 ; 0.1/0.2/0.2/2.5 | 30.0/30.0/30.0 ; 120.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.5/1.0/1.0/1.0 | None / None | 6/14 开 |
| BIPED_LOCOMOTION_TERRAIN | 200.0 | 0.0/0.1/0.1 ; 0.0/0.2/0.2/2.0 | 30.0/30.0/30.0 ; 50.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/1.0 | 1.0 / 0.0 | 未配置=全开 |
| BIPED_MIMIC | 20.0 | 0.1/0.1/0.1 ; 0.1/0.2/0.2/2.0 | 30.0/30.0/30.0 ; 100.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.5/1.0/1.0/0.5 | 1.0 / 0.0 | 未配置=全开 |
| BIPED_GIMBAL | 20.0 | 0.1/0.1/0.1 ; 0.1/0.2/0.2/2.0 | 50/50/50 ; 100.0/30.0/30.0/0.0 | 1.5/1.5/1.5 ; 1.5/1.0/1.0/0.5 | 1.0 / 0.0 | 未配置=全开 |
| BIPED_NPZ_MIMIC | 100000000000.0 | 0.15/0.25/0.25 ; 0.15/0.25/0.25/2.0 | 50.0/30.0/30.0 ; 50.0/30.0/30.0/0.0 | 1.2/1.0/1.0 ; 1.2/1.0/1.0/1.0 | None / None | 未配置=全开 |
| BIPED_LOCOMOTION_WBCDANCE | 20.0 | 0.1/0.1/0.1 ; 0.1/0.2/0.2/2.0 | 50.0/30.0/30.0 ; 100.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.5/1.0/1.0/0.5 | 1.0 / 0.0 | 未配置=全开 |
| QUADRUPED_MIMIC | 100.0 | 0.25/0.25/0.25 ; 0.25/0.25/0.25/0.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/1.0 | 0.0 / 1.0 | 12/14 开 |
| QUADRUPED_RECOVERY | 20.0 | 0.1/0.2/0.2 ; 0.1/0.2/0.2/0.2 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/0.5 | 0.0 / 1.0 | 未配置=全开 |
| BIPED_RECOVERY | 20.0 | 0.05/0.25/0.25 ; 0.05/0.25/0.25/2.0 | 30.0/30.0/30.0 ; 30.0/30.0/30.0/0.0 | 1.0/1.0/1.0 ; 1.0/1.0/1.0/1.0 | None / None | 14/14 开 |

## 3. 命令、门控与过渡

| 策略 | 命令上限(x/y/yaw) | 站立门控 | 进入过渡 | 退出/自动超时 | 里程计补偿 |
|---|---|---|---|---|---|
| QUADRUPED_LOCOMOTION_DEFAULT(102) | -0.5~0.5 / -0.3~0.3 / -0.78~0.78 | QUADRUPED_STAND_DEFAULT | 0.2 | — | 有 |
| QUADRUPED_LOCOMOTION_TERRAIN(103) | -1.0~1.0 / -0.4~0.4 / -0.78~0.78 | QUADRUPED_STAND_DEFAULT | — | — | 有 |
| QUADRUPED_LOCOMOTION_RUN(112) | -1.0~2.7 / -0.4~0.4 / -0.78~0.78 | QUADRUPED_STAND_DEFAULT | — | — | 有 |
| QUADRUPED_LOCOMOTION_STEP(121) | -1.0~1.0 / None~None / None~None | QUADRUPED_STAND_DEFAULT,QUADRUPED_LOCOMOTION_STEP | 0.3 | — | — |
| QUADRUPED_LOCOMOTION_REVERSE | -0.5~0.5 / -0.3~0.3 / -0.78~0.78 | QUADRUPED_STAND_DEFAULT | 0.2 | — | 有 |
| QUADRUPED_TO_BIPED(10) | None~None / None~None / None~None | QUADRUPED_TO_BIPED | — | — | — |
| QUADRUPED_TO_BIPED_ROTATE(11) | None~None / None~None / None~None | QUADRUPED_TO_BIPED | — | — | — |
| QUADRUPED_TO_BIPED_FRONTFLIP(12) | None~None / None~None / None~None | QUADRUPED_STAND_DEFAULT | 0.2 | — | — |
| BIPED_TO_QUADRUPED(20) | None~None / None~None / None~None | QUADRUPED_TO_BIPED | — | — | — |
| BIPED_TO_QUADRUPED_ROTATE(21) | None~None / None~None / None~None | QUADRUPED_TO_BIPED | 0.3 | — | — |
| BIPED_TO_QUADRUPED_FRONTFLIP(22) | None~None / None~None / None~None | QUADRUPED_STAND_DEFAULT | — | — | — |
| BIPED_LOCOMOTION_WBC(300) | -1.4~1.4 / None~None / -3.0~3.0 | BIPEDAL_STAND_DEFAULT | 15f | — | 有 |
| BIPED_LOCOMOTION_DEFAULT | -0.8~1.0 / None~None / -1.5708~1.5708 | BIPEDAL_STAND_DEFAULT | — | — | 有 |
| BIPED_LOCOMOTION_RUN(207) | -2.0~2.6 / None~None / -2.3~2.3 | BIPEDAL_STAND_DEFAULT | — | — | 有 |
| BIPED_LOCOMOTION_TERRAIN | None~None / None~None / None~None | BIPEDAL_STAND_DEFAULT | — | — | 有 |
| BIPED_MIMIC | None~None / None~None / None~None | — | — | — | 有 |
| BIPED_GIMBAL | -1.2~1.2 / None~None / -3.0~3.0 | — | — | — | 有 |
| BIPED_NPZ_MIMIC | None~None / None~None / None~None | — | — | — | — |
| BIPED_LOCOMOTION_WBCDANCE | -0.3~0.3 / None~None / -15.0~15.0 | — | — | — | 有 |
| QUADRUPED_MIMIC | None~None / None~None / None~None | — | — | — | — |
| QUADRUPED_RECOVERY | None~None / None~None / None~None | — | — | — | — |
| BIPED_RECOVERY | None~None / None~None / None~None | — | — | — | — |

==============================================================================
## FILE: runner_hooks.md
==============================================================================

# T1 各 Runner 的方法覆盖与日志（二进制口径）

> 由 `scripts/runner_hooks.py` 扫描 `libmc_runner_*.so` 生成；共 68 个 Runner 库。
> 判据：`FUNC` 符号名形如 `XxxController::Method`；`Init/Run/ReadObservations/WriteActions/PreRunOnce` 的基类实现只有 4 字节（空桩），大于 4 即视为该策略自己实现。

## 1. 覆盖矩阵

| Runner 库 | 控制器类 | ReadObs | WriteAct | Predict | ExitCheck | PreRunOnce | Init | 其它自有方法 |
|---|---|---:|---:|---:|---:|---:|---:|---|
| `libmc_runner_animation_player.so` | `AnimationPlayerController` | — | — | — | 1036 | 580 | 1944 | AfterExit, Run, Shutdown |
| `libmc_runner_custom_upper.so` | `CustomUpperController` | — | — | — | 8 | 1156 | 3860 | AfterExit, EnterCheck, Run |
| `libmc_runner_fall_protection.so` | `FallProtectionController` | — | — | — | 200 | 280 | 3772 | EnterCheck |
| `libmc_runner_q1_animation_player.so` | `AnimationPlayerController` | — | — | — | 1352 | 1000 | 5856 | AfterExit, EnterCheck, Run, Shutdown |
| `libmc_runner_q1_custom_upper.so` | `CustomUpperController` | — | — | — | 8 | 1292 | 3860 | EnterCheck, Run |
| `libmc_runner_q1_damping_protection.so` | `DampingProtectionController` | — | — | — | 72 | 36 | 6436 | AfterExit, EnterCheck, Run |
| `libmc_runner_q1_upper_recorder.so` | `UpperRecorderController` | — | — | — | 316 | 2904 | 756 | EnterCheck, Run |
| `libmc_runner_rl_bi_backbend.so` | `QD1_BI_BackbendRLController` | 2304 | 4000 | — | — | 136 | 3824 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_dance.so` | `QD1_BI_DanceRLController` | 3748 | 3712 | 964 | — | 712 | 576 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_gimbal.so` | `BiGimbalRLController` | 3368 | 4184 | — | 1316 | 764 | 6500 | AfterExit, CalculateDelta, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_bi_lingchuang_mimic.so` | `BiLingchuangMimicRLController` | 4692 | 3676 | 1124 | 692 | 1428 | 412 | AfterExit, EnterCheck, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_loco.so` | `QD1_BI_WalkRLController` | 2716 | 3748 | 688 | 884 | 2068 | 576 | CalculateDelta, CheckAlignment, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_loco_animation.so` | `QD1_BI_AnimationRLController` | 3220 | 3108 | — | 352 | 432 | 604 | CalculateDelta, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_bi_loco_height.so` | `QD1_BI_WalkHeight_RLController` | 2076 | 4000 | — | — | 72 | 3832 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_loco_run.so` | `QD1_BI_RunRLController` | 3136 | 3724 | 540 | 928 | 184 | 576 | CalculateDelta, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_loco_wbc.so` | `QD1_BI_WBCRLController` | 5056 | 3108 | 2184 | 1452 | 496 | 5140 | AfterExit, CalculateDelta, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_bi_loco_wbcdance.so` | `QD1_BI_WBCDanceRLController` | 2868 | 3516 | — | 948 | 992 | 812 | AfterExit, CalculateDelta, FillJointCommandArray, Run |
| `libmc_runner_rl_bi_mimic.so` | `BiMimicRLController` | 4348 | 3712 | — | 1996 | 2228 | 876 | AfterExit, CalculateDelta, EnterCheck, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_bi_moonwalk.so` | `QD1_BI_MoonwalkRLController` | 3480 | 3744 | 1656 | 1492 | 1932 | 1360 | CalculateDelta, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_bi_npz_mimic.so` | `BiNpzMimicRLController` | 4760 | 4380 | 1160 | 692 | 4904 | 416 | AfterExit, EnterCheck |
| `libmc_runner_rl_bi_recovery.so` | `QD1_BI_RecoveryRLController` | 1260 | 3784 | 540 | — | 732 | 3920 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_rotate_local.so` | `QD1_BI_RotateLocalRLController` | 2108 | 3992 | — | — | 72 | 4132 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_split.so` | `BI_SplitRLController` | 1268 | 3724 | — | — | 60 | 576 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_terrain.so` | `QD1_BI_TerrainRLController` | 2476 | 3820 | — | — | 348 | 3620 | CalculateDelta, CheckAlignment, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_to_quad.so` | `QD1_Bi2Quad_TfRLController` | 3092 | 3936 | 548 | 956 | 72 | 744 | AfterExit, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_to_quad_frontflip.so` | `QD1_BI2QUAD_Frontflip_RLController` | 1612 | 3836 | 1168 | — | 80 | 5180 | AfterExit, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_to_quad_rotate.so` | `QD1_Bi2Quad_Rotate_TfRLController` | 2828 | 3936 | 664 | 356 | 2028 | 764 | AfterExit, CalcYaw, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_bi_yuzuru.so` | `BI_YuzuruRLController` | 2744 | 3824 | — | — | 160 | 656 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_mimic.so` | `MimicRLController` | 7232 | 516 | 2600 | 400 | 3376 | 8520 | AfterExit, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_mimic_linkcraft.so` | `LinkcraftMimicRLController` | 4232 | 56 | 816 | 200 | 3260 | 4328 | AfterExit, EnterCheck, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_mimic_v2.so` | `MimicV2RLController` | 7748 | 516 | 2824 | 404 | 3452 | 8608 | AfterExit, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_blind_terrain.so` | `BlindTerrain_RLController` | 3728 | 492 | 1060 | 684 | 1936 | 1856 | AfterExit, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_fold_up.so` | `FoldUpRLController` | — | — | — | 320 | 68 | 4716 | AfterExit, EnterCheck, Run |
| `libmc_runner_rl_q1_leave_seat.so` | `LeaveSeatRLController` | — | — | — | 1032 | 572 | 4456 | AfterExit, EnterCheck, Run |
| `libmc_runner_rl_q1_lie_down.so` | `LieDown_RLController` | — | — | — | 676 | 436 | 1468 | AfterExit, EnterCheck, Run |
| `libmc_runner_rl_q1_lie_down_v2.so` | `LieDownV2RLController` | — | — | — | 676 | 436 | 1468 | AfterExit, EnterCheck, Run |
| `libmc_runner_rl_q1_mimic_opensource.so` | `MimicOpensourceRLController` | 3984 | 512 | 1548 | 280 | 1344 | 5024 | AfterExit, EnterCheck, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_mimic_opensource_v2.so` | `MimicOpensourceV2RLController` | 3484 | 512 | 1540 | 296 | 2360 | 8936 | AfterExit, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_random_ground.so` | `RandomGroundRLController` | 2636 | 56 | 1620 | 316 | 3908 | 608 | AfterExit, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_random_recovery.so` | `RandomRecoveryRLController` | 2624 | 512 | 1164 | 500 | 2532 | 1004 | GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_stand_up.so` | `StandUp_RLController` | — | — | — | 24 | 68 | 2152 | AfterExit, EnterCheck, Run |
| `libmc_runner_rl_q1_take_seat.so` | `TakeSeatRLController` | — | — | — | 372 | 52 | 4020 | AfterExit, EnterCheck, Run |
| `libmc_runner_rl_q1_walk_run.so` | `WalkRun_RLController` | 3772 | 2672 | 1032 | 668 | 2568 | 5772 | AfterExit, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_walk_run_default.so` | `WalkRunDefault_RLController` | 2984 | 3704 | 444 | 656 | 2020 | 1128 | AfterExit, FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_walk_run_lower.so` | `WalkRunLower_RLController` | 3552 | 60 | 768 | 332 | 1952 | 1124 | FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_q1_walk_run_neo.so` | `WalkRunNeoRLController` | 3488 | 3692 | 336 | 340 | 1996 | 1124 | FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_quad_backflip.so` | `QD1_QUAD_BackflipRLController` | 1516 | 3836 | 996 | — | 64 | 5256 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_body_adjust.so` | `QD1_QUAD_BodyAdjustRLController` | 2196 | 3848 | 540 | — | 72 | 576 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_dance.so` | `QD1_QUAD_DanceRLController` | 1932 | 4004 | 540 | 1440 | 64 | 596 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_frontflip.so` | `QD1_QUAD_FrontflipRLController` | 1516 | 3836 | 996 | — | 64 | 5256 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_handshake.so` | `QD1_Quad_HandshakeRLController` | 1372 | 4404 | — | 792 | 1204 | 4448 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_jump.so` | `QD1_Quad_JumpRLController` | 1840 | 3724 | 540 | 792 | 56 | 656 | CalcYaw, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_loco.so` | `QD1_QUAD_WalkRLController` | 3788 | 4208 | 912 | 944 | 1936 | 992 | ApplyYawOdomCompensation, CheckAlignment, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_loco_reverse.so` | `QD1_QUAD_WalkReverseRLController` | 3820 | 4972 | 656 | 948 | 1936 | 992 | ApplyYawOdomCompensation, CheckAlignment, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_loco_run.so` | `QD1_QUAD_RunRLController` | 3720 | 4208 | 540 | 804 | 652 | 992 | ApplyYawOdomCompensation, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_loco_terrain.so` | `QD1_QUAD_WalkTerrainRLController` | 4144 | 4220 | 792 | 804 | 660 | 992 | ApplyYawOdomCompensation, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_mimic.so` | `QuadMimicRLController` | 1652 | 4516 | 540 | 1816 | 2032 | 4160 | — |
| `libmc_runner_rl_quad_pleasure.so` | `QD1_QUAD_PleasureRLController` | 1732 | 4432 | — | 1532 | 92 | 992 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_pride.so` | `QD1_QUAD_PrideRLController` | 1500 | 4464 | 540 | 1628 | 1840 | 3984 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_pushup.so` | `QD1_QUAD_PushUpRLController` | 1408 | 4284 | 540 | 820 | 56 | 576 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_recovery.so` | `QD1_Quad_RecoveryRLController` | 2044 | 3820 | 812 | 1564 | 964 | 3696 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_step.so` | `QD1_QUAD_StepRLController` | 1880 | 4220 | 948 | 2988 | 1564 | 6588 | FillJointCommandArray, GetCurrentJointPosVel, Run |
| `libmc_runner_rl_quad_stretch.so` | `QD1_QUAD_StretchRLController` | 3080 | 4436 | 540 | 1564 | 72 | 576 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_to_bi.so` | `QD1_Quad2Bi_TfRLController` | 2720 | 3900 | 548 | 760 | 72 | 744 | AfterExit, CalcYaw, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_to_bi_frontflip.so` | `QD1_QUAD2BI_Frontflip_RLController` | 1492 | 4308 | 540 | — | 80 | 5124 | AfterExit, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_to_bi_rotate.so` | `QD1_Quad2Bi_Rotate_RLController` | 2876 | 4232 | 548 | 748 | 84 | 768 | AfterExit, CalcYaw, FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_quad_twist.so` | `QD1_QUAD_TwistRLController` | 1600 | 4016 | — | — | 96 | 992 | FillJointCommandArray, GetCurrentJointPosVel |
| `libmc_runner_rl_whole_body_controller.so` | `WBC_RLController` | 3624 | 60 | 760 | — | 1912 | 1072 | AfterExit, FillJointCommandArray, GetCurrentJointPosVel, Run |

> 数字是函数字节数，不是耗时；同一类在不同库里大小相同说明是同一份代码编译出来的。

## 2. 每个 Runner 的自有日志（能看出它在做什么）

### `libmc_runner_animation_player.so` · `AnimationPlayerController`

- **ExitCheck**
  - `[AniPlayer] ExitCheck trigger arm_exit_homing: target={} current={}`
  - `[AniPlayer] ExitCheck skip arm homing: target=BIPED_GIMBAL`
- **Run**
  - `[AniPlayer] Run error: {}`
  - `[AniPlayer] Run error: unknown exception`
- **Init**
  - `AnimationPlayerController::Init: animation data size: {} MB`
- **Init**
  - `[T1Common][GComp] fk ready: urdf={} nq={}`
  - `[T1Common][GComp] disabled: URDF not found: {}`
  - `[T1Common][GComp] disabled: FkPino init failed: {}`
- **_ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm17EEEtlSt5arrayIcLm17EEtlA17_cLc97ELc99ELc116ELc105ELc111ELc110ELc95ELc112ELc101ELc114ELc105ELc111ELc100ELc95ELc109ELc115EEEEEPiEENS7_IXtlNS9_ILm11EEEtlSB_IcLm11EEtlA11_cLc100ELc101ELc102ELc97ELc117ELc108ELc116ELc95ELc107ELc112EEEEEPfEENS7_IXtlSG_tlSH_tlSI_Lc100ELc101ELc102ELc97ELc117ELc108ELc116ELc95ELc107ELc100EEEEESJ_EENS7_IXtlNS9_ILm26EEEtlSB_IcLm26EEtlA26_cLc115ELc119ELc105ELc116ELc99ELc104ELc95ELc115ELc116ELc97ELc114ELc116ELc95ELc115ELc101ELc97ELc114ELc99ELc104ELc95ELc114ELc97ELc116ELc105ELc111EEEEEPdEEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SK_SL_SQ_EEE**
  - ` fk ready: urdf={} nq={}`
- **_ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm5EEEtlSt5arrayIcLm5EEtlA5_cLc110ELc97ELc109ELc101EEEEEPNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEEEENS7_IXtlNS9_ILm3EEEtlSB_IcLm3EEtlA3_cLc107ELc112EEEEEPfEENS7_IXtlSM_tlSN_tlSO_Lc107ELc100EEEEESP_EENS7_IXtlNS9_ILm14EEEtlSB_IcLm14EEtlA14_cLc103ELc114ELc97ELc118ELc105ELc116ELc121ELc95ELc115ELc99ELc97ELc108ELc101EEEEESP_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSL_SQ_SR_SV_EEE**
  - ` fk ready: urdf={} nq={}`

### `libmc_runner_rl_bi_gimbal.so` · `BiGimbalRLController`

- **ExitCheck**
  - `[BiGimbalRL] ExitCheck -> Exiting (target={} current={})`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - ` (target={} current={})`
  - `[BiGimbalRL] gear_motion load failed: `
  - `[BiGimbalRL] gear_motion loaded: {} frames ({})`
- **Init**
  - `[T1Common][GComp] fk ready: urdf={} nq={}`
  - `[T1Common][GComp] disabled: URDF not found: {}`
  - `[T1Common][GComp] disabled: FkPino init failed: {}`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`

### `libmc_runner_rl_bi_loco.so` · `QD1_BI_WalkRLController`

- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_bi_loco_animation.so` · `QD1_BI_AnimationRLController`

- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `s joint_name: {}`
- **_ZN3fmt2v86detail12write_paddedILNS0_5align4typeE2ENS0_8appenderEcZNS1_9write_intIS5_cZNS1_9write_intIcS5_jEET0_S8_NS1_13write_int_argIT1_EERKNS0_18basic_format_specsIT_EENS1_10locale_refEEUlS5_E0_EESD_SD_ijRKNSC_IS8_EESA_EUlS5_E_EES8_S8_RKNSC_ISA_EEmOT2_**
  - `s joint_name: {}`
- **_ZN3fmt2v86detail23parse_replacement_fieldIcRZNS1_10vformat_toIcEEvRNS1_6bufferIT_EENS0_17basic_string_viewIS5_EENS0_17basic_format_argsINS0_20basic_format_contextINSt11conditionalIXsrSt7is_sameINS0_13type_identityIS5_E4typeEcE5valueENS0_8appenderESt20back_insert_iteratorINS4_ISG_EEEE4typeESG_EEEENS1_10locale_refEE14format_handlerEEPKS5_SU_SU_OT0_**
  - ` joint_name: {}`

### `libmc_runner_rl_bi_loco_run.so` · `QD1_BI_RunRLController`

- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **_ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm11EEEtlSt5arrayIcLm11EEtlA11_cLc99ELc121ELc99ELc108ELc101ELc95ELc116ELc105ELc109ELc101EEEEEPN4aima2mc6runner2rl22QD1_BI_RunRLController6OptionUt_EEENS7_IXtlNS9_ILm10EEEtlSB_IcLm10EEtlA10_cLc111ELc98ELc115ELc95ELc105ELc110ELc100ELc101ELc120EEEEEPNSJ_Ut0_EEENS7_IXtlSA_tlSC_tlSD_Lc111ELc98ELc115ELc95ELc115ELc99ELc97ELc108ELc101ELc115EEEEEPNSJ_Ut1_EEENS7_IXtlNS9_ILm15EEEtlSB_IcLm15EEtlA15_cLc99ELc111ELc109ELc109ELc97ELc110ELc100ELc95ELc115ELc99ELc97ELc108ELc101ELc115EEEEEPNSJ_Ut2_EEENS7_IXtlNS9_ILm7EEEtlSB_IcLm7EEtlA7_cLc102ELc105ELc108ELc116ELc101ELc114EEEEEPNSJ_Ut3_EEENS7_IXtlNS9_ILm5EEEtlSB_IcLm5EEtlA5_cLc111ELc100ELc111ELc109EEEEEPNSJ_Ut4_EEENS7_IXtlNS9_ILm8EEEtlSB_IcLm8EEtlA8_cLc121ELc97ELc119ELc95ELc97ELc99ELc99EEEEEPNSJ_Ut5_EEENS7_IXtlNS9_ILm14EEEtlSB_IcLm14EEtlA14_cLc115ELc116ELc97ELc110ELc100ELc95ELc97ELc99ELc116ELc105ELc111ELc110ELc115EEEEEPSt3setINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESt4lessIS1T_ESaIS1T_EEEENS7_IXtlNS9_ILm6EEEtlSB_IcLm6EEtlA6_cLc97ELc99ELc99ELc95ELc120EEEEEPdEENS7_IXtlNS9_ILm4EEEtlSB_IcLm4EEtlA4_cLc118ELc95ELc122EEEEES23_EENS7_IXtlS1E_tlS1F_tlS1G_Lc97ELc99ELc99ELc95ELc121ELc97ELc119EEEEES23_EENS7_IXtlSW_tlSX_tlSY_Lc101ELc120ELc105ELc116ELc95ELc119ELc97ELc105ELc116ELc95ELc115ELc116ELc101ELc112EEEEEPiEENS7_IXtlS1E_tlS1F_tlS1G_Lc98ELc105ELc97ELc115ELc95ELc118ELc120EEEEES23_EENS7_IXtlSN_tlSO_tlSP_Lc98ELc105ELc97ELc115ELc95ELc100ELc121ELc97ELc119EEEEES23_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSM_SS_SV_S11_S17_S1D_S1J_S1Z_S24_S28_S29_S2B_S2C_S2D_EEE**
  - `[{}.{:0>6}][{}][{}][{}:{} @{}]{}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_bi_loco_wbc.so` · `QD1_BI_WBCRLController`

- **ExitCheck**
  - `QD1_BI_WBCRLController exit wait target steps={} (vx={:.3f}, yaw={:.3f}, min={}, max={})`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `Read param failed: {}`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_bi_mimic.so` · `BiMimicRLController`

- **AfterExit**
  - `[BiMimicRLController] Clear motion state`
- **EnterCheck**
  - `[BiMimicRLController] Failed to resolve trajectory file: {}`
- **ReadObservations**
  - `[BiMimicRLController] exit homing finished, allow transition to {}`
  - `[BiMimic] exit homing done: actual=[{:.3f},{:.3f},{:.3f},{:.3f},{:.3f},{:.3f}] target=[{:.3f},{:.3f},{:.3f},{:.3f},{:.3f},{:.3f}] max_err={:.3f}@joint`
- **ExitCheck**
  - `ExitCheck: traj finished (frame={}/{}) & no homing -> allow exit, SKIP arm homing (target={} current={})`
  - `ExitCheck: exit homing ready for exit (frame={}/{}) target={} current={}`
  - `ExitCheck: no traj file -> allow exit, SKIP arm homing (target={} current={})`
- **PreRunOnce**
  - `[PreRunOnce] Trajectory cache hit: {}`
  - `[PreRunOnce] Trajectory cache miss: {}`
  - `[PreRunOnce] Load trajectory file {} consumed time {} ms`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`

### `libmc_runner_rl_bi_to_quad.so` · `QD1_Bi2Quad_TfRLController`

- **CreateRunner**
  - `6}][{}][{}][{}:{} @{}]{}`
- **AfterExit**
  - `Start write gravity record file: {}`
- **ExitCheck**
  - `QD1_Bi2Quad_TfRLController::ExitCheck exit, current_time {}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `[{}] transform gravity record enabled: output_dir={}, frame_count={}`
  - `[{}] load gravity guard failed: {}, guard disabled`
  - `[{}] gravity guard enabled but path empty/not found, guard disabled`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`

### `libmc_runner_rl_bi_to_quad_frontflip.so` · `QD1_BI2QUAD_Frontflip_RLController`

- **AfterExit**
  - `Start write gravity record file: {}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `act_logfile_ path: {}`
  - `obs_logfile_ path: {}`
  - `Read param failed: {}`
- **Init**
  - `[{}] transform gravity record enabled: output_dir={}, frame_count={}`
  - `[{}] load gravity guard failed: {}, guard disabled`
  - `[{}] gravity guard enabled but path empty/not found, guard disabled`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_bi_to_quad_rotate.so` · `QD1_Bi2Quad_Rotate_TfRLController`

- **AfterExit**
  - `Start write gravity record file: {}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `fully loaded model '{}' from Session Pool (type: {})`
- **Init**
  - `[{}] transform gravity record enabled: output_dir={}, frame_count={}`
  - `[{}] load gravity guard failed: {}, guard disabled`
  - `[{}] gravity guard enabled but path empty/not found, guard disabled`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_backflip.so` · `QD1_QUAD_BackflipRLController`

- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `e={}, is_moving={}, cmd=({},{},{}), x_odom={}, yaw_odom={}`
  - `act_logfile_ path: {}`
  - `obs_logfile_ path: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_loco.so` · `QD1_QUAD_WalkRLController`

- **ApplyYawOdomCompensation**
  - `[QuadWalkYawOdom] active yaw_ref:{:.3f} yaw:{:.3f} yaw_err:{:.3f} omega_z:{:.3f} target:{:.3f} comp:{:.3f} yaw_before:{:.3f} yaw_after:{:.3f} kp:{:.3f`
  - `[QuadWalkYawOdom] inactive cmd_x:{:.3f} cmd_y:{:.3f} cmd_yaw:{:.3f} fading_comp:{:.3f}`
  - `[QuadWalkYawOdom] start yaw_ref:{:.3f} cmd_x:{:.3f}`
- **CheckAlignment**
  - `{} Eigen data is NOT 16-byte aligned!`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_loco_reverse.so` · `QD1_QUAD_WalkReverseRLController`

- **CheckAlignment**
  - `{} Eigen data is NOT 16-byte aligned!`
- **ApplyYawOdomCompensation**
  - `[QuadWalkYawOdom] active yaw_ref:{:.3f} yaw:{:.3f} yaw_err:{:.3f} omega_z:{:.3f} target:{:.3f} comp:{:.3f} yaw_before:{:.3f} yaw_after:{:.3f} kp:{:.3f`
  - `[QuadWalkYawOdom] inactive cmd_x:{:.3f} cmd_y:{:.3f} cmd_yaw:{:.3f} fading_comp:{:.3f}`
  - `[QuadWalkYawOdom] start yaw_ref:{:.3f} cmd_x:{:.3f}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **ReadObservations**
  - `[WithOdom] source={}, is_moving={}, cmd=({},{},{}), x_odom={}, yaw_odom={}`
- **Init**
  - `from Session Pool (type: {})`
  - ` {}, is_moving = {}, cmd=({},{},{}), eps = {}`
- **_ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm8EEEtlSt5arrayIcLm8EEtlA8_cLc100ELc111ELc102ELc95ELc112ELc111ELc115EEEEEPfEENS7_IXtlSA_tlSC_tlSD_Lc100ELc111ELc102ELc95ELc118ELc101ELc108EEEEESE_EENS7_IXtlSA_tlSC_tlSD_Lc108ELc105ELc110ELc95ELc118ELc101ELc108EEEEESE_EENS7_IXtlSA_tlSC_tlSD_Lc97ELc110ELc103ELc95ELc118ELc101ELc108EEEEESE_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SG_SH_SI_EEE**
  - `{}.{:0>6}][{}][{}][{}:{} @{}]{}`

### `libmc_runner_rl_quad_loco_run.so` · `QD1_QUAD_RunRLController`

- **ApplyYawOdomCompensation**
  - `[QuadRunYawOdom] active yaw_ref:{:.3f} yaw:{:.3f} yaw_err:{:.3f} omega_z:{:.3f} target:{:.3f} comp:{:.3f} yaw_before:{:.3f} yaw_after:{:.3f} kp:{:.3f}`
  - `[QuadRunYawOdom] inactive cmd_x:{:.3f} cmd_y:{:.3f} cmd_yaw:{:.3f} fading_comp:{:.3f}`
  - `[QuadRunYawOdom] start yaw_ref:{:.3f} cmd_x:{:.3f} cmd_y:{:.3f}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_loco_terrain.so` · `QD1_QUAD_WalkTerrainRLController`

- **ApplyYawOdomCompensation**
  - `[QuadTerrainYawOdom] active yaw_ref:{:.3f} yaw:{:.3f} yaw_err:{:.3f} omega_z:{:.3f} target:{:.3f} comp:{:.3f} yaw_before:{:.3f} yaw_after:{:.3f} kp:{:`
  - `[QuadTerrainYawOdom] inactive cmd_x:{:.3f} cmd_y:{:.3f} cmd_yaw:{:.3f} fading_comp:{:.3f}`
  - `[QuadTerrainYawOdom] start yaw_ref:{:.3f} cmd_x:{:.3f} cmd_y:{:.3f}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **ReadObservations**
  - `before x = {}, reset raw_x to {} due to deadband`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_mimic.so` · `QuadMimicRLController`

- **ExitCheck**
  - `QuadMimicRLController exit: trajectory finished, {} -> {}`
  - `QuadMimicRLController exit check, exit_active_: {}, default_xyzrpy_: {}, x_cmd_: {}, y_cmd_: {}, z_cmd_: {}, roll_cmd_: {}, pitch_cmd_: {}, yaw_cmd_: `
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `Read param failed: {}`
- **_ZN4aima2mc6runner6common6detail19CollectTrajectoriesIZNS2_19CollectTrajectoriesERKN2mc3ctx13RunnerContextESt17basic_string_viewIcSt11char_traitsIcEENS5_4data10MotionTypeEEUlRKNSE_13MotionCommandEE_EESt6vectorISt4pairINSt7__cxx1112basic_stringIcSC_SaIcEEESP_ESaISQ_EES9_SD_T_**
  - `[{}] Collected {} trajectories for preload`
  - `[{}] motion_catalog empty, skip trajectory preload`
  - `[{}] trajectory file not found: name={}, path={}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_recovery.so` · `QD1_Quad_RecoveryRLController`

- **ReadObservations**
  - `[RecoveryRL] ExitCheck: norm={:.3f} < threshold={:.3f}, stable for {:.3f}s, exit`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `Read param failed: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_step.so` · `QD1_QUAD_StepRLController`

- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **ExitCheck**
  - `ExitCheck stage1: settled OK, freeze CPG to stand, wait feet down. target={} step={} elapsed={:.2f}s |omega|={:.3f}`
  - `ExitCheck initially stable, quick quit quad_step, target={} step={}`
  - `ExitCheck stage1 blocking: step={} elapsed={:.2f}s |omega|={:.3f}(ok={}) min_step_done={}`
- **Init**
  - `Failed to load urdf file: {}`
  - `[ACRLController] Model '{}' is PRESET type`
  - `Read param failed: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_quad_to_bi.so` · `QD1_Quad2Bi_TfRLController`

- **AfterExit**
  - `Start write gravity record file: {}`
- **ExitCheck**
  - `QD1_Quad2Bi_TfRLController::ExitCheck exit, current_time {}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `[ACRLController] No inference source available (session and predictor are both null)`
- **Init**
  - `[{}] transform gravity record enabled: output_dir={}, frame_count={}`
  - `[{}] load gravity guard failed: {}, guard disabled`
  - `[{}] gravity guard enabled but path empty/not found, guard disabled`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`

### `libmc_runner_rl_quad_to_bi_frontflip.so` · `QD1_QUAD2BI_Frontflip_RLController`

- **AfterExit**
  - `Start write gravity record file: {}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `{}' is PRESET type`
  - `act_logfile_ path: {}`
  - `obs_logfile_ path: {}`
- **Init**
  - `[{}] transform gravity record enabled: output_dir={}, frame_count={}`
  - `[{}] load gravity guard failed: {}, guard disabled`
  - `[{}] gravity guard enabled but path empty/not found, guard disabled`
- **_ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm8EEEtlSt5arrayIcLm8EEtlA8_cLc100ELc111ELc102ELc95ELc112ELc111ELc115EEEEEPfEENS7_IXtlSA_tlSC_tlSD_Lc100ELc111ELc102ELc95ELc118ELc101ELc108EEEEESE_EENS7_IXtlSA_tlSC_tlSD_Lc108ELc105ELc110ELc95ELc118ELc101ELc108EEEEESE_EENS7_IXtlSA_tlSC_tlSD_Lc97ELc110ELc103ELc95ELc118ELc101ELc108EEEEESE_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SG_SH_SI_EEE**
  - `}, threshold_deg={}, count_threshold={}`
- **_ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm10EEEtlSt5arrayIcLm10EEtlA10_cLc105ELc109ELc117ELc95ELc111ELc109ELc101ELc103ELc97EEEEEPiEENS7_IXtlSA_tlSC_tlSD_Lc105ELc109ELc117ELc95ELc101ELc117ELc108ELc101ELc114EEEEESE_EENS7_IXtlNS9_ILm4EEEtlSB_IcLm4EEtlA4_cLc112ELc111ELc115EEEEESE_EENS7_IXtlSH_tlSI_tlSJ_Lc118ELc101ELc108EEEEESE_EENS7_IXtlNS9_ILm7EEEtlSB_IcLm7EEtlA7_cLc97ELc99ELc116ELc105ELc111ELc110EEEEESE_EENS7_IXtlNS9_ILm6EEEtlSB_IcLm6EEtlA6_cLc112ELc104ELc97ELc115ELc101EEEEESE_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SG_SK_SL_SP_ST_EEE**
  - `}, threshold_deg={}, count_threshold={}`

### `libmc_runner_rl_quad_to_bi_rotate.so` · `QD1_Quad2Bi_Rotate_RLController`

- **AfterExit**
  - `Start write gravity record file: {}`
- **ExitCheck**
  - `QD1_Quad2Bi_Rotate_RLController::ExitCheck exit, current_time {}`
- **WriteActions**
  - `action_mapping_index_ not contains joint_name: {}`
- **Init**
  - `[{}] transform gravity record enabled: output_dir={}, frame_count={}`
  - `[{}] load gravity guard failed: {}, guard disabled`
  - `[{}] gravity guard enabled but path empty/not found, guard disabled`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`

### `libmc_runner_rl_whole_body_controller.so` · `WBC_RLController`

- **PreRunOnce**
  - `cpg_.q_: {}`
- **AfterExit**
  - `[ACRLController] Releasing session reference: {}`
- **PredictActions**
  - `[ACRLController] Inference failed in PredictActions`


==============================================================================
## FILE: _summary.md
==============================================================================

# Runner 框架 API 面（从模板实例化字符串还原）

> 来源：`.rodata` 里保留的完整函数签名串（`... [with T = ...]`）。
> 这些串是编译期诊断信息的一部分，能直接读出**函数名、参数类型、数据板读写方向与模板标签**。

## 1. 出现的框架/控制器 API

| API | 出现库数 | 模板标签 / 数据对象 |
|---|---:|---|
| `RunnerDataBoard::Init` | 61 | — |
| `ParamContext::ReadParam` | 56 | — |
| `RLControllerBase::InitFor` | 53 | — |
| `ACRLController::FillPosVelWithObs` | 49 | JOINT, LEG_JOINT, WHEEL_JOINT |
| `ACRLController::FillJointCommandParams` | 49 | JOINT, LEG_JOINT, WHEEL_JOINT |
| `ACRLController::AfterExit` | 49 | — |
| `ACRLController::PublishMovingCmdStateWithOdom` | 49 | — |
| `ACRLController::PublishMovingCmdState` | 49 | — |
| `ACRLController::DoInference` | 49 | — |
| `ACRLController::PredictActions` | 49 | — |
| `ACRLController::LoadSessionFromPool` | 49 | — |
| `ACRLController::FillOutputDBFromTarget` | 47 | LEG_JOINT, WHEEL_JOINT |
| `ACRLController::ClipTargetPosByRobotModelTn` | 5 | LOWER_JOINT |

## 2. 完整签名（去重）

```text
void mc::ctx::RunnerDataBoard::Init(mc::ctx::RW<T>&) [with T = mc::data::SystemStatus]
std::shared_ptr<_Tp> mc::ctx::ParamContext::ReadParam(const string&, const string&) [with T = aima::mc::runner::rl::ACRLController::ACCWalkCfg; std::string = std::__cxx11::basic_string<char>]
virtual void aima::mc::runner::rl::RLControllerBase::InitFor(const string&)
bool aima::mc::runner::rl::ACRLController::FillPosVelWithObs(const mc::data::JointStateArray&) [with mc::data::JointAreaTag tag = mc::data::JointAreaTag::WHEEL_JOINT]
void aima::mc::runner::rl::ACRLController::FillJointCommandParams(const mc::data::JointStateArray&, mc::ctx::RW<mc::data::JointCommandArray>&) [with mc::data::JointAreaTag tag = mc::data::JointAreaTag::WHEEL_JOINT]
virtual void aima::mc::runner::rl::ACRLController::AfterExit()
void aima::mc::runner::rl::ACRLController::PublishMovingCmdStateWithOdom(double, double, double, bool, bool, mc::api::MovingCmdSource) const
void aima::mc::runner::rl::ACRLController::PublishMovingCmdState(double, double, double, mc::api::MovingCmdSource) const
Eigen::VectorXf aima::mc::runner::rl::ACRLController::DoInference(Eigen::VectorXf&, Eigen::VectorXf&)
virtual void aima::mc::runner::rl::ACRLController::PredictActions()
bool aima::mc::runner::rl::ACRLController::LoadSessionFromPool(const string&, const string&, const string&)
void aima::mc::runner::rl::ACRLController::FillOutputDBFromTarget(mc::ctx::RW<mc::data::JointCommandArray>&, const VectorXf&, const VectorXf&, std::optional<aima::mc::runner::rl::GravityCompensation>, float) [with mc::data::JointAreaTag tag = mc::data::JointAreaTag::WHEEL_JOINT; Eigen::VectorXf = Eigen::Matrix<float, -1, 1>]
void aima::mc::runner::rl::ACRLController::ClipTargetPosByRobotModelTn(const mc::data::JointStateArray&) [with mc::data::JointAreaTag tag = mc::data::JointAreaTag::LOWER_JOINT]
```

## 3. 各库的 API 使用差异

- `libmc_runner_rl_bi_recovery.so`（13）：`ACRLController::AfterExit`, `ACRLController::ClipTargetPosByRobotModelTn`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_terrain.so`（13）：`ACRLController::AfterExit`, `ACRLController::ClipTargetPosByRobotModelTn`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_yuzuru.so`（13）：`ACRLController::AfterExit`, `ACRLController::ClipTargetPosByRobotModelTn`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_recovery.so`（13）：`ACRLController::AfterExit`, `ACRLController::ClipTargetPosByRobotModelTn`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_to_bi_frontflip.so`（13）：`ACRLController::AfterExit`, `ACRLController::ClipTargetPosByRobotModelTn`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_backbend.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_dance.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_gimbal.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_loco.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_loco_animation.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_loco_height.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_loco_run.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_loco_wbc.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_loco_wbcdance.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_mimic.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_moonwalk.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_rotate_local.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_split.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_to_quad.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_to_quad_frontflip.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_to_quad_rotate.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_walk_run.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_walk_run_default.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_walk_run_lower.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_walk_run_neo.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_backflip.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_body_adjust.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_dance.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_frontflip.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_handshake.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_jump.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_loco.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_loco_reverse.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_loco_run.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_loco_terrain.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_mimic.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_pleasure.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_pride.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_pushup.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_step.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_stretch.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_to_bi.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_to_bi_rotate.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_quad_twist.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_whole_body_controller.so`（12）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_lingchuang_mimic.so`（11）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RunnerDataBoard::Init`
- `libmc_runner_rl_bi_npz_mimic.so`（11）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillOutputDBFromTarget`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_blind_terrain.so`（11）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_stand_up.so`（10）：`ACRLController::AfterExit`, `ACRLController::DoInference`, `ACRLController::FillJointCommandParams`, `ACRLController::FillPosVelWithObs`, `ACRLController::LoadSessionFromPool`, `ACRLController::PredictActions`, `ACRLController::PublishMovingCmdState`, `ACRLController::PublishMovingCmdStateWithOdom`, `ParamContext::ReadParam`, `RunnerDataBoard::Init`
- `libmc_runner_rl_mimic.so`（3）：`ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_mimic_linkcraft.so`（3）：`ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_mimic_v2.so`（3）：`ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_mimic_opensource.so`（3）：`ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_mimic_opensource_v2.so`（3）：`ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_random_ground.so`（3）：`ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_random_recovery.so`（3）：`ParamContext::ReadParam`, `RLControllerBase::InitFor`, `RunnerDataBoard::Init`
- `libmc_runner_rl_q1_fold_up.so`（1）：`RunnerDataBoard::Init`
- `libmc_runner_rl_q1_leave_seat.so`（1）：`RunnerDataBoard::Init`
- `libmc_runner_rl_q1_lie_down.so`（1）：`RunnerDataBoard::Init`
- `libmc_runner_rl_q1_lie_down_v2.so`（1）：`RunnerDataBoard::Init`
- `libmc_runner_rl_q1_take_seat.so`（1）：`RunnerDataBoard::Init`


==============================================================================
## FILE: _summary.md
==============================================================================

# 各 Runner 的数据板依赖（RTTI/模板字符串口径）

> 来源：`.rodata` / `.dynstr` / `.data.rel.ro` 里的类型名字符串。
> `RO<T>` = 只读数据，`RW<T>` = 读写数据；`mc::data::X` 出现但没被 RO/RW 包裹的，多半是间接引用。

## 1. 总览（按引用类型数排序）

| Runner | 类型数 | 读写(RW) | 只读(RO) | 接口消息 |
|---|---:|---:|---:|---|
| `libmc_runner_rl_bi_gimbal.so` | 15 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_mimic.so` | 15 | JointCommandArray | — | — |
| `libmc_runner_rl_mimic.so` | 15 | — | — | — |
| `libmc_runner_rl_mimic_v2.so` | 15 | — | — | — |
| `libmc_runner_rl_quad_mimic.so` | 15 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_lingchuang_mimic.so` | 14 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_npz_mimic.so` | 14 | JointCommandArray | — | — |
| `libmc_runner_rl_mimic_linkcraft.so` | 14 | — | — | — |
| `libmc_runner_rl_q1_mimic_opensource.so` | 14 | — | — | — |
| `libmc_runner_rl_q1_mimic_opensource_v2.so` | 14 | — | — | — |
| `libmc_runner_rl_q1_random_recovery.so` | 14 | — | — | — |
| `libmc_runner_rl_q1_stand_up.so` | 14 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_loco_animation.so` | 13 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_loco_wbc.so` | 13 | JointCommandArray | — | — |
| `libmc_runner_rl_q1_fold_up.so` | 13 | — | — | — |
| `libmc_runner_rl_q1_leave_seat.so` | 13 | — | — | — |
| `libmc_runner_rl_q1_lie_down.so` | 13 | — | — | — |
| `libmc_runner_rl_q1_lie_down_v2.so` | 13 | — | — | — |
| `libmc_runner_rl_q1_take_seat.so` | 13 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_backbend.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_dance.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_loco.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_loco_height.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_loco_run.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_loco_wbcdance.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_moonwalk.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_recovery.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_rotate_local.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_split.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_terrain.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_to_quad.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_to_quad_frontflip.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_to_quad_rotate.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_bi_yuzuru.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_q1_blind_terrain.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_q1_walk_run.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_q1_walk_run_default.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_q1_walk_run_lower.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_q1_walk_run_neo.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_backflip.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_body_adjust.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_dance.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_frontflip.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_handshake.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_jump.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_loco.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_loco_reverse.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_loco_run.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_loco_terrain.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_pleasure.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_pride.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_pushup.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_recovery.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_step.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_stretch.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_to_bi.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_to_bi_frontflip.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_to_bi_rotate.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_quad_twist.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_whole_body_controller.so` | 12 | JointCommandArray | — | — |
| `libmc_runner_rl_q1_random_ground.so` | 11 | JointCommandArray | — | — |
| `libmc_runner_rl_t1_arm_drag_common.so` | 2 | — | — | — |

## 2. 明细

### `libmc_runner_rl_bi_gimbal.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `HandHeldState`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_mimic.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `MotionType`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_mimic.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `MotionType`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_mimic_v2.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `MotionType`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_mimic.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `MotionType`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_lingchuang_mimic.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_npz_mimic.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_mimic_linkcraft.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_mimic_opensource.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_mimic_opensource_v2.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_random_recovery.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_stand_up.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_loco_animation.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`, `T1AniAnimationRef`

### `libmc_runner_rl_bi_loco_wbc.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `HandHeldState`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_fold_up.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_leave_seat.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_lie_down.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_lie_down_v2.so`

- 全部类型：`BodyDesire`, `ImuState`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_take_seat.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionCommand`, `MotionIntrState`, `MotionState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_backbend.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_dance.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_loco.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_loco_height.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_loco_run.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_loco_wbcdance.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_moonwalk.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_recovery.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_rotate_local.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_split.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_terrain.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_to_quad.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_to_quad_frontflip.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_to_quad_rotate.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_bi_yuzuru.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_blind_terrain.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_walk_run.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_walk_run_default.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_walk_run_lower.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_walk_run_neo.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_backflip.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_body_adjust.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_dance.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_frontflip.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_handshake.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_jump.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_loco.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_loco_reverse.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_loco_run.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_loco_terrain.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_pleasure.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_pride.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_pushup.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_recovery.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_step.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_stretch.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_to_bi.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_to_bi_frontflip.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_to_bi_rotate.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_quad_twist.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_whole_body_controller.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`, `SystemStatus`

### `libmc_runner_rl_q1_random_ground.so`

- **写**：`JointCommandArray`
- 全部类型：`BodyDesire`, `ImuState`, `JointAreaTag`, `JointCommandArray`, `JointStateArray`, `LocomotionVelocity`, `MotionIntrState`, `OdometryData`, `OmniPicker`, `PostureState`, `RLDebugInfo`

### `libmc_runner_rl_t1_arm_drag_common.so`

- 全部类型：`HandHeldState`, `JointStateArray`


==============================================================================
## FILE: T1运控共享库综合拆解.md
==============================================================================

﻿# T1 运控共享库综合拆解（MC / Runner / 安全 / 动作管理）

**版本**：V1.0　**状态**：评审稿　**日期**：2026-12-08
**读者**：运控/Runner 框架设计者、接手本专题的下一位工程师或 agent、软件（实现与调试）。
**范围**：`04_真机与模型数据/真机资料/T1Pro_libraries_and_official_materials_20261208/robot_snapshot/robot_rk/software/mc/lib` 下 **110 个去重后的 `libmc_*` 共享库**；重点拆 6 类：Runner 基类、两类行走控制器、变身形控制器、安全看护、动作管理、ONNX/会话池。
**证据级别**：**【SO】** = 本报告直接读二进制得到（符号表 / 字符串 / 反汇编）；**【配置】** = 真机 YAML；**【外部逆向】** = 同事 2026-11-16 的两份 SO 分析（[归档](../../03_参考库/外部逆向-MC偏置-20261116/README.md)）；**【推断】** = 由上述推理；**【待定】** = 缺材料。
**与前序文档的关系**：
- **要"按策略读懂前后处理"，不要读本报告**——那份人话版在 [T1 各策略前后处理详解](../12_深挖/08_各策略前后处理详解.md)；本报告是它的**二进制证据底座**。
- 前一轮的 [T1 命令链与 MC 补偿偏置详解](../12_深挖/09_命令链与MC补偿偏置详解.md) 是"配置层"对账；本报告是**二进制层**证据，两者结论一致且互补。
- [T1 策略切换前后处理详解](../12_深挖/10_策略切换前后处理详解.md) 里关于 `ExitCheck`/`PreRunOnce` 的推断，本报告给出了函数级地址与大小（§4、§5、§7）。
- 同事两份文档的地址与函数名，本报告做了**逐条落位验证**（§5.3、§6.3、§10）。

---

## 0. 摘要：这次拿到了什么

| 结论 | 证据 |
|---|---|
| 快照里的 `libmc_runner_rl_quad_loco.so` 与 `libmc_runner_rl_bi_loco_wbc.so` 的 SHA256 **与同事两份逆向文档的版本指纹逐位相同** | 【SO】`82ae1e79…`、`3a00a908…`（§1.3） |
| 两个库都**未 strip 掉动态符号**：quad 库 2407 个符号（1642 FUNC），控制器类方法名、地址、大小可直接读出 | 【SO】`.dynsym` |
| 同事标注的 5 个地址**全部落在对应命名函数内**：`ApplyYawOdomCompensation`、`CalculateDelta`、`ReadObservations`、`UpdateHistoryObs` 等 | 【SO】§5.3、§6.3 |
| Runner 的执行骨架是 `ACRLController::Run → 虚函数 ReadObservations → PredictActions → WriteActions`；基类里 `ReadObservations/WriteActions` 是 4 字节的空桩（纯虚） | 【SO】§4.2 |
| YAML 读取用的是 **rfl 静态反射**，字段名被编码进模板符号 → 可以**从二进制反向恢复"实际读取的字段集"**，不必靠 YAML 猜 | 【SO】§3 |
| 恢复出 **18 组字段集**：`Option`(19)、`BaseConfig`(13)、`odom`(11)、`command_scales`(10)、`ACConfig`(9)、`obs_index`(7)、`robot`(6)、`ACConfig.planner`(5)… | 【SO】§3.2 |
| 一个容易踩的坑：`ACConfig.robot` 里的键是 **`tau_clip`**，而 `WalkConfig` 根上的是 **`tau_limit`**，两者不是同一个字段 | 【SO】§3.3 |
| 变身形控制器（如 `Quad2Bi_Rotate`）的 `PreRunOnce` 只有 **84 B**，而行走控制器是 **496~1936 B** → 变形族的初始化几乎不做事，全部逻辑在相位推进里 | 【SO】§7.2 |
| 安全看护的三通道日志、脚相对躯干阈值、名单校验都在 `SecurityGuardT1` 里可定位 | 【SO】§8 |
| 动作管理的退出判定是**双通道**：`runner exit check` 与 `task exit check` 各自打印成功/失败 | 【SO】§9 |

---

## 1. 证据基础

### 1.1 快照规模

| 项 | 数值 | 说明 |
|---|---|---|
| 快照总文件 | 6164 个 / 7.29 GB | 含官方 SDK、MuJoCo、URDF、固件库 |
| `.so` 文件 | 4217 个 / 4.04 GB | 整个 rootfs 的库，不只是 MC |
| MC 目录 `software/mc/lib` | 195 个文件 → **110 个去重库** / 110.5 MB | `.so` 与 `.so.0.0.0` 同文件，去重后 110 |

### 1.2 库的家族结构（`libmc_*`）

| 家族 | 数量 | 代表 | 作用 |
|---|---|---|---|
| `libmc_runner_rl_*` | 约 60 | `rl_quad_loco`、`rl_bi_loco_wbc`、`rl_quad_to_bi_rotate` | 每个 RL 策略一个动态库，导出 `CreateRunner/DestroyRunner` |
| `libmc_runner_*`（经典） | 约 20 | `quad_stand`、`damping_default`、`animation_player` | 位控/播放器/安全动作 |
| `libmc_manager_*` | 10 | `manager_action`、`manager_input`、`manager_motion`、`manager_state` | 动作图、速度源仲裁、运动管理、状态机 |
| `libmc_common_*` | 8 | `common_runner`（RunnerBase）、`common_context`、`common_onnx_parser` | 框架基类与运行时基础设施 |
| `libmc_module_*` | 5 | `module_main_core`、`module_main_service` | 模块装配与 RPC/发布订阅 |
| Q1 专有 | 15 | `rl_q1_*` | 另一机型（Q1）的策略，**T1 不用** |

### 1.3 版本指纹：与同事文档是同一版

| 库 | 本快照 SHA256（前 16） | 同事文档记录 | 结论 |
|---|---|---|---|
| `libmc_runner_rl_quad_loco.so` | `82ae1e794a5209f7` | `82ae1e794a5209f7…` | ✅ 同一构建 |
| `libmc_runner_rl_bi_loco_wbc.so` | `3a00a9083ef2c148` | `3a00a9083ef2c148…` | ✅ 同一构建 |

> 这条很关键：同事文档里的**每个虚拟地址**都可以在本快照上直接复核，不需要"版本可能不同"的免责声明。

---

## 2. 依赖拓扑：一个 Runner 库拉进来什么

以 `libmc_runner_rl_quad_loco.so` 的 `DT_NEEDED` 为例（【SO】）：

```text
libmc_common_runner.so        ← RunnerBase / 生命周期钩子
libmc_common_context.so       ← 数据板（DataBoard）/ RO<OdometryData> 等
libmc_data.so                 ← mc::data::* 数据结构
libpinocchio.so.2.7.0         ← 运动学（FK/雅可比）
liburdfdom_world.so.3.0       ← URDF 解析
libonnxruntime.so.1           ← 推理
libaimrte-{ctx,core,utils}.so ← aimrt 运行时（RPC/通道/日志）
libyaml-cpp.so.0.7            ← YAML
libstdc++ / libm / libgcc_s / libc
```

**工程含义**（【推断】）：
1. 每个 Runner 库都**静态链接了自己的 rfl/fmt/pinocchio 副本**（符号表里大量 `rfl::`、`fmt::v8`、`pinocchio::` 弱符号），所以单个库 1.4~2 MB；换策略=换库，代价是磁盘与加载时间。
2. 推理、URDF/FK、YAML 都在**进程内**，没有单独推理服务 → 与 Collie 想要的"Runner 可插拔"是同一思路，但耦合更重。
3. `libaimrte-*` 说明 Runner 内部直接用了通信/日志框架；Collie 若把 Runner 抽成独立进程，需要替换这一层。

---

## 3. 配置是怎么读进来的：rfl 反射与可恢复的字段集

### 3.1 机制（【SO】）

`rfl`（reflect-cpp）用 `rfl::Field<"名字", 类型>` 做编译期反射。字段名会被编码进**被实例化的模板符号名**（`Lc<ascii>E` 序列）。因此：

- 不需要 DWARF、不需要恢复源码，就能从 `.dynsym` 里**逐字读出二进制实际读取的 YAML 键**；
- 同一结构体的字段顺序也被保留（模板参数顺序）；
- 未在 YAML 出现的键如果出现在这里，说明**有默认值或代码会读它**。

本项目的提取器：`scripts/extract_schema.py`（按长度前缀解析 C++ 名，避免贪婪匹配跑飞）。

### 3.2 恢复出的字段集（quad 库，18 组，节选）

| 结构体 | 字段数 | 字段 |
|---|---:|---|
| `QD1_QUAD_WalkRLController::Option` | 19 | `cycle_time, obs_index, obs_scales, command_scales, odom, filter, walk, custom, max_cycle_time, min_cycle_time, step_length, stand_actions, acc_x, acc_y, acc_yaw, acc_step_x, acc_step_y, acc_step_yaw, tau_limit` |
| `RLControllerBase::BaseConfig` | 13 | `model_type, use_debug, dt, action_nums, obs_nums, q_nums, policy, action_scale, imu_roll_offset, imu_pitch_offset, joints_name, seq, action_seq` |
| `ACRLController::ACConfig` | 9 | `infer, clips, reduction, action, planner, robot, disable_arm, disable_upper, use_chest_imu` |
| `odom`（四足航向保持） | 11 | `enable, min_forward_cmd, user_y_deadband, user_yaw_deadband, kp_yaw, kd_yaw, max_cmd_yaw, max_yaw_comp_rate, max_yaw_err, yaw_comp_decimation, log_decimation` |
| `command_scales` | 10 | `cmd_x_min, cmd_x_max, cmd_y_min, cmd_y_max, cmd_yaw_min, cmd_yaw_max, cpg_cmd_y, cpg_cmd_yaw, cmd_x_forward_bias_scale, cmd_x_backward_bias_scale` |
| `obs_index` | 7 | `imu_omega, imu_euler, command, pos, vel, action, cpg` |
| `robot` | 6 | `kps, kds, default_dof_pos, tau_clip, default_kp, default_kd` |
| `ACConfig.planner` | 5 | `enable, velocity, acceleration, dt, custom_planner` |
| `obs_scales` | 4 | `dof_pos, dof_vel, lin_vel, ang_vel` |
| `action` | 3 | `activation, policy_scale, wheel_ref_scale` |
| `walk` | 3 | `switch_stand_walk, walk_mode, stand_cmd_threshold` |
| `policy` | 3 | `type, path, device` |
| `custom` | 3 | `wheel_stiffness_increase_time, transition_duration, joint_pos_clip` |
| `filter` | 2 | `imu_vel_cutoff_freq, q_vel_cutoff_freq` |
| `clips` | 2 | `obs_clip, action_clip` |
| `reduction` | 2 | `wheel_reduction, hip_reduction` |
| 未命名（关节限位） | 2 | `min, max` |
| 未命名（关节序列） | 3 | `enable, joint_seq, joint_pos` |

> 与 `quad_walk.yaml` 逐项比对：**全部命中，没有"YAML 里有但二进制不读"的键**；唯一差异是 `log_decimation`（在 odom 块里，用于日志降采样）。

### 3.3 三个"名字陷阱"（【SO】+【配置】）

| 现象 | 说明 | 影响 |
|---|---|---|
| `ACConfig.robot` 用 **`tau_clip`**，`WalkConfig` 根用 **`tau_limit`** | 两个不同结构体的同名语义字段 | 只改 `tau_limit` 不会动 `robot.tau_clip`；排查力矩限幅要看是哪一个 |
| `policy` 只有 3 个键（`type/path/device`） | 说明"换模型"只能换路径，**没有** 版本/哈希/校验字段 | 与同事"SDK 不支持任意权重热切换"一致 |
| `action` 有 `policy_scale` / `wheel_ref_scale` | 策略输出与"轮参考"的混合比例 | 解释了变身形里"策略输出 vs 参考姿态"的混合能力 |

---

## 4. Runner 框架：类层次与调用骨架

### 4.1 类层次（【SO】，以 quad 库为例）

```text
RunnerBase（libmc_common_runner.so）
  └─ RLControllerBase（RL 公共：配置、FK、调试）
       └─ ACRLController（RL 执行骨架：会话池、历史、推理）
            ├─ QD1_QUAD_WalkRLController        （quad_walk）
            ├─ QD1_Quad2Bi_Rotate_RLController  （quad_to_bi_rotate）
            └─ QD1_BI_WBCRLController           （bi_wbc）
```

虚表对象（`vtable for …`）在 quad 库里能数出 **19 个**，包含控制器、`Option`、`Result` 等；说明每个库都把"配置结构体 + 控制器"一起实例化。

### 4.2 执行骨架（地址与大小，quad 库）

| 方法 | 地址 | 大小(B) | 角色 |
|---|---|---:|---|
| `ACRLController::Run` | `0xe4054` | 196 | 每拍入口：读观测 → 推理 → 写动作 |
| `ACRLController::ReadObservations` | `0xed150` | **4** | **空桩**（纯虚/默认实现），实际由子类覆盖 |
| `ACRLController::WriteActions` | `0xed160` | **4** | 同上 |
| `ACRLController::PredictActions` | `0xe9eb0` | 832 | 调 ONNX |
| `ACRLController::DoInference` | `0xe8dc0` | 760 | 推理封装 |
| `ACRLController::UpdateHistoryObs` | `0xea1f0` | 624 | 10 帧历史环形缓冲 |
| `ACRLController::PreRunOnce` | `0xeafd4` | 1324 | 进入前初始化（滤波器/会话） |
| `ACRLController::LoadSessionFromPool` | `0xe94a4` | 2572 | 会话池取模型 |
| `ACRLController::InitFor` | `0xebb30` | 5640 | 读配置、建 FK、注册数据 |
| `ACRLController::AfterExit` | `0xe91c0` | 740 | 退出后清理 |
| `ACRLController::GetCurrentJointPosVel` | `0xeacd0` | 228 | 关节反馈 |
| `ACRLController::FillJointCommandArray` | `0xeadb4` | 216 | 关节命令装填 |
| `ACRLController::GetGravityOrientation` | `0xe4880` | 64 | 重力方向 |
| `ACRLController::Shutdown` | `0xa8570` | 28 | 卸载 |

**读法**：4 字节的 `ReadObservations/WriteActions` 是**框架与策略的分界线**——基类管"怎么跑"，子类管"读什么、写什么"。Collie 的 `IRunner::step()` 正是这个分界（见对接总稿 §4）。

### 4.3 子类方法表（三个代表，【SO】）

**`QD1_QUAD_WalkRLController`（quad_walk，10 个自有方法）**

| 方法 | 地址 | 大小(B) |
|---|---|---:|
| `WriteActions` | `0xa3400` | 4208 |
| `ReadObservations` | `0xa4f30` | 3788 |
| `ApplyYawOdomCompensation` | `0xa1880` | 2504 |
| `PreRunOnce` | `0xa2680` | 1936 |
| `Init` | `0xa6e30` | 992 |
| `ExitCheck` | `0xa13a0` | 944 |
| `PredictActions` | `0xa2e10` | 912 |
| `GetCurrentJointPosVel` | `0xa31a0` | 604 |
| `CheckAlignment` | `0xa2434` | 584 |
| `FillJointCommandArray` | `0xa4470` | 440 |

**`QD1_BI_WBCRLController`（bi_wbc，11 个自有方法）**

| 方法 | 地址 | 大小(B) |
|---|---|---:|
| `Init` | `0xb96b0` | 5140 |
| `ReadObservations` | `0xb8030` | 5056 |
| `WriteActions` | `0xb69c0` | 3108 |
| `PredictActions` | `0xb6130` | 2184 |
| `ExitCheck` | `0xb5730` | 1452 |
| `GetCurrentJointPosVel` | `0xb5ed0` | 604 |
| `CalculateDelta` | `0xb1260` | 524 |
| `PreRunOnce` | `0xb5ce0` | 496 |
| `FillJointCommandArray` | `0xb75e4` | 336 |
| `Run` | `0xaf320` | 144 |
| `AfterExit` | `0xaf2e0` | 56 |

**`QD1_Quad2Bi_Rotate_RLController`（变身形，10 个自有方法）**

| 方法 | 地址 | 大小(B) |
|---|---|---:|
| `WriteActions` | `0x9b840` | 4232 |
| `ReadObservations` | `0x99890` | 2876 |
| `Init` | `0x9da30` | 768 |
| `ExitCheck` | `0x9a6e0` | 748 |
| `CalcYaw` | `0x96f90` | 656 |
| `GetCurrentJointPosVel` | `0x9b5e0` | 604 |
| `PredictActions` | `0x9aac0` | 548 |
| `AfterExit` | `0x9a3d0` | 472 |
| `FillJointCommandArray` | `0x9c8d0` | 440 |
| **`PreRunOnce`** | `0x97220` | **84** |

**三点观察**：
1. `ReadObservations` 是最大的函数（3.8~5.1 KB）——**前处理（含 MC 补偿）都堆在这里**，符合"命令整形在观测构造里做"的实现习惯。
2. WBC 的 `CalculateDelta` 独立成函数（524 B），对应里程计累计；四足没有这个函数，因为它的补偿直接在 `ApplyYawOdomCompensation` 里。
3. 变身形 `PreRunOnce` 只有 84 B，而行走控制器 496~1936 B → **变形族不做"进入前重建"**，把一切放进相位时钟；这与 [切换文档](../12_深挖/10_策略切换前后处理详解.md) 的推断互相印证。

---

## 5. 四足默认 Walk 深挖

### 5.1 函数与日志（【SO】）

`ApplyYawOdomCompensation(Eigen::Quaternion<float,0> const&, double, double, double&)` 内含三条日志格式串，**与同事文档引用的真机日志逐字段一致**：

```text
[QuadWalkYawOdom] start    yaw_ref:{:.3f} cmd_x:{:.3f}
[QuadWalkYawOdom] active   yaw_ref:{:.3f} yaw:{:.3f} yaw_err:{:.3f} omega_z:{:.3f} target:{:.3f} comp:{:.3f} yaw_before:{:.3f} yaw_after:{:.3f} kp:{:.3f} kd:{:.3f}
[QuadWalkYawOdom] inactive cmd_x:{:.3f} cmd_y:{:.3f} cmd_yaw:{:.3f} fading_comp:{:.3f}
```

函数签名说明：**输入四元数（姿态）+ 两个 double（cmd_x/cmd_y 或 dt/阈值）+ 一个 `double&`（yaw 命令，原地改写）**——这正是"在观测构造前改写命令"的证据。

### 5.2 调用关系（【SO】）

`ReadObservations` 直接调用 `ApplyYawOdomCompensation`；后者内部再调 20 个左右本地辅助函数（无反修饰名，记作 `sub_xxx`）。`ReadObservations` 还引用：
- `FOOT`（脚标记字符串）
- `action_mapping_index_ not contains joint_name: {}`（`WriteActions` 里的诊断）
- `robot config can not contain tag!`

### 5.3 同事地址逐条落位（【SO】）

| 同事标注 | 本快照落位 | 偏移 | 结论 |
|---|---|---|---|
| 门控分支 `0xa1920` | `ApplyYawOdomCompensation` `0xa1880+2504` | `+0xa0` | ✅ 命中 |
| PD 与状态缓存 `0xa1de0` | 同上 | `+0x560` | ✅ 命中 |
| 斜率与叠加 `0xa1944` | 同上 | `+0xc4` | ✅ 命中 |
| `comp` 叠加到 yaw `0xa19c0` | 同上 | `+0x140` | ✅ 命中 |

> 也就是说：同事文档里"哪段代码在做什么"的地址标注，在**本快照同一版二进制**上成立。他们的公式（门控三条件 / PD ±0.4 / 5·dt 斜率 / 隔周期更新）可以与 [命令链文档](../12_深挖/09_命令链与MC补偿偏置详解.md) §4 的"配置字段映射"合并使用。

---

## 6. 双足 WBC 深挖

### 6.1 方法构成（【SO】）

- `CalculateDelta`（524 B）→ 累计量计算（`v_encoder`、`X`、`S` 都在这里起步）；
- `ReadObservations`（5056 B）→ 门控 + 补偿 + 固定偏置 + 命令写观测；
- `ExitCheck`（1452 B）→ 站定门控（对应 `exit_wait_stop_step`）；
- `PreRunOnce`（496 B）→ 冷却/滤波器/状态重置；
- `Init`（5140 B）→ 读配置（`bias_vx`/`bias_dyaw`/`odom_*`）。

### 6.2 日志与偏置位置（【SO】+【外部逆向】）

- `[WithOdom] source={}, is_moving={}, cmd=({},{},{}), x_odom={}, yaw_odom={}` 的符号归属是 **`ACRLController::PublishMovingCmdStateWithOdom`（基类）**，不在 WBC 子类里。
  - 这印证同事的判断："日志在 MC 之后、固定偏置之前"，且 `x_odom/yaw_odom` 是**布尔门控标志**。
  - 也解释了为什么"默认 Info 级别抓不到"：该日志是 Debug 级别，且默认 `default_module_lvl: Info`（【配置】`mc_T1.yaml`）。
- 固定偏置在 `ReadObservations` 内部（同事给的 `0xb8480–0xb84d0` 落在 `0xb8030+5056` 区间内）→ ✅ 一致。

### 6.3 同事地址逐条落位（【SO】）

| 同事标注 | 本快照落位 | 结论 |
|---|---|---|
| `CalculateDelta` `0xb1260` | `QD1_BI_WBCRLController::CalculateDelta` `0xb1260` | ✅ 精确同名 |
| `ReadObservations` `0xb8030` | 同名 `0xb8030` | ✅ |
| MC 冷却/门控/补偿 `0xb8400` 附近 | 在 `ReadObservations` 内（`+0x3d0`） | ✅ |
| `WithOdom` 调用点 `0xb846c` | 在 `ReadObservations` 内 | ✅ |
| 固定偏置与观测写入 `0xb8480–0xb84d0` | 同上 | ✅ |
| 历史队列更新 `0x1085f0` | `ACRLController::UpdateHistoryObs` `0x1085f0` | ✅ 精确同名 |

---

## 7. 变身形与过渡控制器

### 7.1 结构差异（【SO】）

| 维度 | 行走控制器 | 变身形控制器 |
|---|---|---|
| 命令来源 | `command`（速度） | `phase` / `rotate_phase` / `q_ref`（相位与参考姿态） |
| 主函数 | `ReadObservations` 3.8~5.1 KB | `ReadObservations` 2.9 KB + `CalcYaw` 656 B |
| 进入前 | `PreRunOnce` 496~1936 B | **`PreRunOnce` 84 B** |
| 退出 | `ExitCheck` 944~1452 B（Gait/速度门控） | `ExitCheck` 748 B（相位 + 超时） |
| 拼接 | 单相位 | 多相位时间表（`start_time/flip_time/rotate_time`） |

### 7.2 对切换文档的三点确认（【SO】）

1. `PreRunOnce` 极小 → "变形策略进入时不重建历史/滤波器"的推断成立（但不重建 ≠ 不重置，具体在 `Init`/`AfterExit`）。
2. `ExitCheck` 存在且独立 → 变形有"完成判定"，不是纯定时器。
3. `CalcYaw` 单独成函数 → 旋转类变形自己算 yaw（与 `imu_yaw_diff` 观测对应），不是复用行走的航向保持。

---

## 8. 安全看护 `SecurityGuardT1`

【SO】可见的字符串与归属：

| 函数 | 字符串（节选） | 含义 |
|---|---|---|
| `SecurityGuardT1::BodyPostureCheck` | `ch1_delta`、`delta hard threshold` | 通道 1：姿态角阈值 |
| 同上 | `ch2_gyro`、`gyro+delta soft threshold` | 通道 2：角速度 + 软角门 |
| 同上 | `ch3_foot` | 通道 3：脚相对躯干 |
| `SecurityGuardT1::InitFootRelativeGuard` | `T1 foot_relative_guard enabled={} thresholds=(abs(z)>{:.2f}, abs(x)<{:.2f}) cnt>{} urdf={} torso={} L={} R={}` | 脚部守卫初始化（URDF/躯干/左右脚 link） |
| `SecurityGuardT1::Init` | `T1 security_guard monitored_actions_biped={} monitored_actions_quadruped={}` | 两套动作名单 |
| 同上 | `body_posture_guard: fall_delta_soft_threshold must be > 0 when gyro_norm_threshold_rad_s > 0` | **配置校验**：开通道 2 必须给软阈值 |

**含义**：三通道不是"散落的阈值判断"，而是**同一个 `BodyPostureCheck` 里的三条带名分支**，且初始化期有参数一致性校验。Collie 若照搬，应把这三条做成可单测的 `Guard` 组合（三链路 §A7 的建议）。

---

## 9. 动作管理 `ActionManager`

【SO】`ActionManager::TransitionAction` 的日志族（节选）：

```text
id: {}, task exit check success: index = {}
id: {}, task exit check failed:  index = {}
id: {}, runner exit check success: {}
id: {}, runner exit check failed:  {}
id: {}, clear exit flag: index = {}
id {}, check exit target runner task: index = {}
transition, curr action {}, transition action {}
```

**读法**：
1. 退出判定有**两条独立通道**：`task`（执行组/执行器）与 `runner`（控制器自己），任一失败都会记录 → 这就是"每个控制器自己实现 ExitCheck"的框架侧证据。
2. `clear exit flag` 说明退出标志是**状态位**，不是一次性检查；重复请求/重入要小心。
3. 动作切换有**两条日志格式串**，都存在于本版 `libmc_manager_action.so`：
   - `transition, curr action {}, transition action {}`（简版，及它的 `no need to transition` 变体）
   - `.rodata @0xcf386`：` id: {}, Transition action from 🟥[{}]🟥 to 🟩[{}]🟩 finished ...`（带红/绿方块标记，正是既有文档里 `Transition action from [11] to [300] finished` 的来源；引用时省略了 emoji 与前缀 `id`）

> 说明：短格式串能在 `ActionManager::TransitionAction` 里定位到引用；长格式串（含 emoji）未通过 ADRP+ADD 命中，可能是表驱动/间接引用，**归属函数未证实**（【待定】），但字符串确实在本库 `.rodata`。

---

## 10. 与既有结论的对账

| 既有结论 | 本报告证据 | 状态 |
|---|---|---|
| Runner 生命周期 = `Configure/PreInit/Init/Run/ExitCheck/PreRunOnce/AfterExit`（来自 `.dynsym`） | 本快照同样可见，且给出各方法地址/大小 | ✅ 维持 |
| 4 类退出门控（步态/速度/到位/相位） | WBC `ExitCheck` 1452 B、行走 944 B、变形 748 B、经典位控在另一族 | ✅ 维持 |
| 变形"独立过渡策略、相位驱动" | 变身形 `CalcYaw` + 相位字段 + `PreRunOnce` 84 B | ✅ 加强 |
| 切换后 `PreRunOnce` 重建滤波器 | `ACRLController::PreRunOnce` 1324 B + `bi_dance.yaml` 注释 | ✅ 维持 |
| 只有 WBC 有非零 `bias_vx/bias_dyaw` | 配置扫描 + WBC `ReadObservations` 内偏置写入 | ✅ 维持 |
| 动作切换日志 `Transition action from … finished` | 本版 `.rodata @0xcf386` 确有该格式（带 🟥/🟩 标记），另有一条简版 `transition, curr action {}, transition action {}` | ✅ 维持（补充：两套并存） |
| 四足监控名单 19 项 / 双足 14 项 | `SecurityGuardT1::Init` 打印两套名单 | ✅ 可复核（名单在配置里） |

---

## 11. 对 Collie 的工程含义

### 11.1 可以直接借的结构

| 结构 | 为什么值得借 | 落地建议 |
|---|---|---|
| 基类管"怎么跑"、子类只实现 `ReadObservations/WriteActions` | 4 字节空桩是最清晰的框架/策略分界 | `IRunner::step()` 保持这个粒度；MC 补偿放"观测构造"里，不放 Runner 外 |
| 一个策略一个 `.so` + 统一工厂入口 | 换模型=换库，隔离好 | Collie 用 `RunnerManifest + 插件` 达到同样隔离，但**把 ONNX/URDF 依赖从插件里剥掉** |
| rfl 反射读 YAML + 启动期字段校验 | 少写解析代码、错键能早暴露 | 用等价做法（schema 校验），并把"二进制实际读取字段"作为验收项 |
| 三通道看护 + 初始化一致性校验 | 安全逻辑集中、可测 | 拆成三个 `Guard` + 一个 `SafetyKernel`（三链路 §A7） |
| 退出判定分 `task`/`runner` 两条 | 便于定位"谁卡住了" | 保留双通道，但统一成 `prepare_exit() → ready/wait/refuse` |

### 11.2 不要照搬的点

1. **`tau_clip` 与 `tau_limit` 并存**：Collie 只允许一个力矩限幅字段，且启动期校验唯一性。
2. **`policy` 只有 path**：没有哈希/版本，Collie 必须带 `asset_sha256` 与 `calibrated_for`。
3. **日志默认 Info 会吞掉 Debug 级关键量**：MC 补偿/偏置必须进默认可见的诊断通道（或按需开启的 `debug_on_demand`）。
4. **变形族 `PreRunOnce` 几乎空**：Collie 若也要"进入前重建"，必须显式写，不能默认继承。

---

## 12. 未解问题与下一步

| # | 问题 | 现在的状态 | 下一步需要什么 |
|---|---|---|---|
| 1 | 本地函数（`sub_xxx`）叫什么、做什么 | 只有地址与调用关系 | 解析 `.eh_frame` 恢复全部函数边界；或拿到 `.dbg`/未 strip 库 |
| 2 | `ReadObservations` 里浮点常量的精确取值 | 工具已支持 fmov/字面量池，但本版常量多来自成员变量 | 扩展 `func_dump.py` 的 PC 相对字面量解析（capstone 对 `ldr s,[pc,#imm]` 的 disp 语义需实测） |
| 3 | 相位表（`start_time/flip_time/rotate_time`）在代码里如何推进 | 只有配置与日志 | 反汇编 `Quad2Bi_Rotate::ReadObservations` 的相位分支 |
| 4 | `ExitCheck` 的具体判据顺序 | 只有大小与配置字段 | 同上，逐函数读分支 |
| 5 | 会话池的并发/锁 | 只有符号 | 反汇编 `SessionPoolManager::CreateDynamicSession` |
| 6 | 与 Q1 机型的差异 | 只做了文件级区分 | 对比 `rl_q1_*` 与 `rl_quad_*` 的符号差集 |

> 工具与数据都在 `07_SO逆向分析/`：`scripts/` 可复跑，`02_符号/`、`03_模式/`、`04_日志/` 是中间产物，下一手可以直接从这些 JSON 起步，不必重跑反汇编。

---

## 13. 文件索引

| 想看什么 | 去哪 |
|---|---|
| 全库清单（哈希/大小/build-id/依赖） | `../01_库清单/libraries.csv`、`inventory.json` |
| 跨库符号索引（8605 行） | `../02_符号/symbol_index.csv` |
| 每个库的控制器方法表 | `../02_符号/<lib>.json` |
| 二进制实际读取的 YAML 字段集 | `../03_模式/<lib>.json` / `.md` |
| 每个函数引用的字符串与调用 | `../04_日志/<lib>.json` |
| 复跑与扩展方法 | `../README.md`、`../00_方法与边界.md`、`../scripts/` |
| 配置层对账 | [T1 命令链与 MC 补偿偏置详解](../12_深挖/09_命令链与MC补偿偏置详解.md) |
| 同事原始逆向 | [03_参考库/外部逆向-MC偏置-20261116](../../03_参考库/外部逆向-MC偏置-20261116/README.md) |

---

*整理：2026-12-08。所有【SO】结论可由 `scripts/` 复跑生成；地址均为本快照二进制虚拟地址（AArch64, GCC 11.4.0, Ubuntu 22.04）。*

## 14. 附录 A：68 个 Runner 的钩子覆盖矩阵

> 完整表在 [`../07_Runner方法覆盖/runner_hooks.md`](../07_Runner方法覆盖/runner_hooks.md)（含每个 Runner 的自有日志）。下表只摘 T1 主力策略。
> 判定依据：`Init / Run / ReadObservations / WriteActions / PreRunOnce` 的基类实现是 **4 字节空桩**，大于 4 即该策略自己实现。

| Runner | 控制器类 | ReadObs | WriteAct | ExitCheck | PreRunOnce | Init | 额外自有方法 |
|---|---|---:|---:|---:|---:|---:|---|
| `rl_quad_loco`（102） | `QD1_QUAD_WalkRLController` | 3788 | 4208 | 944 | 1936 | 992 | `ApplyYawOdomCompensation` 2504、`CheckAlignment` 584 |
| `rl_quad_step`（121） | `QD1_QUAD_StepRLController` | — | — | **?（两阶段）** | — | — | 见 §15.2 |
| `rl_quad_to_bi`（10） | `QD1_Quad2Bi_RLController` | — | — | 有 | **84** | — | — |
| `rl_quad_to_bi_rotate`（11） | `QD1_Quad2Bi_Rotate_RLController` | 2876 | 4232 | 748 | **84** | 768 | `CalcYaw` 656 |
| `rl_bi_to_quad`（20） | `QD1_Bi2Quad_TfRLController` | 3092 | 3936 | 956 | 72 | 744 | — |
| `rl_bi_to_quad_rotate`（21） | `QD1_Bi2Quad_Rotate_TfRLController` | 2828 | 3936 | 356 | **2028** | 764 | `CalcYaw` |
| `rl_bi_loco_wbc`（300） | `QD1_BI_WBCRLController` | **5056** | 3108 | 1452 | 496 | **5140** | `CalculateDelta` 524 |
| `rl_bi_loco` | `QD1_BI_WalkRLController` | 2716 | 3748 | 884 | 2068 | 576 | `CalculateDelta`、`CheckAlignment` |
| `rl_bi_mimic` | `BiMimicRLController` | 4348 | 3712 | **1996** | 2228 | 876 | `EnterCheck`、`CalculateDelta` |
| `rl_bi_npz_mimic` | `BiNpzMimicRLController` | 4760 | 4380 | 692 | **4904** | 416 | — |
| `rl_quad_mimic` | `MimicRLController` | **7232** | 516 | 400 | 3376 | **8520** | — |
| `rl_mimic_v2` | `MimicV2RLController` | **7748** | 516 | 404 | 3452 | **8608** | — |
| `security_guard_t1` | `SecurityGuardT1` | — | — | 常驻 50 ms 组 | — | — | `BodyPostureCheck`、`InitFootRelativeGuard` |

**四条读出来的规律**：

1. **`PreRunOnce` 大小差异极大**：变形族（10/20）只有 **72~84 B**，行走族 496~2068 B，NPZ 模仿 **4904 B**、mimic 3376 B。→ "进入前重建"的代价按策略族差 60 倍，这是切换耗时的主要变量之一。
2. **`WriteActions` 对模仿类几乎为空**（mimic/mimic_v2 只有 **516 B**）：它们的动作由参考轨迹直接给出，不走"网络输出→关节"的完整解码。
3. **`ExitCheck` 只有一部分策略有**：模仿/舞蹈/部分表演族没有（`—`），说明它们靠"播放进度/超时"退出，而不是门控。
4. **`CalculateDelta` 只出现在双足族**：四足的航向保持直接在 `ApplyYawOdomCompensation` 里，没有独立的累计函数。

---

## 15. 附录 B：从日志格式串反推的机制（本版二进制原文）

### 15.1 动作管理器的切换流程（`libmc_manager_action.so`）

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
Create transition action {}, has {} runners, period ms: {}, priority: {}, cpu affinity: {}
```

**三个修正/新增**：
1. **无规则时不报错**：`No transition rule from {} to {}` 之后是 **`run current action`** —— 即"保持原动作继续跑"，而不是直接失败。（之前文档只写了 `-1001`；至少存在这条"保持"分支，二者可能对应不同调用路径。）
2. **`PreRunOnce` 有三种分支**：正常、共享跳过、**共享但需要重建（`shared but needs reinit`）**。所以"共享实例一定跳过初始化"是不准确的，框架会判断是否需要 reinit。
3. **`AfterExit` 也有共享跳过**：退出后处理不是必然执行。

### 15.2 踏步闸门（`libmc_runner_rl_quad_step.so`）是两阶段三出口

```text
ExitCheck initially stable, quick quit quad_step, target={} step={}
ExitCheck stage1 blocking: step={} elapsed={:.2f}s |omega|={:.3f}(ok={}) min_step_done={}
ExitCheck stage1: settled OK, freeze CPG to stand, wait feet down. target={} step={} elapsed={:.2f}s |omega|={:.3f}
ExitCheck stage2: feet settled, release. target={} freeze_t={:.2f}s front_diff={:.3f} back_diff={:.3f} |omega|={:.3f}
ExitCheck stage2: freeze-settle timeout({:.2f}s), release anyway. target={} front_diff={:.3f} back_diff={:.3f} |omega|={:.3f}
```

| 阶段 | 判据 | 动作 | 出口 |
|---|---|---|---|
| **fast-path** | 进入时就已稳定 | 直接退出 | `quick quit` |
| **stage1 blocking** | `min_step_done` + `abs(omega)` 阈值 | 原地踏步 | 未满足则阻塞（记录 `step/elapsed`） |
| **stage1 settled** | 角速度达标 | **冻结 CPG 到站姿**，等四脚下落 | 进 stage2 |
| **stage2** | `front_diff` / `back_diff` / `abs(omega)` 连续达标 | 释放 | `feet settled, release` |
| **stage2 超时** | `freeze-settle timeout` | **仍然释放** | `release anyway` |

> 这解释了 §9 里"step_gate 7 个参数"的实际用法：`min_step_time` 对应 `min_step_done`，`pos_diff_thr` 对应 `front_diff/back_diff`，`settle_timeout` 对应 stage2 的超时兜底。**关键设计**：stage2 超时也放行（fail-open），保证不会卡死在闸门里。

### 15.3 重力包络守护是 **fail-open**（安全设计上的重要事实）

```text
[{}] gravity guard enabled but path empty/not found, guard disabled
[{}] load gravity guard failed: {}, guard disabled
Gravity guard file invalid: {}
Gravity guard csv column size invalid: path="{}" gx={}, gy={}, gz={}
Failed to load gravity guard csv: {} path="{}" size={}
Gravity guard data size is invalid: rows={}, cols={}
Invalid threshold degree: {}, clamp to {}
Invalid count threshold: {}, clamp to 1
[{}] transform fall check enabled: path={}, threshold_deg={}, count_threshold={}
AfterExit → Start write gravity record file: {}
```

| 事实 | 含义 |
|---|---|
| 路径缺失/加载失败/文件非法 ⇒ **`guard disabled`** | 守护加载失败时**不阻止变形**，只是关掉守护（fail-open） |
| 阈值非法 ⇒ **clamp**（角度钳到合法值、次数钳到 ≥1） | 配置错误被静默纠正，不是拒绝启动 |
| 录制在 `AfterExit` 里启动 | `gravity_record.enable` 的录制发生在动作**结束**时，写的是整段轨迹 |

> 对 Collie 的启示：安全守护**不应 fail-open**。要么加载失败即拒绝进入变形（fail-closed），要么显式降级并上报"本次无守护"。T1 选择了静默禁用——这是一个明确的可改进点。

### 15.4 其余可核对的日志（摘）

| 归属 | 日志 |
|---|---|
| `QD1_BI_WBCRLController::ExitCheck` | `exit wait target steps={} (vx={:.3f}, yaw={:.3f}, min={}, max={})` |
| `QD1_Quad2Bi_Rotate_RLController::ExitCheck` | `ExitCheck exit, current_time {}`（相位/时间驱动） |
| `ACRLController::PublishMovingCmdStateWithOdom` | `[WithOdom] source={}, is_moving={}, cmd=({},{},{}), x_odom={}, yaw_odom={}` |
| `SecurityGuardT1::BodyPostureCheck` | `ch1_delta` / `ch2_gyro` / `ch3_foot` / `delta hard threshold` / `gyro+delta soft threshold` |
| `SecurityGuardT1::InitFootRelativeGuard` | `T1 foot_relative_guard enabled={} thresholds=(abs(z)>{:.2f}, abs(x)<{:.2f}) cnt>{} urdf={} torso={} L={} R={}` |
| 所有 Runner `WriteActions` | `action_mapping_index_ not contains joint_name: {}`（关节名映射缺失时才打印） |
| `ACRLController::PredictActions` | `[ACRLController] Inference failed in PredictActions` |

---

## 16. 附录 C：Runner 框架 API 面（前后处理的"零件清单"）

> 来源：`.rodata` 里保留的**完整函数签名串**（`... [with T = ...]`）。这类串是编译期诊断信息的一部分，能直接读出函数名、参数类型、数据板读写方向与模板标签。全部 13 个 API 与 62 个库的差异见 [`../10_框架API/_summary.md`](../10_框架API/_summary.md)。

### 16.1 13 个 API 及其真实签名

| API | 出现库数 | 原始签名（节选） | 作用 |
|---|---:|---|---|
| `RunnerDataBoard::Init` | 61 | `void mc::ctx::RunnerDataBoard::Init(mc::ctx::RW<T>&) [with T = mc::data::SystemStatus]` | 把数据对象注册进数据板（读写句柄） |
| `ParamContext::ReadParam` | 56 | `std::shared_ptr<T> ParamContext::ReadParam(const string&, const string&) [with T = ACRLController::ACCWalkCfg]` | YAML 读参（第二参数是键路径） |
| `RLControllerBase::InitFor` | 53 | `virtual void RLControllerBase::InitFor(const string&)` | 读配置 + 建 FK |
| **`ACRLController::FillPosVelWithObs`** | 49 | `bool ACRLController::FillPosVelWithObs(const mc::data::JointStateArray&) [with tag = JointAreaTag::WHEEL_JOINT]` | **前处理**：按关节区（腿/轮/上肢）把 q/dq 填进观测 |
| **`ACRLController::FillJointCommandParams`** | 49 | `void ACRLController::FillJointCommandParams(const JointStateArray&, mc::ctx::RW<JointCommandArray>&) [with tag = ...]` | **后处理**：把增益/模式等命令参数按关节区写进命令对象 |
| **`ACRLController::FillOutputDBFromTarget`** | 47 | `void ACRLController::FillOutputDBFromTarget(RW<JointCommandArray>&, const VectorXf&, const VectorXf&, std::optional<GravityCompensation>, float) [with tag = WHEEL_JOINT]` | **后处理**：目标位置/速度 + 可选重力补偿 + 一个 float（dt 或缩放）→ 写数据板 |
| **`ACRLController::ClipTargetPosByRobotModelTn`** | **5** | `void ACRLController::ClipTargetPosByRobotModelTn(const JointStateArray&) [with tag = LOWER_JOINT]` | **后处理**：按机器人模型裁剪目标位置（仅下肢） |
| `ACRLController::DoInference` | 49 | `Eigen::VectorXf ACRLController::DoInference(Eigen::VectorXf&, Eigen::VectorXf&)` | 两入一出：当前观测 + 历史 |
| `ACRLController::PredictActions` | 49 | `virtual void ACRLController::PredictActions()` | 推理 + 动作解码入口 |
| `ACRLController::LoadSessionFromPool` | 49 | `bool ACRLController::LoadSessionFromPool(const string&, const string&, const string&)` | 会话池取模型（名/类型/设备） |
| `ACRLController::PublishMovingCmdState` | 49 | `void ACRLController::PublishMovingCmdState(double, double, double, mc::api::MovingCmdSource) const` | 发布移动状态（3 个 double + 来源枚举） |
| `ACRLController::PublishMovingCmdStateWithOdom` | 49 | `void ACRLController::PublishMovingCmdStateWithOdom(double, double, double, bool, bool, MovingCmdSource) const` | 同上 + 两个 bool（`x_odom`/`yaw_odom` 门控标志） |
| `ACRLController::AfterExit` | 49 | `virtual void ACRLController::AfterExit()` | 退出后处理 |

### 16.2 由此确定的前处理/后处理调用顺序（框架级）

```text
Init        → ParamContext::ReadParam（读 YAML）
            → RunnerDataBoard::Init(RW<T>)（拿数据板句柄）
            → RLControllerBase::InitFor（建 FK/URDF）
Run         → FillPosVelWithObs<LEG_JOINT>   ┐
            → FillPosVelWithObs<WHEEL_JOINT> │ 前处理：按关节区填 q/dq
            → （子类 ReadObservations 里拼命令/相位/参考）
            → DoInference(obs, history)
            → PredictActions（裁剪/掩码/尺度/默认位）
            → FillJointCommandParams<tag>           ┐
            → FillOutputDBFromTarget<tag>(…, GravityCompensation?, float) │ 后处理
            → ClipTargetPosByRobotModelTn<LOWER>（仅 5 个库）              ┘
            → PublishMovingCmdState[WithOdom]
```

### 16.3 三个可以直接引用的结论

1. **前后处理是"按关节区分批"的**：`JointAreaTag` 有 `LEG_JOINT` / `WHEEL_JOINT` / `UPPER_JOINT` / `JOINT`，腿和轮走不同的填装路径——这就是"轮是速度、腿是位置"在 API 层的体现。
2. **目标位置裁剪不是通用的**：`ClipTargetPosByRobotModelTn` 只在 **5 个库**出现（`quad_recovery`、`quad_to_bi_frontflip`、`bi_recovery`、`bi_terrain`、`bi_yuzuru`）。也就是说**大部分策略的目标位置不由框架按模型裁剪**，安全性依赖 URDF 限位与统一的下发端。Collie 应把这一步做成**无条件执行**。
3. **重力补偿是可选参数**：`FillOutputDBFromTarget` 的第 3 个参数是 `std::optional<GravityCompensation>`，说明"是否加前馈"按 runner 配置决定，不是一个全局开关。

---

## 17. 附录 D：数据板依赖（每个 Runner 读什么、写什么）

> 来源：`.rodata`/`.dynstr` 的 `mc::data::*` 类型名与 `mc::ctx::RO|RW<...>` 读写包装。完整表见 [`../09_数据板依赖/_summary.md`](../09_数据板依赖/_summary.md)。

| Runner 族 | 典型类型数 | 代表数据对象 |
|---|---:|---|
| 模仿/表演（mimic, gimbal, quad_mimic） | 14~15 | `JointStateArray`、`JointCommandArray`、`OdometryData`、`SystemStatus`、`OmniPicker` |
| 行走/恢复 | 12~13 | 同上（少一到两个表演专用对象） |
| `security_guard_t1` | 少 | `JointStateArray`、`ImuState`、`SystemStatus` |

**读法**：类型数差异主要来自"是否用 `OmniPicker`（交互/跟随选择器）与轨迹相关对象"；行走族的读写集合几乎相同，说明框架的 I/O 面是稳定的，差异集中在子类的观测拼装。

---

## 18. 变更记录

| 日期 | 变更 |
|---|---|
| 2026-12-08 | 首版：清单/符号/模式/日志四件套 + 本报告 |
| 2026-12-08 | 修正 §9：动作切换的**长格式串确实存在**（`.rodata @0xcf386`，含 🟥/🟩），简版 `transition, curr action…` 与之并存；长串归属函数未证实，标【待定】 |
