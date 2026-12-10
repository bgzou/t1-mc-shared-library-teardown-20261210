### Option（21 字段，q1，实例 26）

`cycle_time`, `obs_index`, `obs_scales`, `command_scales`, `filter`, `walk`, `custom`, `max_cycle_time`, `min_cycle_time`, `step_length`, `stand_actions`, `acc_x`, `acc_y`, `acc_yaw`, `acc_step_x`, `acc_step_y`, `acc_step_yaw`, `foot_align`, `detect_window_frames`, `recover_window_frames`, `cpg_settings`

### ?（13 字段，?，实例 15）

`cmd_x_scale`, `cmd_y_scale`, `cmd_yaw_scale`, `pose_roll_scale`, `pose_yaw_scale`, `delta_base_height_min`, `delta_base_height_max`, `pose_pitch_at_low_height_min`, `pose_pitch_at_low_height_max`, `pose_pitch_at_high_height_min`, `pose_pitch_at_high_height_max`, `cmd_y_threshold_zeroing`, `cmd_yaw_threshold_zeroing`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（9 字段，?，实例 10）

`near_zero_motion`, `euler_stand_x_abs`, `euler_stand_y_min`, `euler_stand_y_max`, `euler_need_stand_x_abs`, `euler_need_stand_y_min`, `euler_need_stand_y_max`, `move_cmd_min`, `move_cmd_max`

### ?（8 字段，?，实例 8）

`dof_pos`, `dof_vel`, `lin_vel`, `ang_vel`, `pose_roll`, `pose_pitch`, `pose_yaw`, `delta_base_height`

### ?（8 字段，?，实例 9）

`imu_omega`, `imu_gravity`, `command`, `pose`, `pos`, `vel`, `action`, `cpg`

### ?（6 字段，?，实例 7）

`kps`, `kds`, `default_dof_pos`, `tau_clip`, `default_kp`, `default_kd`

### ?（6 字段，?，实例 7）

`x_walk_to_stand`, `x_stand_to_walk`, `y_min_walk_to_stand`, `y_max_walk_to_stand`, `y_min_stand_to_walk`, `y_max_stand_to_walk`

### ACConfig（5 字段，ACRLController，实例 7）

`enable`, `velocity`, `acceleration`, `dt`, `custom_planner`

### ?（3 字段，?，实例 4）

`activation`, `policy_scale`, `wheel_ref_scale`

### ?（3 字段，?，实例 4）

`enable`, `joint_seq`, `joint_pos`

### ?（3 字段，?，实例 4）

`switch_stand_walk`, `walk_mode`, `stand_cmd_threshold`

### ?（3 字段，?，实例 4）

`type`, `path`, `device`

### Option（2 字段，q1，实例 4）

`enable`, `alignment`

### ?（2 字段，?，实例 3）

`imu_vel_cutoff_freq`, `q_vel_cutoff_freq`

### ?（2 字段，?，实例 3）

`min`, `max`

### ?（2 字段，?，实例 3）

`obs_clip`, `action_clip`

### ?（2 字段，?，实例 3）

`wheel_reduction`, `hip_reduction`
