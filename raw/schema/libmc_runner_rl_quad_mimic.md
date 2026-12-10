### Option（13 字段，t1，实例 15）

`csv_path`, `max_cycle_time`, `obs_index`, `obs_scales`, `command_scales`, `filter`, `mimic_csv_cols`, `acc`, `acc_z_cmd`, `transition_window_duration`, `auto_next_actions`, `default_next_action`, `homing`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（8 字段，?，实例 11）

`dof_pos`, `dof_vel`, `lin_vel`, `ang_vel`, `roll`, `pitch`, `yaw`, `height`

### ?（7 字段，?，实例 8）

`time`, `body_x`, `body_y`, `body_z`, `roll`, `pitch`, `yaw`

### ?（6 字段，?，实例 7）

`imu_omega`, `imu_euler`, `command`, `pos`, `vel`, `action`

### ?（6 字段，?，实例 7）

`kps`, `kds`, `default_dof_pos`, `tau_clip`, `default_kp`, `default_kd`

### ACConfig（5 字段，ACRLController，实例 7）

`enable`, `velocity`, `acceleration`, `dt`, `custom_planner`

### ?（3 字段，?，实例 4）

`activation`, `policy_scale`, `wheel_ref_scale`

### ?（3 字段，?，实例 4）

`enable`, `joint_seq`, `joint_pos`

### ?（3 字段，?，实例 4）

`rpy`, `height_min`, `height_max`

### ?（3 字段，?，实例 4）

`type`, `path`, `device`

### ?（2 字段，?，实例 3）

`duration`, `dt_ms`

### ?（2 字段，?，实例 3）

`imu_vel_cutoff_freq`, `q_vel_cutoff_freq`

### ?（2 字段，?，实例 3）

`obs_clip`, `action_clip`

### ?（2 字段，?，实例 3）

`wheel_reduction`, `hip_reduction`
