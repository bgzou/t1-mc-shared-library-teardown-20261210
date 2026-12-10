// libmc_runner_rl_quad_step.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ExitCheck @ 0018ec20  size=16 ==== */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mc::runner::RunnerBase::ExitCheck(void)

{
  (*(code *)PTR_ExitCheck_0027f520)();
  return;
}



/* ==== ExitCheck @ 00199750  size=2868 ==== */

/* aima::mc::runner::rl::QD1_QUAD_StepRLController::ExitCheck() */

QD1_QUAD_StepRLController __thiscall
aima::mc::runner::rl::QD1_QUAD_StepRLController::ExitCheck(QD1_QUAD_StepRLController *this)

{
  bool bVar1;
  pthread_rwlock_t *ppVar2;
  MatrixBase<Eigen::Matrix<double,3,1,0,3,1>> *this_00;
  QD1_QUAD_StepRLController QVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  double *pdVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *pCVar15;
  undefined8 uVar16;
  QD1_QUAD_StepRLController QVar17;
  char *pcVar18;
  undefined4 uVar19;
  long lVar20;
  char *pcVar21;
  float fVar22;
  double dVar23;
  undefined8 uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined1 auVar29 [16];
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  undefined1 local_370 [8];
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  double *local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  double *local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  double *local_310;
  undefined8 uStack_308;
  double *local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  double local_2d0;
  undefined8 local_2c0;
  double *local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  double local_290;
  undefined8 local_280;
  undefined8 local_270 [2];
  double local_260;
  undefined8 local_250;
  undefined4 local_240;
  undefined1 local_230;
  undefined8 local_220 [2];
  double local_210;
  undefined8 local_200;
  undefined4 local_1f0;
  undefined1 local_1e0;
  double local_1d0 [2];
  double *local_1c0;
  undefined8 uStack_1b8;
  double local_1b0;
  double local_1a0;
  undefined8 local_190;
  double local_180 [2];
  double *local_170;
  undefined8 local_168;
  double local_160;
  double local_150;
  undefined8 local_140;
  double *local_130;
  undefined8 local_128;
  double local_120;
  double local_110;
  double local_100;
  undefined8 local_f0;
  double *local_e0;
  undefined8 local_d8;
  double local_d0 [2];
  double local_c0;
  double local_b0;
  undefined8 local_a0;
  long local_88;
  
  lVar20 = *(long *)(*(long *)(this + 0x58) + 0x48);
  local_88 = *(long *)PTR___stack_chk_guard_0027d1d8;
  ppVar2 = (pthread_rwlock_t *)(lVar20 + 0x78);
  do {
    iVar12 = pthread_rwlock_rdlock(ppVar2);
  } while (iVar12 == 0xb);
  if (iVar12 == 0x23) {
LAB_0019a254:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
                    /* try { // try from 001997bc to 001997bf has its CatchHandler @ 0019a2a8 */
  std::__cxx11::string::string((string *)&local_e0,(string *)(lVar20 + 0x58));
  pthread_rwlock_unlock(ppVar2);
  uVar16 = local_d8;
  pdVar8 = local_e0;
  iVar12 = FUN_001904d0(local_e0,local_d8,"PASSIVE_DEFAULT");
  if ((iVar12 == 0) || (iVar12 = FUN_001904d0(pdVar8,uVar16,"DAMPING_DEFAULT"), iVar12 == 0)) {
    QVar17 = (QD1_QUAD_StepRLController)0x1;
    std::__cxx11::string::_M_dispose((string *)&local_e0);
    goto LAB_00199940;
  }
  std::__cxx11::string::_M_dispose((string *)&local_e0);
  lVar20 = *(long *)(*(long *)(this + 0x58) + 0x48);
  ppVar2 = (pthread_rwlock_t *)(lVar20 + 0x78);
  do {
    iVar12 = pthread_rwlock_rdlock(ppVar2);
  } while (iVar12 == 0xb);
  if (iVar12 == 0x23) goto LAB_0019a254;
                    /* try { // try from 00199844 to 00199847 has its CatchHandler @ 0019a2e0 */
  std::__cxx11::string::string((string *)&local_310,(string *)(lVar20 + 0x58));
  pthread_rwlock_unlock(ppVar2);
  auVar29._8_8_ = uStack_368;
  auVar29._0_8_ = local_370;
  QVar17 = this[0x149c8];
  if (QVar17 == (QD1_QUAD_StepRLController)0x0) {
    QVar3 = this[0x149b0];
    fVar22 = *(float *)(*(long *)(this + 0x68) + 0x24);
    if (QVar3 == (QD1_QUAD_StepRLController)0x0) {
      dVar26 = (double)*(ulong *)(this + 0x147a0) * (double)fVar22;
      if (*(double *)(*(long *)(this + 0x14750) + 0xa0) <= dVar26) {
        local_370 = (undefined1  [8])(this + 0x144f0);
        *(undefined8 *)(this + 0x144a8) = 0xffffffffffffffff;
        *(undefined4 *)(this + 0x144b0) = 0xffffffff;
        *(undefined4 *)(this + 0x144f0) = 0;
        local_38c = 1.0;
        uStack_368 = (undefined8 *)0x0;
        local_360 = 1;
        uStack_358 = 1;
        pCVar15 = (CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *)
                  Eigen::CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>>::operator_
                            ((CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *)local_370,
                             &local_38c);
        local_388 = 0.0;
        pCVar15 = (CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *)
                  Eigen::CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>>::operator_
                            (pCVar15,&local_388);
        local_384 = 1.0;
        pCVar15 = (CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *)
                  Eigen::CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>>::operator_
                            (pCVar15,&local_384);
        local_380 = 0.0;
        pCVar15 = (CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *)
                  Eigen::CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>>::operator_
                            (pCVar15,&local_380);
        local_37c = 1.0;
        pCVar15 = (CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *)
                  Eigen::CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>>::operator_
                            (pCVar15,&local_37c);
        local_378 = 0.0;
        pCVar15 = (CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>> *)
                  Eigen::CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>>::operator_
                            (pCVar15,&local_378);
        local_374 = 1.0;
        Eigen::CommaInitializer<Eigen::Matrix<float,8,1,0,8,1>>::operator_(pCVar15,&local_374);
        *(undefined8 *)(this + 0x14510) = 0;
        *(undefined8 *)(this + 0x14518) = 0;
        *(undefined8 *)(this + 0x14520) = 0;
        *(undefined8 *)(this + 0x14528) = 0;
        this[0x149b0] = (QD1_QUAD_StepRLController)0x1;
        *(undefined8 *)(this + 0x149b8) = 0;
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar16 = tpidr_el0;
        auVar29 = (*(code *)PTR_0027fc68)(&PTR_0027fc68,uVar16);
        lVar20 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                           ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)
                            (auVar29._8_8_ + auVar29._0_8_ + 8));
        if (lVar20 == 0) {
          local_280 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm
                                ((MatrixBase<Eigen::Matrix<double,3,1,0,3,1>> *)(this + 0x14998));
          uVar19 = DAT_0027fe50;
          puVar6 = PTR_s_virtual_bool_aima_mc_runner_r_0027fe48;
          puVar5 = PTR_s__builds_software_qiyuan_modules__0027fe40;
          local_2a0 = *(undefined8 *)(this + 0x147a0);
          local_2b0 = local_310;
          uStack_2a8 = uStack_308;
          local_290 = dVar26;
                    /* try { // try from 00199d9c to 00199d9f has its CatchHandler @ 0019a2a0 */
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_e0,
                     "ExitCheck stage1: settled OK, freeze CPG to stand, wait feet down. target={} step={} elapsed={:.2f}s |omega|={:.3f}"
                     ,0x73,0xaa4d,&local_2b0);
                    /* try { // try from 00199dc0 to 00199dc3 has its CatchHandler @ 0019a2f4 */
          FUN_00196640(PTR_kSimpleLogger_0027d560,2,uVar19,puVar5,puVar6,local_e0,local_d8);
          if (local_e0 != local_d0) {
            operator_delete(local_e0,(long)local_d0[0] + 1);
            auVar29._8_8_ = uStack_368;
            auVar29._0_8_ = local_370;
            QVar17 = (QD1_QUAD_StepRLController)0x0;
            goto LAB_00199920;
          }
        }
        else {
          _local_370 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027fe40);
          uVar13 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_370);
          if (uVar13 < 3) {
            uVar24 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm
                               ((MatrixBase<Eigen::Matrix<double,3,1,0,3,1>> *)(this + 0x14998));
            puVar7 = uStack_368;
            uVar16 = FUN_00196520(*(undefined8 *)((long)local_370 + 0x18));
            uVar13 = FUN_00196760();
            if (uVar13 < 3) {
              if (puVar7 == (undefined8 *)0x0) {
                pcVar18 = "";
                pcVar21 = "";
                uVar19 = 0;
              }
              else {
                pcVar18 = (char *)*puVar7;
                pcVar21 = (char *)puVar7[1];
                uVar19 = *(undefined4 *)(puVar7 + 2);
              }
              local_2e0 = *(undefined8 *)(this + 0x147a0);
              local_2f0 = local_310;
              uStack_2e8 = uStack_308;
              local_2d0 = dVar26;
              local_2c0 = uVar24;
              fmt::v8::vformat_abi_cxx11_
                        ((string *)&local_e0,
                         "ExitCheck stage1: settled OK, freeze CPG to stand, wait feet down. target={} step={} elapsed={:.2f}s |omega|={:.3f}"
                         ,0x73,0xaa4d,&local_2f0);
                    /* try { // try from 00199afc to 00199aff has its CatchHandler @ 0019a2e8 */
              FUN_00196640(uVar16,2,uVar19,pcVar18,pcVar21,local_e0,local_d8);
LAB_00199f10:
              std::__cxx11::string::_M_dispose((string *)&local_e0);
              QVar17 = (QD1_QUAD_StepRLController)0x0;
              auVar29 = _local_370;
              goto LAB_00199920;
            }
          }
        }
