// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== DoInference @ 00198990  size=16 ==== */

void aima::mc::runner::rl::ACRLController::DoInference(Matrix *param_1,Matrix *param_2)

{
  (*(code *)PTR_DoInference_0028ba68)();
  return;
}



/* ==== DoInference @ 001e8dc0  size=760 ==== */

/* aima::mc::runner::rl::ACRLController::DoInference(Eigen::Matrix<float, -1, 1, 0, -1, 1>&,
   Eigen::Matrix<float, -1, 1, 0, -1, 1>&) */

void aima::mc::runner::rl::ACRLController::DoInference(Matrix *param_1,Matrix *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *in_x8;
  undefined1 auVar6 [16];
  undefined **local_60;
  char *local_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR___stack_chk_guard_0028a118;
  if (*(long *)(param_1 + 0x800) == 0) {
    if (*(long *)(param_1 + 0x680) == 0) {
      aimrte::core::details::g_thread_ctx::__tls_init();
      uVar1 = tpidr_el0;
      auVar6 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar1);
      lVar4 = *(long *)(auVar6._8_8_ + auVar6._0_8_ + 8);
      if ((lVar4 == 0) || (*(int *)(lVar4 + 8) == 0)) {
        local_60 = &PTR_s__builds_software_qiyuan_modules__0028cfb8;
        local_58 = 
        "[ACRLController] No inference source available (session and predictor are both null)";
        local_50 = 0x54;
        aimrte::core::DefaultLogImpl<>
                  (4,(source_location *)&local_60,(basic_format_string *)&local_58);
        *in_x8 = 0;
        in_x8[1] = 0;
      }
      else {
        auVar6 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028cfb8);
        FUN_001e8a60(*(undefined8 *)(auVar6._0_8_ + 0x18));
        uVar2 = FUN_001e8ca0();
        if (uVar2 < 5) {
          local_58 = 
          "[ACRLController] No inference source available (session and predictor are both null)";
          local_50 = 0x54;
          aimrte::core::Context::Log<>(auVar6._0_8_,4,auVar6._8_8_,&local_58);
          *in_x8 = 0;
          in_x8[1] = 0;
        }
        else {
          *in_x8 = 0;
          in_x8[1] = 0;
        }
      }
      goto LAB_001e8e7c;
    }
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar1 = tpidr_el0;
    auVar6 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar1);
    lVar4 = *(long *)(auVar6._8_8_ + auVar6._0_8_ + 8);
    if ((lVar4 == 0) || (*(int *)(lVar4 + 8) == 0)) {
      local_60 = &PTR_s__builds_software_qiyuan_modules__0028cfa0;
      local_58 = "[ACRLController] Using base predictor for inference";
      local_50 = 0x33;
      aimrte::core::DefaultLogImpl<>
                (1,(source_location *)&local_60,(basic_format_string *)&local_58);
      plVar5 = *(long **)(param_1 + 0x680);
    }
    else {
      auVar6 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028cfa0);
      FUN_001e8a60(*(undefined8 *)(auVar6._0_8_ + 0x18));
      uVar2 = FUN_001e8ca0();
      if (uVar2 < 2) {
        local_58 = "[ACRLController] Using base predictor for inference";
        local_50 = 0x33;
        aimrte::core::Context::Log<>(auVar6._0_8_,1,auVar6._8_8_,&local_58);
        plVar5 = *(long **)(param_1 + 0x680);
      }
      else {
        plVar5 = *(long **)(param_1 + 0x680);
      }
    }
  }
  else {
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar4 = tpidr_el0;
    lVar3 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
    lVar4 = *(long *)(lVar4 + lVar3 + 8);
    if ((lVar4 == 0) || (*(int *)(lVar4 + 8) == 0)) {
      local_60 = &PTR_s__builds_software_qiyuan_modules__0028cf88;
      local_58 = "[ACRLController] Using SessionPool for inference";
      local_50 = 0x30;
      aimrte::core::DefaultLogImpl<>
                (1,(source_location *)&local_60,(basic_format_string *)&local_58);
    }
    else {
      auVar6 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028cf88);
      FUN_001e8a60(*(undefined8 *)(auVar6._0_8_ + 0x18));
      uVar2 = FUN_001e8ca0();
      if (uVar2 < 2) {
        local_58 = "[ACRLController] Using SessionPool for inference";
        local_50 = 0x30;
        aimrte::core::Context::Log<>(auVar6._0_8_,1,auVar6._8_8_,&local_58);
      }
    }
    plVar5 = *(long **)(param_1 + 0x800);
  }
  (**(code **)(*plVar5 + 0x20))(plVar5,param_2);
LAB_001e8e7c:
  if (local_48 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_48 - *(long *)PTR___stack_chk_guard_0028a118,
                     PTR___stack_chk_guard_0028a118,0);
  }
  return;
}



