### ?（28 字段，?，实例 31）

`enable`, `deadzone_roll_threshold`, `w_deadzone_roll_threshold`, `roll_threshold`, `yaw_spin_confirm_frames`, `yaw_spin_accel`, `yaw_vel_scale_kp`, `yaw_vel_scale_kd`, `bx_qz_cmd_ka`, `bx_qz_cmd_kb`, `forward_pos_threshold`, `forward_confirm_frames`, `wheel_default_x`, `wheel_pos_threshold`, `wheel_cmd_reduce_kp`, `wheel_cmd_rise_kp`, `forward_base_accel`, `forward_base_decel`, `wheel_decel_reset_threshold`, `push_wheel_threshold`, `push_accel_kp`, `push_decel_kp`, `push_release_decel`, `push_vel_max`, `push_stop_threshold`, `push_confirm_frames`, `arm_above_default_pitch_threshold`, `arm_below_default_pitch_threshold`

### Option（22 字段，QD1_BI_WBCRLController，实例 26）

`cycle_time`, `obs_index`, `obs_scales`, `command_scales`, `filter`, `limits`, `odom`, `stand_actions`, `acc_x`, `acc_x_accel`, `v_z`, `acc_yaw`, `exit_wait_step`, `exit_wait_stop_step_min`, `exit_wait_stop_step`, `bias_vx`, `bias_dyaw`, `transition_frames`, `yaw_acc`, `arm_drag`, `joystick_cooldown_frames`, `friction_comp`

### ?（14 字段，?，实例 16）

`cmd_x_min`, `cmd_x_max`, `cmd_yaw_min`, `cmd_yaw_max`, `height`, `dyaw`, `xlim_with_yaw`, `x_acc_clip_scale`, `drag_x_min`, `drag_x_max`, `drag_yaw_min`, `drag_yaw_max`, `cmd_x_forward_bias_scale`, `cmd_x_backward_bias_scale`

### ?（14 字段，?，实例 15）

`wheel_radius`, `odom_enable_x`, `odom_kp_x`, `odom_kd_x`, `odom_enable_yaw`, `odom_kp_yaw`, `max_vel_x`, `max_vel_yaw`, `max_delta_yaw`, `coef`, `odom_log_decimation`, `max_delta_x`, `odom_comp_decimation`, `odom_disable_after_switch_s`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（6 字段，?，实例 7）

`imu_omega`, `imu_euler`, `command`, `pos`, `vel`, `action`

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

`type`, `path`, `device`

### ?（2 字段，?，实例 3）

`d_fast`, `d_slow`

### ?（2 字段，?，实例 3）

`imu_vel_cutoff_freq`, `q_vel_cutoff_freq`

### ?（2 字段，?，实例 3）

`lower_limit`, `upper_limit`

### ?（2 字段，?，实例 3）

`min`, `max`

### ?（2 字段，?，实例 3）

`obs_clip`, `action_clip`

### ?（2 字段，?，实例 3）

`wheel_reduction`, `hip_reduction`
