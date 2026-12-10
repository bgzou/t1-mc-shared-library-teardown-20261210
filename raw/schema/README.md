# 03 模式（二进制实际读取的 YAML 字段集）

**产物**：`<lib>.json`（结构化）、`<lib>.md`（人读）

## 这是什么

rfl（reflect-cpp）把 `rfl::Field<"键名", 类型>` 的键名编码进模板符号。把 `.dynsym` 里这些符号的 `Lc<ascii>E` 序列解出来，就得到**该库运行时真正会去 YAML 里找的键**，以及**结构体字段顺序**。

**为什么重要**：它不依赖我们的 YAML 副本是否完整。任何"YAML 里有、二进制不读"或"二进制读、YAML 没写（走默认值）"的差异，都能在这里暴露。

## 读法

```json
{ "lib": "...", "schemas": [ { "fields": ["cmd_x_min", "..."], "n": 10,
                               "class": "QD1_QUAD_WalkRLController",
                               "struct": "command_scales", "instances": 4 } ] }
```

- 同一字段集会被多个模板实例共享 → `instances` 是实例数，不是字段数。
- `struct` 为 `?` 的条目是**嵌套块**（`odom`、`command_scales`、`obs_index`、`robot`…），我按字段集人工命名，映射见综合报告 §3.2。

## 已发现的三个陷阱

| 陷阱 | 说明 |
|---|---|
| `ACConfig.robot.tau_clip` vs `WalkConfig.tau_limit` | 两个不同结构体，别混用 |
| `policy` 只有 `type/path/device` | 没有版本/哈希字段 |
| `action.policy_scale` / `wheel_ref_scale` | 策略输出与参考姿态的混合比例 |

## 复跑

```powershell
& $py .\07_SO逆向分析\scripts\extract_schema.py <lib.so> --json-out out.json --md-out out.md
```
