// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== Run @ 001bb530  size=3128 ==== */

/* mc::action::TransitionTask::Run() */

void __thiscall mc::action::TransitionTask::Run(TransitionTask *this)

{
  TransitionTask *pTVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  undefined4 uVar17;
  char *pcVar18;
  char *pcVar19;
  undefined1 auVar20 [16];
  undefined1 local_300 [16];
  char *local_2f0;
  undefined8 uStack_2e8;
  long *local_2e0;
  long *plStack_2d8;
  long local_2d0;
  timespec local_2c8;
  long local_2b8;
  int local_2b0 [4];
  long *local_2a0;
  undefined8 uStack_298;
  long local_290 [2];
  long *local_280;
  undefined1 *local_278;
  long local_270;
  ulong local_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  iVar6 = 0;
  pTVar1 = this + 0xe8;
  local_68 = *(long *)PTR___stack_chk_guard_001fd710;
  plVar12 = (long *)(PTR_vtable_001fd658 + 0x10);
LAB_001bb588:
  cVar3 = *(char *)(*(long *)(*(long *)pTVar1 + 8) + 0xb8);
  while (cVar3 == '\0') {
    iVar6 = iVar6 + 1;
    if (iVar6 == 0xb) goto LAB_001bb90c;
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar9 = tpidr_el0;
    auVar20 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar9);
    uVar17 = DAT_001ffdb0;
    puVar2 = PTR_s_virtual_void_mc_action_Transit_001ffda8;
    puVar14 = PTR_s__builds_software_qiyuan_modules__001ffda0;
    lVar7 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
    if ((lVar7 == 0) || (*(int *)(lVar7 + 8) == 0)) {
      local_270 = 0;
      local_268 = 500;
      local_2b0[0] = iVar6;
      local_280 = plVar12;
      local_278 = auStack_260;
                    /* try { // try from 001bb81c to 001bb83b has its CatchHandler @ 001bc314 */
      fmt::v8::detail::vformat_to<char>(&local_280,"cnt:{}",6,1,local_2b0,0);
      local_2a0 = local_290;
      FUN_001b8d64(&local_2a0,local_278,local_278 + local_270);
      local_280 = (long *)(PTR_vtable_001fd658 + 0x10);
      if (local_278 != auStack_260) {
        operator_delete(local_278,local_268);
      }
                    /* try { // try from 001bb87c to 001bb87f has its CatchHandler @ 001bc300 */
      FUN_001bb2f0(PTR_kSimpleLogger_001fd948,2,uVar17,puVar14,puVar2,local_2a0,uStack_298);
      if (local_2a0 != local_290) {
        operator_delete(local_2a0,local_290[0] + 1);
      }
    }
    else {
      auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ffda0);
      puVar13 = auVar20._8_8_;
      FUN_001bb1d0(*(undefined8 *)(auVar20._0_8_ + 0x18));
      uVar4 = FUN_001bb410();
      if (uVar4 < 3) {
        uVar9 = FUN_001bb1d0(*(undefined8 *)(auVar20._0_8_ + 0x18));
        uVar4 = FUN_001bb410();
        if (uVar4 < 3) {
          if (puVar13 == (undefined8 *)0x0) {
            pcVar18 = "";
            pcVar19 = "";
            uVar17 = 0;
          }
          else {
            pcVar18 = (char *)*puVar13;
            pcVar19 = (char *)puVar13[1];
            uVar17 = *(undefined4 *)(puVar13 + 2);
          }
          local_2a0 = (long *)CONCAT44(local_2a0._4_4_,iVar6);
          fmt::v8::vformat_abi_cxx11_((string *)&local_280,"cnt:{}",6,1,&local_2a0);
                    /* try { // try from 001bb8fc to 001bb8ff has its CatchHandler @ 001bc2d4 */
          FUN_001bb2f0(uVar9,2,uVar17,pcVar18,pcVar19,local_280,local_278);
          std::__cxx11::string::_M_dispose((string *)&local_280);
        }
      }
    }
    local_2c8.tv_sec = 0;
    local_2c8.tv_nsec = 100000;
    do {
      iVar5 = nanosleep(&local_2c8,&local_2c8);
      if (iVar5 != -1) goto LAB_001bb588;
      piVar8 = __errno_location();
    } while (*piVar8 == 4);
    cVar3 = *(char *)(*(long *)(*(long *)pTVar1 + 8) + 0xb8);
  }
  FUN_001cec40(1,*(long *)(*(long *)pTVar1 + 8) + 0xb4);
  local_2e0 = (long *)0x0;
  plStack_2d8 = (long *)0x0;
  local_2d0 = 0;
  local_2c8.tv_sec = 0;
  local_2c8.tv_nsec = 0;
  local_2b8 = 0;
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bc160 to 001bc163 has its CatchHandler @ 001bc348 */
    std::__throw_system_error(iVar6);
  }
                    /* try { // try from 001bb698 to 001bb6a7 has its CatchHandler @ 001bc2b0 */
  std::vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::operator=
            ((vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)&local_2e0,
             (vector *)(this + 0xb8));
  std::vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::operator=
            ((vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)&local_2c8,
             (vector *)(this + 0xd0));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  lVar7 = local_2c8.tv_nsec;
  plVar10 = plStack_2d8;
  auVar20._8_8_ = local_300._8_8_;
  auVar20._0_8_ = local_300._0_8_;
  plVar12 = local_2e0;
  if (this[0xf8] == (TransitionTask)0x0) {
    for (; plVar10 != plVar12; plVar12 = plVar12 + 1) {
                    /* try { // try from 001bb6e0 to 001bb74b has its CatchHandler @ 001bc340 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      uVar9 = tpidr_el0;
      auVar20 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar9);
      lVar7 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
      if ((lVar7 == 0) || (*(int *)(lVar7 + 8) == 0)) {
        local_300._0_8_ = &PTR_s__builds_software_qiyuan_modules__001ffe30;
        local_2f0 = "TransitionTask[{}] Run [{}]";
        uStack_2e8 = 0x1b;
                    /* try { // try from 001bb968 to 001bb96b has its CatchHandler @ 001bc340 */
        mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bb980 to 001bb983 has its CatchHandler @ 001bc338 */
        aimrte::core::DefaultLogImpl<int&,std::__cxx11::string>
                  (1,local_300,(basic_format_string *)&local_2f0,(int *)(this + 0x80),
                   (string *)&local_280);
        if (local_280 != &local_270) {
          operator_delete(local_280,local_270 + 1);
        }
      }
      else {
        auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ffe30);
        FUN_001bb1d0(*(undefined8 *)(auVar20._0_8_ + 0x18));
        uVar4 = FUN_001bb410();
        if (uVar4 < 2) {
          local_2f0 = "TransitionTask[{}] Run [{}]";
          uStack_2e8 = 0x1b;
                    /* try { // try from 001bb9c0 to 001bb9c3 has its CatchHandler @ 001bc340 */
          mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bb9dc to 001bb9df has its CatchHandler @ 001bc33c */
          aimrte::core::Context::Log<int&,std::__cxx11::string>
                    (auVar20._0_8_,1,auVar20._8_8_,&local_2f0,this + 0x80,(string *)&local_280);
          std::__cxx11::string::_M_dispose((string *)&local_280);
        }
      }
      (**(code **)(*(long *)*plVar12 + 0x30))();
      mc::sync_pub::SyncJointPub();
      auVar20._8_8_ = local_300._8_8_;
      auVar20._0_8_ = local_300._0_8_;
    }
  }
  else {
    this[0xf8] = (TransitionTask)0x0;
    for (plVar12 = (long *)local_2c8.tv_sec; (long *)lVar7 != plVar12; plVar12 = plVar12 + 1) {
      lVar15 = (long)plStack_2d8 - (long)local_2e0;
      plVar10 = local_2e0;
      if (0 < lVar15 >> 5) {
        lVar16 = *plVar12;
        do {
          if (*plVar10 == lVar16) goto LAB_001bba88;
          if (lVar16 == plVar10[1]) {
            plVar10 = plVar10 + 1;
            goto LAB_001bba88;
          }
          if (lVar16 == plVar10[2]) {
            plVar10 = plVar10 + 2;
            goto LAB_001bba88;
          }
          if (lVar16 == plVar10[3]) {
            plVar10 = plVar10 + 3;
            goto LAB_001bba88;
          }
          plVar10 = plVar10 + 4;
        } while (local_2e0 + (lVar15 >> 5) * 4 != plVar10);
        lVar15 = (long)plStack_2d8 - (long)plVar10;
      }
      lVar15 = lVar15 >> 3;
      if (lVar15 == 2) {
        lVar15 = *plVar12;
LAB_001bc0c8:
        if (*plVar10 != lVar15) {
          plVar10 = plVar10 + 1;
LAB_001bbd2c:
          if (*plVar10 != lVar15) goto LAB_001bbd38;
        }
LAB_001bba88:
        if (plStack_2d8 == plVar10) goto LAB_001bbd38;
                    /* try { // try from 001bba90 to 001bbce3 has its CatchHandler @ 001bc340 */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar9 = tpidr_el0;
        auVar20 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar9);
        lVar15 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
        if ((lVar15 == 0) || (*(int *)(lVar15 + 8) == 0)) {
          local_300._0_8_ = &PTR_s__builds_software_qiyuan_modules__001ffdd0;
          local_2f0 = "TransitionTask[{}] skip AfterExit [{}] (shared)";
          uStack_2e8 = 0x2f;
          mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bbcf8 to 001bbcfb has its CatchHandler @ 001bc2f8 */
          aimrte::core::DefaultLogImpl<int&,std::__cxx11::string>
                    (2,local_300,(basic_format_string *)&local_2f0,(int *)(this + 0x80),
                     (string *)&local_280);
LAB_001bbcfc:
          std::__cxx11::string::_M_dispose((string *)&local_280);
        }
        else {
          auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ffdd0);
          FUN_001bb1d0(*(undefined8 *)(auVar20._0_8_ + 0x18));
          uVar4 = FUN_001bb410();
          if (uVar4 < 3) {
            local_2f0 = "TransitionTask[{}] skip AfterExit [{}] (shared)";
            uStack_2e8 = 0x2f;
                    /* try { // try from 001bbfc0 to 001bbfc3 has its CatchHandler @ 001bc340 */
            mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bbfdc to 001bbfdf has its CatchHandler @ 001bc2a8 */
            aimrte::core::Context::Log<int&,std::__cxx11::string>
                      (auVar20._0_8_,2,auVar20._8_8_,&local_2f0,this + 0x80,&local_280);
            goto LAB_001bbcfc;
          }
        }
      }
      else {
        if (lVar15 == 3) {
          lVar15 = *plVar12;
          if (*plVar10 != lVar15) {
            plVar10 = plVar10 + 1;
            goto LAB_001bc0c8;
          }
          goto LAB_001bba88;
        }
        if (lVar15 == 1) {
          lVar15 = *plVar12;
          goto LAB_001bbd2c;
        }
LAB_001bbd38:
                    /* try { // try from 001bbd38 to 001bbdd7 has its CatchHandler @ 001bc340 */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar9 = tpidr_el0;
        auVar20 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar9);
        lVar15 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
        if ((lVar15 == 0) || (*(int *)(lVar15 + 8) == 0)) {
          local_300._0_8_ = &PTR_s__builds_software_qiyuan_modules__001ffdb8;
          local_2f0 = "TransitionTask[{}] AfterExit [{}]";
          uStack_2e8 = 0x21;
                    /* try { // try from 001bbf74 to 001bbf77 has its CatchHandler @ 001bc340 */
          mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bbf8c to 001bbf8f has its CatchHandler @ 001bc2f4 */
          aimrte::core::DefaultLogImpl<int&,std::__cxx11::string>
                    (1,local_300,(basic_format_string *)&local_2f0,(int *)(this + 0x80),
                     (string *)&local_280);
LAB_001bbf90:
          std::__cxx11::string::_M_dispose((string *)&local_280);
        }
        else {
          auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ffdb8);
          FUN_001bb1d0(*(undefined8 *)(auVar20._0_8_ + 0x18));
          uVar4 = FUN_001bb410();
          if (uVar4 < 2) {
            local_2f0 = "TransitionTask[{}] AfterExit [{}]";
            uStack_2e8 = 0x21;
                    /* try { // try from 001bc130 to 001bc133 has its CatchHandler @ 001bc340 */
            mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bc14c to 001bc14f has its CatchHandler @ 001bc350 */
            aimrte::core::Context::Log<int&,std::__cxx11::string>
                      (auVar20._0_8_,1,auVar20._8_8_,&local_2f0,this + 0x80,&local_280);
            goto LAB_001bbf90;
          }
        }
        (**(code **)(*(long *)*plVar12 + 0x48))();
      }
    }
    TaskBase::RealtimeSetting((TaskBase *)this);
    plVar10 = plStack_2d8;
    auVar20._8_8_ = local_300._8_8_;
    auVar20._0_8_ = local_300._0_8_;
    for (plVar12 = local_2e0; plVar10 != plVar12; plVar12 = plVar12 + 1) {
      lVar7 = local_2c8.tv_nsec - local_2c8.tv_sec;
      plVar11 = (long *)local_2c8.tv_sec;
      local_300 = auVar20;
      if (0 < lVar7 >> 5) {
        lVar15 = *plVar12;
        do {
          if (*plVar11 == lVar15) goto LAB_001bbb80;
          if (lVar15 == plVar11[1]) {
            plVar11 = plVar11 + 1;
            goto LAB_001bbb80;
          }
          if (lVar15 == plVar11[2]) {
            plVar11 = plVar11 + 2;
            goto LAB_001bbb80;
          }
          if (lVar15 == plVar11[3]) {
            plVar11 = plVar11 + 3;
            goto LAB_001bbb80;
          }
          plVar11 = plVar11 + 4;
        } while ((long *)(local_2c8.tv_sec + (lVar7 >> 5) * 4 * 8) != plVar11);
        lVar7 = local_2c8.tv_nsec - (long)plVar11;
      }
      lVar7 = lVar7 >> 3;
      if (lVar7 == 2) {
        lVar7 = *plVar12;
LAB_001bc0f8:
        if (lVar7 != *plVar11) {
          plVar11 = plVar11 + 1;
LAB_001bbf10:
          if (lVar7 != *plVar11) goto LAB_001bbe74;
        }
LAB_001bbb80:
        if ((long *)local_2c8.tv_nsec == plVar11) goto LAB_001bbe74;
        if (*(code **)(*(long *)*plVar12 + 0x58) != (code *)PTR_SkipPreRunOnceIfShared_001fdd68) {
          cVar3 = (**(code **)(*(long *)*plVar12 + 0x58))();
          if (cVar3 != '\0') goto LAB_001bbba4;
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar9 = tpidr_el0;
          auVar20 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar9);
          lVar7 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
          if ((lVar7 == 0) || (*(int *)(lVar7 + 8) == 0)) {
            local_300._0_8_ = &PTR_s__builds_software_qiyuan_modules__001ffe00;
            local_2f0 = "TransitionTask[{}] PreRunOnce [{}] (shared but needs reinit)";
            uStack_2e8 = 0x3c;
                    /* try { // try from 001bbe28 to 001bbe2b has its CatchHandler @ 001bc340 */
            mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bbe40 to 001bbe43 has its CatchHandler @ 001bc2f0 */
            aimrte::core::DefaultLogImpl<int&,std::__cxx11::string>
                      (2,local_300,(basic_format_string *)&local_2f0,(int *)(this + 0x80),
                       (string *)&local_280);
            goto LAB_001bbe44;
          }
          auVar20 = aimrte::ctx::log(0x1ffe00);
          FUN_001bb1d0(*(undefined8 *)(auVar20._0_8_ + 0x18));
          uVar4 = FUN_001bb410();
          plVar11 = (long *)*plVar12;
          if (uVar4 < 3) {
            local_2f0 = "TransitionTask[{}] PreRunOnce [{}] (shared but needs reinit)";
            uStack_2e8 = 0x3c;
                    /* try { // try from 001bc048 to 001bc04b has its CatchHandler @ 001bc340 */
            mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bc064 to 001bc067 has its CatchHandler @ 001bc2fc */
            aimrte::core::Context::Log<int&,std::__cxx11::string>
                      (auVar20._0_8_,2,auVar20._8_8_,&local_2f0,this + 0x80,&local_280);
            goto LAB_001bbe44;
          }
          goto LAB_001bbca4;
        }
LAB_001bbba4:
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar9 = tpidr_el0;
        auVar20 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar9);
        lVar7 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
        if ((lVar7 == 0) || (*(int *)(lVar7 + 8) == 0)) {
          local_300._0_8_ = &PTR_s__builds_software_qiyuan_modules__001ffe18;
          local_2f0 = "TransitionTask[{}] skip PreRunOnce [{}] (shared)";
          uStack_2e8 = 0x30;
          mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bbdec to 001bbdef has its CatchHandler @ 001bc2e8 */
          aimrte::core::DefaultLogImpl<int&,std::__cxx11::string>
                    (2,local_300,(basic_format_string *)&local_2f0,(int *)(this + 0x80),
                     (string *)&local_280);
LAB_001bbdf0:
          std::__cxx11::string::_M_dispose((string *)&local_280);
        }
        else {
          auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ffe18);
          FUN_001bb1d0(*(undefined8 *)(auVar20._0_8_ + 0x18));
          uVar4 = FUN_001bb410();
          if (uVar4 < 3) {
            local_2f0 = "TransitionTask[{}] skip PreRunOnce [{}] (shared)";
            uStack_2e8 = 0x30;
                    /* try { // try from 001bc090 to 001bc093 has its CatchHandler @ 001bc340 */
            mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bc0ac to 001bc0af has its CatchHandler @ 001bc2ac */
            aimrte::core::Context::Log<int&,std::__cxx11::string>
                      (auVar20._0_8_,2,auVar20._8_8_,&local_2f0,this + 0x80,&local_280);
            goto LAB_001bbdf0;
          }
        }
      }
      else {
        if (lVar7 == 3) {
          lVar7 = *plVar12;
          if (*plVar11 != lVar7) {
            plVar11 = plVar11 + 1;
            goto LAB_001bc0f8;
          }
          goto LAB_001bbb80;
        }
        if (lVar7 == 1) {
          lVar7 = *plVar12;
          goto LAB_001bbf10;
        }
LAB_001bbe74:
                    /* try { // try from 001bbe74 to 001bbeef has its CatchHandler @ 001bc340 */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar9 = tpidr_el0;
        auVar20 = (*(code *)PTR_001ff388)(&PTR_001ff388,uVar9);
        lVar7 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
        if ((lVar7 == 0) || (*(int *)(lVar7 + 8) == 0)) {
          local_300._0_8_ = &PTR_s__builds_software_qiyuan_modules__001ffde8;
          local_2f0 = "TransitionTask[{}] PreRunOnce [{}]";
          uStack_2e8 = 0x22;
                    /* try { // try from 001bc008 to 001bc00b has its CatchHandler @ 001bc340 */
          mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bc020 to 001bc023 has its CatchHandler @ 001bc2ec */
          aimrte::core::DefaultLogImpl<int&,std::__cxx11::string>
                    (1,local_300,(basic_format_string *)&local_2f0,(int *)(this + 0x80),
                     (string *)&local_280);
LAB_001bbe44:
          std::__cxx11::string::_M_dispose((string *)&local_280);
        }
        else {
          auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ffde8);
          local_300 = auVar20;
          uVar4 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_300);
          if (uVar4 < 2) {
            local_2f0 = "TransitionTask[{}] PreRunOnce [{}]";
            uStack_2e8 = 0x22;
            mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 001bbf04 to 001bbf07 has its CatchHandler @ 001bc168 */
            aimrte::core::Context::Log<int&,std::__cxx11::string>
                      ((Context *)local_300._0_8_,1,local_300._8_8_,&local_2f0,this + 0x80,
                       &local_280);
            goto LAB_001bbe44;
          }
        }
        plVar11 = (long *)*plVar12;
