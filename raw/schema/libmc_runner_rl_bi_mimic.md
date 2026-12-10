### Option（18 字段，t1，实例 21）

`obs_index`, `obs_scales`, `command_scales`, `filter`, `odom`, `bias_vx`, `bias_h`, `bias_dyaw`, `default_z`, `auto_next_actions`, `default_next_action`, `arm_joints`, `arm_default_kp`, `arm_default_kd`, `gravity_comp_enable`, `gravity_comp_scale`, `clip_tau`, `homing`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ?（13 字段，?，实例 14）

`wheel_radius`, `odom_enable_x`, `odom_kp_x`, `odom_kd_x`, `odom_enable_yaw`, `odom_kp_yaw`, `max_vel_x`, `max_vel_yaw`, `max_delta_yaw`, `odom_log_decimation`, `max_delta_x`, `odom_comp_decimation`, `odom_disable_after_switch_s`

### ?（9 字段，?，实例 12）

`imu_omega`, `imu_euler`, `command`, `pos`, `vel`, `action`, `yaw`, `roll`, `pitch`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（6 字段，?，实例 7）

`duration`, `duration_max`, `z_abs_max`, `dt_ms`, `arm_speed_rad_s`, `arm_gain_scale`

### ?（6 字段，?，实例 7）

`kps`, `kds`, `default_dof_pos`, `tau_clip`, `default_kp`, `default_kd`

### ACConfig（5 字段，ACRLController，实例 7）

`enable`, `velocity`, `acceleration`, `dt`, `custom_planner`

### ?（5 字段，?，实例 6）

`name`, `kp`, `kd`, `gravity_scale`, `friction`

### ?（4 字段，?，实例 5）

`dof_pos`, `dof_vel`, `lin_vel`, `ang_vel`

### ?（3 字段，?，实例 4）

`activation`, `policy_scale`, `wheel_ref_scale`

### ?（3 字段，?，实例 4）

`enable`, `joint_seq`, `joint_pos`

### ?（3 字段，?，实例 4）

`type`, `path`, `device`

### ?（3 字段，?，实例 4）

`vx`, `height`, `dyaw`

### ?（2 字段，?，实例 3）

`imu_vel_cutoff_freq`, `q_vel_cutoff_freq`

### ?（2 字段，?，实例 3）

`obs_clip`, `action_clip`

### ?（2 字段，?，实例 3）

`wheel_reduction`, `hip_reduction`