LAB_0019991c:
        QVar17 = (QD1_QUAD_StepRLController)0x0;
        auVar29 = _local_370;
      }
      else {
        uVar14 = *(ulong *)(this + 0x147a0) * -0x70a3d70a3d70a3d7;
        if ((uVar14 >> 1 | uVar14 << 0x3f) < 0x51eb851eb851eb9) {
                    /* try { // try from 001998c8 to 00199adf has its CatchHandler @ 0019a2a0 */
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar16 = tpidr_el0;
          auVar29 = (*(code *)PTR_0027fc68)(&PTR_0027fc68,uVar16);
          lVar20 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                             ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)
                              (auVar29._8_8_ + auVar29._0_8_ + 8));
          if (lVar20 != 0) {
            _local_370 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027fe58);
            uVar13 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_370);
            if (uVar13 < 3) {
              uVar24 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm
                                 ((MatrixBase<Eigen::Matrix<double,3,1,0,3,1>> *)(this + 0x14998));
              puVar7 = uStack_368;
              lVar20 = *(long *)(this + 0x14750);
                    /* try { // try from 00199e94 to 00199eef has its CatchHandler @ 0019a2a0 */
              uVar16 = FUN_00196520(*(undefined8 *)((long)local_370 + 0x18));
              uVar13 = FUN_00196760();
              if (uVar13 < 3) {
                if (puVar7 == (undefined8 *)0x0) {
                  pcVar18 = "";
                  pcVar21 = "";
                  uVar19 = 0;
                }
                else {
                  pcVar18 = (char *)*puVar7;
                  pcVar21 = (char *)puVar7[1];
                  uVar19 = *(undefined4 *)(puVar7 + 2);
                }
                local_270[0] = *(undefined8 *)(this + 0x147a0);
                local_240 = *(undefined4 *)(lVar20 + 0x80);
                local_230 = 0;
                local_260 = dVar26;
                local_250 = uVar24;
                fmt::v8::vformat_abi_cxx11_
                          ((string *)&local_e0,
                           "ExitCheck stage1 blocking: step={} elapsed={:.2f}s |omega|={:.3f}(ok={}) min_step_done={}"
                           ,0x59,0x79aa4,local_270);
                    /* try { // try from 00199f0c to 00199f0f has its CatchHandler @ 0019a2e4 */
                FUN_00196640(uVar16,2,uVar19,pcVar18,pcVar21,local_e0,local_d8);
                goto LAB_00199f10;
              }
            }
            goto LAB_0019991c;
          }
          local_200 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm
                                ((MatrixBase<Eigen::Matrix<double,3,1,0,3,1>> *)(this + 0x14998));
          uVar19 = DAT_0027fe68;
          puVar6 = PTR_s_virtual_bool_aima_mc_runner_r_0027fe60;
          puVar5 = PTR_s__builds_software_qiyuan_modules__0027fe58;
          local_220[0] = *(undefined8 *)(this + 0x147a0);
          local_1f0 = *(undefined4 *)(*(long *)(this + 0x14750) + 0x80);
          local_1e0 = 0;
          local_210 = dVar26;
                    /* try { // try from 00199e40 to 00199e43 has its CatchHandler @ 0019a2a0 */
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_e0,
                     "ExitCheck stage1 blocking: step={} elapsed={:.2f}s |omega|={:.3f}(ok={}) min_step_done={}"
                     ,0x59,0x79aa4,local_220);
                    /* try { // try from 00199e64 to 00199e67 has its CatchHandler @ 0019a2f8 */
          FUN_00196640(PTR_kSimpleLogger_0027d560,2,uVar19,puVar5,puVar6,local_e0,local_d8);
          std::__cxx11::string::_M_dispose((string *)&local_e0);
          auVar29._8_8_ = uStack_368;
          auVar29._0_8_ = local_370;
          QVar17 = (QD1_QUAD_StepRLController)0x0;
        }
      }
    }
    else {
      lVar20 = *(long *)(this + 0x149b8);
      *(ulong *)(this + 0x149b8) = lVar20 + 1U;
      dVar26 = (double)(lVar20 + 1U) * (double)fVar22;
                    /* try { // try from 00199bf4 to 00199cf7 has its CatchHandler @ 0019a2a0 */
      ComputeFootPositions(this);
      bVar1 = false;
      dVar27 = ABS(*(double *)(this + 0x148d8) - *(double *)(this + 0x148f0));
      dVar28 = ABS(*(double *)(this + 0x14908) - *(double *)(this + 0x14920));
      if ((*(long *)(this + 0x14888) != 0) &&
         (bVar1 = false, this[0x148b0] != (QD1_QUAD_StepRLController)0x0)) {
        if (dVar27 < (double)*(float *)(*(long *)(this + 0x14750) + 0x84)) {
          bVar1 = dVar28 < (double)*(float *)(*(long *)(this + 0x14750) + 0x88);
        }
        else {
          bVar1 = false;
        }
      }
      this_00 = (MatrixBase<Eigen::Matrix<double,3,1,0,3,1>> *)(this + 0x14998);
      dVar23 = *(double *)(this + 0x14998) * *(double *)(this + 0x14998) +
               *(double *)(this + 0x149a0) * *(double *)(this + 0x149a0) +
               *(double *)(this + 0x149a8) * *(double *)(this + 0x149a8);
      if (0.0 <= dVar23) {
        dVar23 = SQRT(dVar23);
      }
      else {
        dVar23 = sqrt(dVar23);
      }
      auVar4._8_8_ = uStack_368;
      auVar4._0_8_ = local_370;
      auVar29._8_8_ = uStack_368;
      auVar29._0_8_ = local_370;
      lVar20 = *(long *)(this + 0x14750);
      if ((double)*(float *)(lVar20 + 0x98) < dVar26) {
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar16 = tpidr_el0;
        auVar29 = (*(code *)PTR_0027fc68)(&PTR_0027fc68,uVar16);
        lVar20 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                           ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)
                            (auVar29._8_8_ + auVar29._0_8_ + 8));
        if (lVar20 == 0) {
          local_140 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm(this_00);
          uVar19 = DAT_0027fe80;
          puVar6 = PTR_s_virtual_bool_aima_mc_runner_r_0027fe78;
          puVar5 = PTR_s__builds_software_qiyuan_modules__0027fe70;
          local_170 = local_310;
          local_168 = uStack_308;
          local_180[0] = dVar26;
          local_160 = dVar27;
          local_150 = dVar28;
                    /* try { // try from 0019a0bc to 0019a0bf has its CatchHandler @ 0019a2a0 */
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_e0,
                     "ExitCheck stage2: freeze-settle timeout({:.2f}s), release anyway. target={} front_diff={:.3f} back_diff={:.3f} |omega|={:.3f}"
                     ,0x7d,0xaaada,local_180);
                    /* try { // try from 0019a0e0 to 0019a0e3 has its CatchHandler @ 0019a2d8 */
          FUN_00196640(PTR_kSimpleLogger_0027d560,3,uVar19,puVar5,puVar6,local_e0,local_d8);
