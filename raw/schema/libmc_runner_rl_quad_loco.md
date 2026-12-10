### Option（19 字段，QD1_QUAD_WalkRLController，实例 24）

`cycle_time`, `obs_index`, `obs_scales`, `command_scales`, `odom`, `filter`, `walk`, `custom`, `max_cycle_time`, `min_cycle_time`, `step_length`, `stand_actions`, `acc_x`, `acc_y`, `acc_yaw`, `acc_step_x`, `acc_step_y`, `acc_step_yaw`, `tau_limit`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ?（11 字段，?，实例 11）

`enable`, `min_forward_cmd`, `user_y_deadband`, `user_yaw_deadband`, `kp_yaw`, `kd_yaw`, `max_cmd_yaw`, `max_yaw_comp_rate`, `max_yaw_err`, `yaw_comp_decimation`, `log_decimation`

### ?（10 字段，?，实例 11）

`cmd_x_min`, `cmd_x_max`, `cmd_y_min`, `cmd_y_max`, `cmd_yaw_min`, `cmd_yaw_max`, `cpg_cmd_y`, `cpg_cmd_yaw`, `cmd_x_forward_bias_scale`, `cmd_x_backward_bias_scale`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（7 字段，?，实例 8）

`imu_omega`, `imu_euler`, `command`, `pos`, `vel`, `action`, `cpg`

### ?（6 字段，?，实例 7）

`kps`, `kds`, `default_dof_pos`, `tau_clip`, `default_kp`, `default_kd`

### ACConfig（5 字段，ACRLController，实例 7）

`enable`, `velocity`, `acceleration`, `dt`, `custom_planner`

### ?（4 字段，?，实例 5）

`dof_pos`, `dof_vel`, `lin_vel`, `ang_vel`

### ?（3 字段，?，实例 4）

`activation`, `policy_scale`, `wheel_ref_scale`

### ?（3 字段，?，实例 4）

`enable`, `joint_seq`, `joint_pos`

### ?（3 字段，?，实例 4）

`switch_stand_walk`, `walk_mode`, `stand_cmd_threshold`

### ?（3 字段，?，实例 4）

`type`, `path`, `device`

### ?（3 字段，?，实例 4）

`wheel_stiffness_increase_time`, `transition_duration`, `joint_pos_clip`

### ?（2 字段，?，实例 3）

`imu_vel_cutoff_freq`, `q_vel_cutoff_freq`

### ?（2 字段，?，实例 3）

`min`, `max`

### ?（2 字段，?，实例 3）

`obs_clip`, `action_clip`

### ?（2 字段，?，实例 3）

`wheel_reduction`, `hip_reduction`
