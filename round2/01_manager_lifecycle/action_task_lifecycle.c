// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== TaskExit @ 001b94c4  size=120 ==== */

/* mc::action::TransitionTask::TaskExit() */

int __thiscall mc::action::TransitionTask::TaskExit(TransitionTask *this)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  puVar3 = *(undefined8 **)(this + 0xd0);
  puVar1 = *(undefined8 **)(this + 0xd8);
  if (puVar1 != puVar3) {
    do {
                    /* try { // try from 001b9504 to 001b9507 has its CatchHandler @ 001b953c */
      (**(code **)(*(long *)*puVar3 + 0x48))();
      puVar3 = puVar3 + 1;
    } while (puVar1 != puVar3);
    if (*(long *)(this + 0xd0) != *(long *)(this + 0xd8)) {
      *(long *)(this + 0xd8) = *(long *)(this + 0xd0);
    }
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return iVar2;
}




// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== AddRunners @ 001bc4c0  size=780 ==== */

/* mc::action::TransitionTask::AddRunners(std::vector<mc::runner::RunnerBase*,
   std::allocator<mc::runner::RunnerBase*> >) */

int __thiscall mc::action::TransitionTask::AddRunners(TransitionTask *this,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 auVar13 [16];
  undefined4 local_2c0 [4];
  long local_2b0;
  long *local_2a0;
  undefined8 uStack_298;
  long local_290 [2];
  undefined *local_280;
  undefined1 *local_278;
  long local_270;
  ulong local_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_001fd710;
  aimrte::core::details::g_thread_ctx::__tls_init();
  uVar7 = tpidr_el0;
  auVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar7);
  uVar10 = DAT_001ffe88;
  puVar2 = PTR_s_void_mc_action_TransitionTask__001ffe80;
  puVar1 = PTR_s__builds_software_qiyuan_modules__001ffe78;
  lVar5 = *(long *)(auVar13._8_8_ + auVar13._0_8_ + 8);
  if ((lVar5 == 0) || (*(int *)(lVar5 + 8) == 0)) {
    local_2c0[0] = *(undefined4 *)(this + 0x80);
    local_280 = PTR_vtable_001fd658 + 0x10;
    local_2b0 = param_2[1] - *param_2 >> 3;
    local_270 = 0;
    local_268 = 500;
    local_278 = auStack_260;
                    /* try { // try from 001bc638 to 001bc657 has its CatchHandler @ 001bc7fc */
    fmt::v8::detail::vformat_to<char>
              (&local_280,"TransitionTask[{}] AddRunners size: {}",0x26,0x41,local_2c0,0);
    local_2a0 = local_290;
    FUN_001b8d64(&local_2a0,local_278,local_278 + local_270);
    local_280 = PTR_vtable_001fd658 + 0x10;
    if (local_278 != auStack_260) {
      operator_delete(local_278,local_268);
    }
                    /* try { // try from 001bc694 to 001bc697 has its CatchHandler @ 001bc7e8 */
    FUN_001bb2f0(PTR_kSimpleLogger_001fd948,1,uVar10,puVar1,puVar2,local_2a0,uStack_298);
    if (local_2a0 != local_290) {
      operator_delete(local_2a0,local_290[0] + 1);
    }
  }
  else {
    auVar13 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ffe78);
    puVar8 = auVar13._8_8_;
    FUN_001bb1d0(*(undefined8 *)(auVar13._0_8_ + 0x18));
    uVar3 = FUN_001bb410();
    if (uVar3 < 2) {
      lVar5 = param_2[1];
      lVar9 = *param_2;
      uVar7 = FUN_001bb1d0(*(undefined8 *)(auVar13._0_8_ + 0x18));
      uVar3 = FUN_001bb410();
      if (uVar3 < 2) {
        if (puVar8 == (undefined8 *)0x0) {
          pcVar11 = "";
          pcVar12 = "";
          uVar10 = 0;
        }
        else {
          pcVar11 = (char *)*puVar8;
          pcVar12 = (char *)puVar8[1];
          uVar10 = *(undefined4 *)(puVar8 + 2);
        }
        local_290[0] = lVar5 - lVar9 >> 3;
        local_2a0 = (long *)CONCAT44(local_2a0._4_4_,*(undefined4 *)(this + 0x80));
        fmt::v8::vformat_abi_cxx11_
                  ((string *)&local_280,"TransitionTask[{}] AddRunners size: {}",0x26,0x41,
                   &local_2a0);
                    /* try { // try from 001bc754 to 001bc757 has its CatchHandler @ 001bc7cc */
        FUN_001bb2f0(uVar7,1,uVar10,pcVar11,pcVar12,local_280,local_278);
        std::__cxx11::string::_M_dispose((string *)&local_280);
      }
    }
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  lVar5 = param_2[1];
  lVar9 = param_2[2];
  pvVar6 = *(void **)(this + 0xb8);
  *(long *)(this + 0xb8) = *param_2;
  *(long *)(this + 0xc0) = lVar5;
  lVar5 = *(long *)(this + 200);
  *(long *)(this + 200) = lVar9;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6,lVar5 - (long)pvVar6);
  }
  if (local_68 - *(long *)PTR___stack_chk_guard_001fd710 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_001fd710,0,
                     local_68 - *(long *)PTR___stack_chk_guard_001fd710);
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return iVar4;
}




// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ClearRunners @ 001b93d0  size=112 ==== */

/* mc::action::TransitionTask::ClearRunners() */

int __thiscall mc::action::TransitionTask::ClearRunners(TransitionTask *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  uVar1 = *(undefined8 *)(this + 200);
  pvVar3 = *(void **)(this + 0xd0);
  uVar2 = *(undefined8 *)(this + 0xb8);
  uVar4 = *(undefined8 *)(this + 0xc0);
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = uVar2;
  lVar6 = *(long *)(this + 0xe0);
  *(undefined8 *)(this + 0xd8) = uVar4;
  *(undefined8 *)(this + 0xe0) = uVar1;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3,lVar6 - (long)pvVar3);
    if (*(long *)(this + 0xc0) != *(long *)(this + 0xb8)) {
      *(long *)(this + 0xc0) = *(long *)(this + 0xb8);
    }
  }
  iVar5 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return iVar5;
}




// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== SetFirstTransition @ 001b9440  size=16 ==== */

/* mc::action::TransitionTask::SetFirstTransition() */

void __thiscall mc::action::TransitionTask::SetFirstTransition(TransitionTask *this)

{
  this[0xf8] = (TransitionTask)0x1;
  return;
}




// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== TransitionTask @ 001b9600  size=192 ==== */

/* mc::action::TransitionTask::TransitionTask(int, std::shared_ptr<mc::action::ActionPanel>) */

void __thiscall
mc::action::TransitionTask::TransitionTask
          (TransitionTask *this,undefined4 param_1,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  TaskBase::TaskBase((TaskBase *)this);
  *(undefined **)this = PTR_vtable_001fd538 + 0x10;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  uVar1 = *param_3;
  lVar2 = param_3[1];
  *(undefined4 *)(this + 0x80) = param_1;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = uVar1;
  this[0xf8] = (TransitionTask)0x0;
  *(undefined8 *)(this + 0x120) = 0;
  if (lVar2 != 0) {
    if (*PTR___libc_single_threaded_001fdbd0 == '\0') {
      FUN_001cecd0(1,lVar2 + 8);
      if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xf0) !=
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xf0));
        *(long *)(this + 0xf0) = lVar2;
        return;
      }
    }
    else {
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    }
    *(long *)(this + 0xf0) = lVar2;
  }
  return;
}




// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== SetTransitionCallback @ 001b92e4  size=196 ==== */

/* mc::action::TransitionTask::SetTransitionCallback(std::function<void (int)>) */

void __thiscall mc::action::TransitionTask::SetTransitionCallback(TransitionTask *this,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  code *local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR___stack_chk_guard_001fd710;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (code *)0x0;
  uStack_40 = 0;
  if (*(code **)(param_2 + 0x10) == (code *)0x0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
                    /* try { // try from 001b9330 to 001b9333 has its CatchHandler @ 001b93a8 */
    (**(code **)(param_2 + 0x10))(&local_58,param_2,2);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    uVar1 = *(undefined8 *)(param_2 + 0x18);
  }
  local_48 = *(code **)(this + 0x110);
  uStack_40 = *(undefined8 *)(this + 0x118);
  *(undefined8 *)(this + 0x110) = uVar2;
  *(undefined8 *)(this + 0x118) = uVar1;
  uVar2 = *(undefined8 *)(this + 0x100);
  uVar1 = *(undefined8 *)(this + 0x108);
  *(undefined8 *)(this + 0x100) = local_58;
  *(undefined8 *)(this + 0x108) = uStack_50;
  local_58 = uVar2;
  uStack_50 = uVar1;
  if (local_48 != (code *)0x0) {
    (*local_48)(&local_58,&local_58,3);
  }
  if (local_38 - *(long *)PTR___stack_chk_guard_001fd710 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_001fd710,0,
                     local_38 - *(long *)PTR___stack_chk_guard_001fd710);
  }
  return;
}