LAB_0019a060:
          std::__cxx11::string::_M_dispose((string *)&local_e0);
        }
        else {
          _local_370 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027fe70);
          uVar13 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_370);
          if (uVar13 < 4) {
            uVar24 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm(this_00);
            puVar7 = uStack_368;
            uVar16 = FUN_00196520(*(undefined8 *)((long)local_370 + 0x18));
            uVar13 = FUN_00196760();
            if (uVar13 < 4) {
              if (puVar7 == (undefined8 *)0x0) {
                pcVar18 = "";
                pcVar21 = "";
                uVar19 = 0;
              }
              else {
                pcVar18 = (char *)*puVar7;
                pcVar21 = (char *)puVar7[1];
                uVar19 = *(undefined4 *)(puVar7 + 2);
              }
              local_1c0 = local_310;
              uStack_1b8 = uStack_308;
              local_1d0[0] = dVar26;
              local_1b0 = dVar27;
              local_1a0 = dVar28;
              local_190 = uVar24;
              fmt::v8::vformat_abi_cxx11_
                        ((string *)&local_e0,
                         "ExitCheck stage2: freeze-settle timeout({:.2f}s), release anyway. target={} front_diff={:.3f} back_diff={:.3f} |omega|={:.3f}"
                         ,0x7d,0xaaada,local_1d0);
                    /* try { // try from 0019a05c to 0019a05f has its CatchHandler @ 0019a2ec */
              FUN_00196640(uVar16,3,uVar19,pcVar18,pcVar21,local_e0,local_d8);
              goto LAB_0019a060;
            }
          }
        }
