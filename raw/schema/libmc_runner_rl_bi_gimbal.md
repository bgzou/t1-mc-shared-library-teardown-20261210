### ?（31 字段，?，实例 34）

`enable`, `deadzone_roll_threshold`, `w_deadzone_roll_threshold`, `roll_threshold`, `yaw_spin_confirm_frames`, `yaw_spin_accel`, `yaw_vel_scale_kp`, `yaw_vel_scale_kd`, `left_roll_lower_limit`, `left_roll_upper_limit`, `right_roll_lower_limit`, `right_roll_upper_limit`, `bx_qz_cmd_ka`, `bx_qz_cmd_kb`, `forward_pos_threshold`, `forward_confirm_frames`, `wheel_default_x`, `wheel_pos_threshold`, `wheel_cmd_reduce_kp`, `wheel_cmd_rise_kp`, `forward_base_accel`, `forward_base_decel`, `wheel_decel_reset_threshold`, `push_wheel_threshold`, `push_accel_kp`, `push_decel_kp`, `push_release_decel`, `push_vel_max`, `push_stop_threshold`, `push_confirm_frames`, `joystick_cooldown_frames`

### Option（22 字段，t1，实例 27）

`obs_index`, `obs_scales`, `command_scales`, `filter`, `odom`, `acc_x`, `acc_x_accel`, `v_z`, `acc_yaw`, `bias_vx`, `bias_h`, `bias_dyaw`, `yaw_acc`, `exit_wait_step`, `auto_next_actions`, `default_next_action`, `planner`, `gimbal_table`, `gear_motion_path`, `user_arm`, `arm_drag`, `arm_compliance`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ?（13 字段，?，实例 14）

`wheel_radius`, `odom_enable_x`, `odom_kp_x`, `odom_kd_x`, `odom_enable_yaw`, `odom_kp_yaw`, `max_vel_x`, `max_vel_yaw`, `max_delta_yaw`, `odom_log_decimation`, `max_delta_x`, `odom_comp_decimation`, `odom_disable_after_switch_s`

### ?（11 字段，?，实例 12）

`cmd_x_min`, `cmd_x_max`, `cmd_yaw_min`, `cmd_yaw_max`, `height`, `dyaw`, `drag_x_min`, `drag_x_max`, `drag_yaw_min`, `drag_yaw_max`, `xlim_with_yaw`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（8 字段，?，实例 8）

`level_max`, `level_speed_up`, `level_speed_down`, `roll_max_left`, `roll_max_right`, `roll_speed_left`, `roll_speed_right`, `release_confirm_frames`

### ?（6 字段，?，实例 7）

`imu_omega`, `imu_euler`, `pos`, `vel`, `action`, `command`

### ?（6 字段，?，实例 7）

`kps`, `kds`, `default_dof_pos`, `tau_clip`, `default_kp`, `default_kd`

### ACConfig（5 字段，ACRLController，实例 7）

`enable`, `velocity`, `acceleration`, `dt`, `custom_planner`

### ?（5 字段，?，实例 6）

`kp`, `kd`, `gravity_scale`, `clip_tau`, `rest_return_rate`

### ?（4 字段，?，实例 5）

`dof_pos`, `dof_vel`, `lin_vel`, `ang_vel`

### ?（3 字段，?，实例 4）

`activation`, `policy_scale`, `wheel_ref_scale`

### ?（3 字段，?，实例 4）

`enable`, `joint_seq`, `joint_pos`

### ?（3 字段，?，实例 4）

`type`, `path`, `device`

### ?（2 字段，?，实例 3）

`d_fast`, `d_slow`

### ?（2 字段，?，实例 3）

`duration`, `dt_ms`

### ?（2 字段，?，实例 3）

`gimbal`, `path`

### ?（2 字段，?，实例 3）

`imu_vel_cutoff_freq`, `q_vel_cutoff_freq`

### ?（2 字段，?，实例 3）

`obs_clip`, `action_clip`

### ?（2 字段，?，实例 3）

`wheel_reduction`, `hip_reduction`
