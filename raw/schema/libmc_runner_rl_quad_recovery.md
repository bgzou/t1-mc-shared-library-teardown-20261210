### Option（16 字段，QD1_Quad_RecoveryRLController，实例 20）

`cycle_time`, `obs_index`, `mid_dof_pos`, `obs_scales`, `filter`, `custom`, `auto_switch_timeout`, `start_time`, `recovery_time`, `action_transition_time`, `auto_next_actions`, `default_next_action`, `exit_pos_threshold`, `exit_stable_duration`, `stand_success_gz_thr`, `imu_stale_timeout_ms`

### BaseConfig（13 字段，RLControllerBase，实例 14）

`model_type`, `use_debug`, `dt`, `action_nums`, `obs_nums`, `q_nums`, `policy`, `action_scale`, `imu_roll_offset`, `imu_pitch_offset`, `joints_name`, `seq`, `action_seq`

### ACConfig（9 字段，ACRLController，实例 12）

`infer`, `clips`, `reduction`, `action`, `planner`, `robot`, `disable_arm`, `disable_upper`, `use_chest_imu`

### ?（6 字段，?，实例 7）

`imu_omega`, `imu_euler`, `pos`, `vel`, `action`, `phase`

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

`pre_step`, `joint_pos_clip`, `joint_vel_clip`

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
