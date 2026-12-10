# 15 · REA 深度使用的可行路线（含 WSL 评估）

**日期**：2026-12-09　**结论先说**：**ELF 反编译这条线已经不需要 REA 了**（Ghidra 直连已覆盖）；REA 值得上 WSL 的只有"Evidence 记账 + 类型恢复"两项，成本高于收益，**建议不做**。

---

## 1. 三条路线的实测对比

| 能力 | A. Ghidra 直连（当前） | B. REA + WSL2 | C. Mock 骗过 REA |
|---|---|---|---|
| AArch64 ELF 反编译 | ✅ **已跑通**（2726 函数/73 s） | ✅ | ❌ 格式/架构都是假的，结论无效 |
| 伪代码质量 | Ghidra 12.2 原生 | **相同**（REA 就是调 Ghidra） | — |
| 批量导出 | ✅ `DumpDecomp.java` | ✅ `decompile_all` | — |
| 符号/类型恢复 | ⚠️ 无 DWARF 时丢失字段名 | ⚠️ 同样无 DWARF，恢复有限 | — |
| Evidence 结构化记账 | ❌ 我们自己用【伪代码】【推断】分级 | ✅ REA 原生 | — |
| 引擎无关 ELF 工具 | ✅ 已用 `inspect_elf_unwind_ranges` | ✅ | — |
| 环境成本 | **0**（已就绪） | 需管理员 + **大概率重启** | 低但产出无意义 |

---

## 2. 为什么"Mock 骗过 REA"不成立

REA 的拒绝理由是 `target_format_unsupported`，来自 **Windows Ghidra P0 的格式白名单**（PE / DOS MZ / raw 6502）。要"骗过"它就得：

- 把 AArch64 ELF 包成 PE？→ 导入后架构错、节表错，反编译出来是垃圾；
- 或选 `raw 6502`？→ 那是 8 位 CPU，指令集完全不同。

**结论：mock 只能让 REA "不报错"，不能让结果正确**。这属于自欺，不做。

---

## 3. 如果仍要上 WSL（可选，需你执行）

WSL 当前**未安装**，且当前 shell **不是管理员**。安装命令需要管理员 PowerShell：

```powershell
# 管理员 PowerShell
wsl --install --no-distribution
# 如果提示需要重启，重启后继续：
wsl --install -d Ubuntu-22.04
```

装好后（**这一步我可以代跑**）：

```bash
# WSL 内
sudo apt update && sudo apt install -y openjdk-25-jdk   # 或沿用 Windows 的 JDK（/mnt/c/...）
npx -y rea-agents@7.0.0 doctor
```

然后给 REA 的 MCP 注册加一个"Linux 侧"入口（或直接在 WSL 里跑 CLI）：

```bash
npx -y rea-agents@7.0.0 analyze /mnt/d/Projects/.../libmc_runner_rl_quad_loco.so --format json
```

> 注意：WSL 里访问 `/mnt/d` 会有 IO 性能损失；大库分析建议先 `cp` 到 `~/libs/`。

### 3.1 上了 WSL 之后 REA 能多给什么

| REA 能力 | 实际价值 | 我们的替代 |
|---|---|---|
| `decompile_all` 全量导出 | 与我们 `DumpDecomp.java` 等价 | 已有 |
| `analyze_function` 结构化 facet（调用/引用/字符串/CFG） | 省去自己写脚本 | `func_dossier.py` 已覆盖大部分 |
| Evidence bundle + `compare_functions` | **可做版本间函数级 diff** | 暂无（未来有用） |
| `inspect_native_api` 边界类型恢复 | 部分缓解无 DWARF | 暂无 |

**唯一真正不可替代的是"Evidence 化 + 跨版本 diff"**——如果将来要做"新旧固件差异"，那时再上 WSL 更划算。

---

## 4. 建议

1. **现在**：继续用 Ghidra 直连（已就绪，0 成本）。
2. **当且仅当**出现以下需求时再上 WSL：
   - 需要把结论导出成 REA 的 canonical Evidence bundle 交给别人；
   - 需要跨固件版本做函数级对比；
   - 需要 REA 的 `native_api` 类型恢复来减少手工偏移推断。
3. **不要**用 mock 路线。

---

## 5. 附：Ghidra 直连的完整命令（无需管理员、无需 WSL）

```powershell
$env:JAVA_HOME="$env:USERPROFILE\.dsh\mcp\jdk\jdk-25"
$g="$env:USERPROFILE\.dsh\mcp\ghidra\ghidra_12.2_PUBLIC"
# 首次导入（约 75 s）
& "$g\support\analyzeHeadless.bat" "$env:TEMP\ghproj_x" T1 -import <lib.so> `
  -scriptPath "$env:TEMP\ghidra_scripts" -postScript DumpDecomp.java out.c "<filter>" 3
# 复用项目（约 30 s）
& "$g\support\analyzeHeadless.bat" "$env:TEMP\ghproj_x" T1 -process <libname> -noanalysis `
  -scriptPath "$env:TEMP\ghidra_scripts" -postScript DumpDecomp.java out.c "<filter>" 3
```

或用封装好的批量脚本：

```powershell
& $py .\07_SO逆向分析\scripts\batch_decompile.py --only quad_loco quad_step
```

---

*整理：2026-12-09。*
