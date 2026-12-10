### Option（14 字段，QD1_QUAD_StepRLController，实例 18）

`cycle_time`, `obs_index`, `obs_scales`, `command_scales`, `filter`, `walk`, `custom`, `step_gate`, `max_cycle_time`, `stand_actions`, `acc_x`, `acc_y`, `acc_yaw`, `tau_limit`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（8 字段，?，实例 8）

`omega_thr`, `front_diff_thr`, `back_diff_thr`, `pos_diff_thr`, `pos_diff_thr_quad_stand`, `min_stable_hold`, `settle_timeout`, `min_step_time`

### ?（7 字段，?，实例 8）

`imu_omega`, `imu_euler`, `command`, `pos`, `vel`, `action`, `cpg`

### ?（6 字段，?，实例 7）

`kps`, `kds`, `default_dof_pos`, `tau_clip`, `default_kp`, `default_kd`

### ACConfig（5 字段，ACRLController，实例 7）

`enable`, `velocity`, `acceleration`, `dt`, `custom_planner`

### ?（4 字段，?，实例 5）

`dof_pos`, `dof_vel`, `lin_vel`, `ang_vel`

### ?（4 字段，?，实例 5）

`map_y`, `map_yaw`, `cmd_x_min`, `cmd_x_max`

### ?（3 字段，?，实例 4）

`activation`, `policy_scale`, `wheel_ref_scale`

### ?（3 字段，?，实例 4）

`enable`, `joint_seq`, `joint_pos`

### ?（3 字段，?，实例 4）

`switch_stand_walk`, `walk_mode`, `stand_cmd_threshold`

### ?（3 字段，?，实例 4）

`type`, `path`, `device`

### ?（2 字段，?，实例 3）

`imu_vel_cutoff_freq`, `q_vel_cutoff_freq`

### ?（2 字段，?，实例 3）

`min`, `max`

### ?（2 字段，?，实例 3）

`obs_clip`, `action_clip`

### ?（2 字段，?，实例 3）

`wheel_reduction`, `hip_reduction`

### ?（2 字段，?，实例 3）

`wheel_stiffness_increase_time`, `transition_duration`
