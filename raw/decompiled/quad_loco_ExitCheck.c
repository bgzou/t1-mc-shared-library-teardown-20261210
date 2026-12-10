// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ExitCheck @ 00199fc0  size=16 ==== */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mc::runner::RunnerBase::ExitCheck(void)

{
  (*(code *)PTR_ExitCheck_0028c580)();
  return;
}



/* ==== ExitCheck @ 001a13a0  size=880 ==== */

/* aima::mc::runner::rl::QD1_QUAD_WalkRLController::ExitCheck() */

void __thiscall
aima::mc::runner::rl::QD1_QUAD_WalkRLController::ExitCheck(QD1_QUAD_WalkRLController *this)

{
  pthread_rwlock_t *__rwlock;
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auVar12 [16];
  long *local_b0;
  undefined8 uStack_a8;
  long local_a0 [2];
  long *local_90;
  undefined8 uStack_88;
  long local_80 [2];
  undefined8 local_70;
  long local_58;
  
  local_58 = *(long *)PTR___stack_chk_guard_0028a118;
  lVar9 = *(long *)(*(long *)(this + 0x58) + 0x48);
  __rwlock = (pthread_rwlock_t *)(lVar9 + 0x78);
  do {
    iVar4 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar4 == 0xb);
  if (iVar4 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
                    /* try { // try from 001a13fc to 001a13ff has its CatchHandler @ 001a1730 */
  std::__cxx11::string::string((string *)&local_90,(string *)(lVar9 + 0x58));
  pthread_rwlock_unlock(__rwlock);
  plVar3 = local_90;
  iVar4 = FUN_0019b8c0(local_90,uStack_88,"PASSIVE_DEFAULT");
  if ((iVar4 == 0) || (iVar4 = FUN_0019b8c0(plVar3,uStack_88,"DAMPING_DEFAULT"), iVar4 == 0)) {
    if (plVar3 == local_80) {
      uVar6 = 1;
    }
    else {
      operator_delete(plVar3,local_80[0] + 1);
      uVar6 = 1;
    }
  }
  else {
    if (plVar3 != local_80) {
      operator_delete(plVar3,local_80[0] + 1);
    }
    if (((DAT_002525e8 <= ABS(*(double *)(this + 0x148f8))) ||
        (DAT_002525e8 <= ABS(*(double *)(this + 0x14900)))) ||
       (uVar6 = 1, DAT_002525e8 <= ABS(*(double *)(this + 0x14908)))) {
      this[0x14910] = (QD1_QUAD_WalkRLController)0x1;
      uVar6 = 0;
      if (((ulong)(*(long *)(this + 0x147a0) * -0x70a3d70a3d70a3d7) >> 1 |
          *(long *)(this + 0x147a0) * -0x70a3d70a3d70a3d7 << 0x3f) < 0x51eb851eb851eb9) {
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar6 = tpidr_el0;
        auVar12 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar6);
        uVar8 = DAT_0028cd28;
        puVar2 = PTR_s_virtual_bool_aima_mc_runner_r_0028cd20;
        puVar1 = PTR_s__builds_software_qiyuan_modules__0028cd18;
        lVar9 = *(long *)(auVar12._8_8_ + auVar12._0_8_ + 8);
        if ((lVar9 == 0) || (*(int *)(lVar9 + 8) == 0)) {
          local_90 = *(long **)(this + 0x148f8);
          local_80[0] = *(long *)(this + 0x14900);
          local_70 = *(undefined8 *)(this + 0x14908);
          fmt::v8::vformat_abi_cxx11_
                    (&local_b0,
                     "QD1_QUAD_WalkRLController ExitCheck blocked, smooth cmd x:{:.3f}, y:{:.3f}, yaw:{:.3f}"
                     ,0x56,0xaaa,(string *)&local_90);
                    /* try { // try from 001a1608 to 001a160b has its CatchHandler @ 001a1710 */
          FUN_001a1160(PTR_kSimpleLogger_0028a4e0,1,uVar8,puVar1,puVar2,local_b0,uStack_a8);
          std::__cxx11::string::_M_dispose((string *)&local_b0);
          uVar6 = 0;
        }
        else {
          auVar12 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028cd18);
          puVar7 = auVar12._8_8_;
          FUN_001a1040(*(undefined8 *)(auVar12._0_8_ + 0x18));
          uVar5 = FUN_001a1280();
          if (uVar5 < 2) {
            uVar6 = FUN_001a1040(*(undefined8 *)(auVar12._0_8_ + 0x18));
            uVar5 = FUN_001a1280();
            if (uVar5 < 2) {
              if (puVar7 == (undefined8 *)0x0) {
                pcVar10 = "";
                pcVar11 = "";
                uVar8 = 0;
              }
              else {
                pcVar10 = (char *)*puVar7;
                pcVar11 = (char *)puVar7[1];
                uVar8 = *(undefined4 *)(puVar7 + 2);
              }
              local_90 = *(long **)(this + 0x148f8);
              local_80[0] = *(long *)(this + 0x14900);
              local_70 = *(undefined8 *)(this + 0x14908);
              fmt::v8::vformat_abi_cxx11_
                        (&local_b0,
                         "QD1_QUAD_WalkRLController ExitCheck blocked, smooth cmd x:{:.3f}, y:{:.3f}, yaw:{:.3f}"
                         ,0x56,0xaaa,(string *)&local_90);
                    /* try { // try from 001a1698 to 001a169b has its CatchHandler @ 001a172c */
              FUN_001a1160(uVar6,1,uVar8,pcVar10,pcVar11,local_b0,uStack_a8);
              if (local_b0 == local_a0) {
                uVar6 = 0;
              }
              else {
                operator_delete(local_b0,local_a0[0] + 1);
                uVar6 = 0;
              }
            }
            else {
              uVar6 = 0;
            }
          }
          else {
            uVar6 = 0;
          }
        }
      }
    }
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,PTR___stack_chk_guard_0028a118,0,
                     local_58 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}



/* ==== ExitCheck @ 0028e550  size=1 ==== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mc::runner::RunnerBase::ExitCheck(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