LAB_00199f74:
        this[0x149b0] = (QD1_QUAD_StepRLController)0x0;
        QVar17 = QVar3;
        auVar29 = _local_370;
      }
      else {
        dVar25 = (double)*(float *)(lVar20 + 0x80);
        bVar9 = false;
        bVar10 = true;
        bVar11 = false;
        if (bVar1) {
          bVar9 = false;
          bVar10 = false;
          bVar11 = true;
          if (!NAN(dVar25) && !NAN(dVar23)) {
            bVar9 = dVar25 < dVar23;
            bVar10 = dVar25 == dVar23;
            bVar11 = false;
          }
        }
        if ((!bVar10 && bVar9 == bVar11) &&
           (auVar29 = auVar4, (double)*(float *)(lVar20 + 0x94) <= dVar26)) {
                    /* try { // try from 00199f20 to 0019a03f has its CatchHandler @ 0019a2a0 */
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar16 = tpidr_el0;
          auVar29 = (*(code *)PTR_0027fc68)(&PTR_0027fc68,uVar16);
          lVar20 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                             ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)
                              (auVar29._8_8_ + auVar29._0_8_ + 8));
          if (lVar20 == 0) {
            local_a0 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm(this_00);
            uVar19 = DAT_0027fe98;
            puVar6 = PTR_s_virtual_bool_aima_mc_runner_r_0027fe90;
            puVar5 = PTR_s__builds_software_qiyuan_modules__0027fe88;
            local_e0 = local_310;
            local_d8 = uStack_308;
            local_d0[0] = dVar26;
            local_c0 = dVar27;
            local_b0 = dVar28;
                    /* try { // try from 0019a150 to 0019a153 has its CatchHandler @ 0019a2a0 */
            fmt::v8::vformat_abi_cxx11_
                      ((string *)&local_130,
                       "ExitCheck stage2: feet settled, release. target={} freeze_t={:.2f}s front_diff={:.3f} back_diff={:.3f} |omega|={:.3f}"
                       ,0x75,0xaaaad,(string *)&local_e0);
                    /* try { // try from 0019a174 to 0019a177 has its CatchHandler @ 0019a284 */
            FUN_00196640(PTR_kSimpleLogger_0027d560,2,uVar19,puVar5,puVar6,local_130,local_128);
            std::__cxx11::string::_M_dispose((string *)&local_130);
          }
          else {
            _local_370 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027fe88);
            uVar13 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_370);
            if (uVar13 < 3) {
              uVar24 = Eigen::MatrixBase<Eigen::Matrix<double,3,1,0,3,1>>::norm(this_00);
              puVar7 = uStack_368;
                    /* try { // try from 0019a198 to 0019a1f3 has its CatchHandler @ 0019a2a0 */
              uVar16 = FUN_00196520(*(undefined8 *)((long)local_370 + 0x18));
              uVar13 = FUN_00196760();
              if (uVar13 < 3) {
                if (puVar7 == (undefined8 *)0x0) {
                  pcVar18 = "";
                  pcVar21 = "";
                  uVar19 = 0;
                }
                else {
                  pcVar18 = (char *)*puVar7;
                  pcVar21 = (char *)puVar7[1];
                  uVar19 = *(undefined4 *)(puVar7 + 2);
                }
                local_130 = local_310;
                local_128 = uStack_308;
                local_120 = dVar26;
                local_110 = dVar27;
                local_100 = dVar28;
                local_f0 = uVar24;
                fmt::v8::vformat_abi_cxx11_
                          ((string *)&local_e0,
                           "ExitCheck stage2: feet settled, release. target={} freeze_t={:.2f}s front_diff={:.3f} back_diff={:.3f} |omega|={:.3f}"
                           ,0x75,0xaaaad,&local_130);
                    /* try { // try from 0019a210 to 0019a213 has its CatchHandler @ 0019a2dc */
                FUN_00196640(uVar16,2,uVar19,pcVar18,pcVar21,local_e0,local_d8);
                goto LAB_0019a060;
              }
            }
          }
          goto LAB_00199f74;
        }
      }
    }
  }
  else {
                    /* try { // try from 00199b04 to 00199baf has its CatchHandler @ 0019a2a0 */
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar16 = tpidr_el0;
    auVar29 = (*(code *)PTR_0027fc68)(&PTR_0027fc68,uVar16);
    lVar20 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                       ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)
                        (auVar29._8_8_ + auVar29._0_8_ + 8));
    uVar19 = DAT_0027fe38;
    puVar6 = PTR_s_virtual_bool_aima_mc_runner_r_0027fe30;
    puVar5 = PTR_s__builds_software_qiyuan_modules__0027fe28;
    if (lVar20 == 0) {
      local_320 = *(undefined8 *)(this + 0x147a0);
      local_330 = local_310;
      uStack_328 = uStack_308;
      fmt::v8::vformat_abi_cxx11_
                ((string *)&local_e0,
                 "ExitCheck initially stable, quick quit quad_step, target={} step={}",0x43,0x4d,
                 &local_330);
                    /* try { // try from 00199d18 to 00199d1b has its CatchHandler @ 0019a2f0 */
      FUN_00196640(PTR_kSimpleLogger_0027d560,2,uVar19,puVar5,puVar6,local_e0,local_d8);
      auVar29._8_8_ = uStack_368;
      auVar29._0_8_ = local_370;
      if (local_e0 != local_d0) {
        operator_delete(local_e0,(long)local_d0[0] + 1);
        auVar29._8_8_ = uStack_368;
        auVar29._0_8_ = local_370;
      }
    }
    else {
      _local_370 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027fe28);
      uVar13 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_370);
      puVar7 = uStack_368;
      auVar29 = _local_370;
      if (uVar13 < 3) {
        uVar16 = FUN_00196520(*(undefined8 *)((long)local_370 + 0x18));
        uVar13 = FUN_00196760();
        auVar29 = _local_370;
        if (uVar13 < 3) {
          if (puVar7 == (undefined8 *)0x0) {
            pcVar18 = "";
            pcVar21 = "";
            uVar19 = 0;
          }
          else {
            pcVar18 = (char *)*puVar7;
            pcVar21 = (char *)puVar7[1];
            uVar19 = *(undefined4 *)(puVar7 + 2);
          }
          local_340 = *(undefined8 *)(this + 0x147a0);
          local_350 = local_310;
          uStack_348 = uStack_308;
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_e0,
                     "ExitCheck initially stable, quick quit quad_step, target={} step={}",0x43,0x4d
                     ,&local_350);
                    /* try { // try from 00199bcc to 00199bcf has its CatchHandler @ 0019a2c8 */
          FUN_00196640(uVar16,2,uVar19,pcVar18,pcVar21,local_e0,local_d8);
          std::__cxx11::string::_M_dispose((string *)&local_e0);
          auVar29 = _local_370;
        }
      }
    }
  }
LAB_00199920:
  _local_370 = auVar29;
  std::__cxx11::string::_M_dispose((string *)&local_310);
LAB_00199940:
  if (local_88 - *(long *)PTR___stack_chk_guard_0027d1d8 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0027d1d8,0,
                     local_88 - *(long *)PTR___stack_chk_guard_0027d1d8);
  }
  return QVar17;
}



/* ==== ExitCheck @ 00281558  size=1 ==== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mc::runner::RunnerBase::ExitCheck(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