LAB_001bbca4:
        (**(code **)(*plVar11 + 0x28))();
      }
      (**(code **)(*(long *)*plVar12 + 0x30))();
      mc::sync_pub::SyncJointPub();
      auVar20 = local_300;
    }
    *(undefined4 *)(*(long *)(*(long *)(this + 0xe8) + 8) + 0xbc) = 100;
  }
  local_300 = auVar20;
  FUN_001cec70(0xffffffff,*(long *)(*(long *)(this + 0xe8) + 8) + 0xb4);
                    /* try { // try from 001bb778 to 001bb77b has its CatchHandler @ 001bc348 */
  Transition(this);
  if ((long *)local_2c8.tv_sec != (long *)0x0) {
    operator_delete((void *)local_2c8.tv_sec,local_2b8 - local_2c8.tv_sec);
  }
  if (local_2e0 == (long *)0x0) {
LAB_001bb90c:
    lVar7 = local_68 - *(long *)PTR___stack_chk_guard_001fd710;
    puVar14 = (undefined *)0x0;
    plVar12 = (long *)PTR___stack_chk_guard_001fd710;
    if (lVar7 == 0) {
      return;
    }
  }
  else {
    lVar7 = 0;
    plVar12 = local_2e0;
    puVar14 = PTR___stack_chk_guard_001fd710;
    if (local_68 == *(long *)PTR___stack_chk_guard_001fd710) {
      operator_delete(local_2e0,local_2d0 - (long)local_2e0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar12,puVar14,lVar7);
}




// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== Transition @ 001b9450  size=116 ==== */

/* mc::action::TransitionTask::Transition() */

void __thiscall mc::action::TransitionTask::Transition(TransitionTask *this)

{
  undefined1 auVar1 [16];
  undefined4 local_1c;
  long local_18;
  
  local_18 = *(long *)PTR___stack_chk_guard_001fd710;
  local_1c = *(undefined4 *)(this + 0x80);
  if (*(long *)(this + 0x110) == 0) {
    auVar1 = std::__throw_bad_function_call();
  }
  else {
    (**(code **)(this + 0x118))
              (this + 0x100,&local_1c,*(code **)(this + 0x118),*(long *)(this + 0x110),0);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = PTR___stack_chk_guard_001fd710;
    if (local_18 == *(long *)PTR___stack_chk_guard_001fd710) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar1._0_8_,auVar1._8_8_);
}


