### ?（16 字段，?，实例 18）

`wheel_radius`, `odom_enable_x`, `odom_kp_x`, `odom_kd_x`, `odom_enable_yaw`, `odom_kp_yaw`, `max_vel_x`, `max_vel_yaw`, `max_delta_yaw`, `odom_log_decimation`, `max_delta_x`, `odom_comp_decimation`, `odom_delta_x_decay`, `odom_x_deadband`, `odom_vx_deadband`, `odom_disable_after_switch_s`

### Option（14 字段，QD1_BI_RunRLController，实例 18）

`cycle_time`, `obs_index`, `obs_scales`, `command_scales`, `filter`, `odom`, `yaw_acc`, `stand_actions`, `acc_x`, `v_z`, `acc_yaw`, `exit_wait_step`, `bias_vx`, `bias_dyaw`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（8 字段，?，实例 9）

`cmd_x_min`, `cmd_x_max`, `cmd_yaw_min`, `cmd_yaw_max`, `dyaw`, `xlim_with_yaw`, `x_acc_clip_scale`, `x_acc_same_direction_scale`

### ?（7 字段，?，实例 8）

`imu_omega`, `imu_euler`, `command`, `pos`, `vel`, `action`, `contact`

### ?（6 字段，?，实例 7）

`kps`, `kds`, `default_dof_pos`, `tau_clip`, `default_kp`, `default_kd`

### ?（5 字段，?，实例 5）

`d_fast`, `d_slow`, `d_fast_vx_num`, `d_fast_vx_min`, `d_fast_vx_max`

### ACConfig（5 字段，ACRLController，实例 7）

`enable`, `velocity`, `acceleration`, `dt`, `custom_planner`

### ?（4 字段，?，实例 5）

`dof_pos`, `dof_vel`, `lin_vel`, `ang_vel`

### ?（3 字段，?，实例 4）

`activation`, `policy_scale`, `wheel_ref_scale`

### ?（3 字段，?，实例 4）

`enable`, `joint_seq`, `joint_pos`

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
