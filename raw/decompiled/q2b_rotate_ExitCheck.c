// libmc_runner_rl_quad_to_bi_rotate.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ExitCheck @ 00192100  size=16 ==== */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mc::runner::RunnerBase::ExitCheck(void)

{
  (*(code *)PTR_ExitCheck_00290748)();
  return;
}



/* ==== ExitCheck @ 0019a6e0  size=688 ==== */

/* aima::mc::runner::rl::QD1_Quad2Bi_Rotate_RLController::ExitCheck() */

char __thiscall
aima::mc::runner::rl::QD1_Quad2Bi_Rotate_RLController::ExitCheck
          (QD1_Quad2Bi_Rotate_RLController *this)

{
  pthread_rwlock_t *__rwlock;
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 auVar12 [16];
  undefined4 local_90 [6];
  long *local_78;
  undefined8 uStack_70;
  long local_68 [2];
  long local_58;
  
  local_58 = *(long *)PTR___stack_chk_guard_0028e0a0;
  lVar8 = *(long *)(*(long *)(this + 0x58) + 0x48);
  __rwlock = (pthread_rwlock_t *)(lVar8 + 0x78);
  do {
    iVar4 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar4 == 0xb);
  if (iVar4 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
                    /* try { // try from 0019a73c to 0019a73f has its CatchHandler @ 0019a9ac */
  std::__cxx11::string::string((string *)&local_78,(string *)(lVar8 + 0x58));
  pthread_rwlock_unlock(__rwlock);
  iVar4 = std::__cxx11::string::compare((string *)&local_78,"PASSIVE_DEFAULT");
  if ((iVar4 == 0) ||
     (iVar4 = std::__cxx11::string::compare((string *)&local_78,"DAMPING_DEFAULT"), iVar4 == 0)) {
    if (local_78 == local_68) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\x01';
      operator_delete(local_78,local_68[0] + 1);
    }
  }
  else {
    if (local_78 != local_68) {
      operator_delete(local_78,local_68[0] + 1);
    }
    cVar3 = IsFinished(this);
    if (cVar3 != '\0') {
      aimrte::core::details::g_thread_ctx::__tls_init();
      uVar6 = tpidr_el0;
      auVar12 = (*(code *)PTR_00290f10)(&PTR_00290f10,uVar6);
      uVar10 = DAT_00290fa8;
      puVar2 = PTR_s_virtual_bool_aima_mc_runner_r_00290fa0;
      puVar1 = PTR_s__builds_software_qiyuan_modules__00290f98;
      lVar8 = *(long *)(auVar12._8_8_ + auVar12._0_8_ + 8);
      if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
        local_90[0] = *(undefined4 *)(this + 0x14480);
        fmt::v8::vformat_abi_cxx11_
                  ((string *)&local_78,
                   "QD1_Quad2Bi_Rotate_RLController::ExitCheck exit, current_time {}",0x40,9,
                   local_90);
                    /* try { // try from 0019a8b4 to 0019a8b7 has its CatchHandler @ 0019a990 */
        FUN_00199550(PTR_kSimpleLogger_0028e490,1,uVar10,puVar1,puVar2,local_78,uStack_70);
        std::__cxx11::string::_M_dispose((string *)&local_78);
      }
      else {
        auVar12 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00290f98);
        puVar7 = auVar12._8_8_;
        uVar5 = FUN_0019a5b0();
        if (uVar5 < 2) {
          uVar6 = FUN_00199430(*(undefined8 *)(auVar12._0_8_ + 0x18));
          uVar5 = FUN_00199670();
          if (uVar5 < 2) {
            if (puVar7 == (undefined8 *)0x0) {
              pcVar9 = "";
              pcVar11 = "";
              uVar10 = 0;
            }
            else {
              pcVar9 = (char *)*puVar7;
              pcVar11 = (char *)puVar7[1];
              uVar10 = *(undefined4 *)(puVar7 + 2);
            }
            local_90[0] = *(undefined4 *)(this + 0x14480);
            fmt::v8::vformat_abi_cxx11_
                      ((string *)&local_78,
                       "QD1_Quad2Bi_Rotate_RLController::ExitCheck exit, current_time {}",0x40,9,
                       local_90);
                    /* try { // try from 0019a930 to 0019a933 has its CatchHandler @ 0019a9a8 */
            FUN_00199550(uVar6,1,uVar10,pcVar9,pcVar11,local_78,uStack_70);
            if (local_78 != local_68) {
              operator_delete(local_78,local_68[0] + 1);
            }
          }
        }
      }
    }
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_0028e0a0 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_58 - *(long *)PTR___stack_chk_guard_0028e0a0,
                     PTR___stack_chk_guard_0028e0a0,0);
  }
  return cVar3;
}



/* ==== ExitCheck @ 002936c0  size=1 ==== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mc::runner::RunnerBase::ExitCheck(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



