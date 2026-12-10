// libmc_runner_security_guard_t1.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== BodyPostureCheck @ 00168580  size=16 ==== */

void __thiscall mc::runner::SecurityGuardT1::BodyPostureCheck(SecurityGuardT1 *this)

{
  (*(code *)PTR_BodyPostureCheck_00206570)();
  return;
}



/* ==== BodyPostureCheck @ 00171030  size=3692 ==== */

/* mc::runner::SecurityGuardT1::BodyPostureCheck() */

void __thiscall mc::runner::SecurityGuardT1::BodyPostureCheck(SecurityGuardT1 *this)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  RobotContext *pRVar10;
  undefined8 uVar11;
  EventBase *pEVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  float fVar16;
  uint uVar17;
  undefined4 uVar18;
  string *unaff_x22;
  string *this_00;
  char *pcVar19;
  string *unaff_x25;
  pthread_rwlock_t *unaff_x26;
  char *pcVar20;
  float fVar21;
  undefined1 *puVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  undefined1 auVar28 [16];
  char *local_440;
  long local_430;
  char *local_428;
  undefined1 local_410 [16];
  float local_400;
  float fStack_3fc;
  float local_3f8;
  double local_3f0 [2];
  undefined1 *local_3e0;
  double local_3d0 [2];
  undefined1 *local_3c0;
  undefined1 **local_3b0;
  double local_3a8;
  undefined1 *local_390;
  undefined1 **local_388;
  undefined1 local_380 [32];
  double local_360;
  double dStack_358;
  double local_350;
  double dStack_348;
  double local_330;
  double dStack_328;
  double local_320;
  undefined1 auStack_2d0 [48];
  double local_2a0;
  double dStack_298;
  double local_290;
  double dStack_288;
  undefined1 ***local_270;
  long local_268;
  undefined1 **local_260;
  double dStack_258;
  undefined1 *local_250;
  undefined1 **local_248;
  float local_240;
  float local_230;
  float local_220;
  double local_210;
  undefined1 *local_208;
  undefined1 **local_200;
  double local_1f8;
  undefined1 *local_1f0;
  undefined1 **ppuStack_1e8;
  float *local_1e0;
  undefined8 local_1d8;
  float local_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  float local_1c0;
  double local_1b0;
  undefined1 *local_1a8;
  undefined1 **local_1a0;
  double local_198;
  undefined1 *local_190;
  undefined1 **ppuStack_188;
  float *local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  float local_160;
  float local_150;
  float local_140;
  undefined1 ***local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined1 **local_120;
  double local_118;
  undefined1 *local_110;
  undefined1 **local_108;
  double local_100;
  undefined1 *local_f8;
  undefined1 **local_f0;
  float *local_e8;
  undefined8 local_e0;
  ulong local_d8;
  undefined8 local_d0;
  float local_c0;
  long local_a8;
  
  pRVar10 = (RobotContext *)&DAT_00206b48;
  local_a8 = *(long *)PTR___stack_chk_guard_00204718;
  if (((DAT_00206b48 & 1) == 0) &&
     (pRVar10 = (RobotContext *)__cxa_guard_acquire(&DAT_00206b48,DAT_00206b48,0), (int)pRVar10 != 0
     )) {
                    /* try { // try from 001716c8 to 001716cb has its CatchHandler @ 00171f44 */
    FUN_0016a490(&DAT_00206b50,"");
    __cxa_atexit(PTR__string_00204d10,&DAT_00206b50,&PTR_LOOP_00206678);
    pRVar10 = (RobotContext *)__cxa_guard_release(&DAT_00206b48);
  }
  ctx::RobotContext::Instance(pRVar10);
  this_00 = *(string **)(local_410._0_8_ + 8);
  do {
    iVar7 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this_00 + 0x20));
  } while (iVar7 == 0xb);
  if (iVar7 == 0x23) goto LAB_00171e5c;
  unaff_x22 = (string *)&local_3b0;
                    /* try { // try from 001710d4 to 001710d7 has its CatchHandler @ 00171f94 */
  std::__cxx11::string::string(unaff_x22,this_00);
  pthread_rwlock_unlock((pthread_rwlock_t *)(this_00 + 0x20));
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_ !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_);
  }
  iVar7 = FUN_00169d20(local_3b0,local_3a8,"PASSIVE_DEFAULT");
  if (iVar7 == 0) {
    mc::api::SetFallenState(false);
  }
                    /* try { // try from 00171108 to 001712e7 has its CatchHandler @ 00171f80 */
  iVar7 = DetectRobotForm(this,unaff_x22);
  cVar6 = IsStandAction(this,unaff_x22,iVar7);
  uVar11 = ResolveThresholds(this,iVar7);
  fVar16 = (float)((ulong)uVar11 >> 0x20);
  if ((local_3a8 != DAT_00206b58) ||
     (((local_3a8 != 0.0 && (iVar8 = memcmp(local_3b0,DAT_00206b50,(size_t)local_3a8), iVar8 != 0))
      || (DAT_00206b70 != iVar7)))) {
    DAT_00206b74 = 0;
    DAT_00206b78 = 0;
    std::__cxx11::string::_M_assign((string *)&DAT_00206b50,unaff_x22);
    DAT_00206b70 = iVar7;
  }
  if (cVar6 == '\0') {
    DAT_00206b74 = 0;
    DAT_00206b78 = 0;
    std::__cxx11::string::_M_dispose(unaff_x22);
    goto LAB_00171294;
  }
  lVar14 = *(long *)(this + 0x458);
  unaff_x25 = (string *)&local_390;
  fVar25 = *(float *)(lVar14 + 0x38);
  fVar27 = *(float *)(lVar14 + 0x3c);
  iVar8 = *(int *)(lVar14 + 0x40);
  FUN_0016abb4(unaff_x25,*(undefined8 *)(this + 0x2a0));
  fVar23 = (float)local_350;
  fVar21 = (float)dStack_348;
  local_400 = (float)dStack_358 * fVar21 - (float)local_360 * fVar23;
  local_3f8 = 1.0 - (fVar23 * fVar23 + fVar21 * fVar21) * 2.0;
  fStack_3fc = ((float)local_360 * fVar21 + fVar23 * (float)dStack_358) * -2.0;
  local_400 = local_400 + local_400;
  fVar21 = (float)ComputePostureDeltaDeg(this,&local_400,iVar7);
  FUN_0016abb4(&local_330,*(undefined8 *)(this + 0x2a0));
  dVar24 = dStack_328 * dStack_328 + local_330 * local_330 + local_320 * local_320;
  if (0.0 <= dVar24) {
    dVar24 = SQRT(dVar24);
  }
  else {
    dVar24 = sqrt(dVar24);
  }
  fVar23 = (float)dVar24;
  if (fVar16 < fVar21) {
    DAT_00206b74 = DAT_00206b74 + 1;
    bVar1 = (int)uVar11 < DAT_00206b74;
  }
  else {
    bVar1 = false;
    DAT_00206b74 = 0;
  }
  if (((fVar25 <= 0.0) || (fVar23 <= fVar25)) || (fVar21 <= fVar27)) {
    DAT_00206b78 = 0;
    bVar2 = false;
  }
  else {
    DAT_00206b78 = DAT_00206b78 + 1;
    bVar2 = iVar8 < DAT_00206b78;
  }
  cVar6 = FootRelativeFallTrigger(this,iVar7,1);
  if (!bVar1 && !bVar2) {
    if (cVar6 != '\0') {
      local_390 = local_380;
      local_388 = (undefined1 **)0x0;
      local_380[0] = 0;
LAB_00171684:
      if (local_388 != (undefined1 **)0x0) {
                    /* try { // try from 00171698 to 001716ab has its CatchHandler @ 00171f78 */
        std::__cxx11::string::append(unaff_x25,"+");
      }
      std::__cxx11::string::append(unaff_x25,"ch3_foot");
      goto LAB_00171374;
    }
LAB_0017128c:
    std::__cxx11::string::_M_dispose(unaff_x22);
LAB_00171294:
    if (local_a8 - *(long *)PTR___stack_chk_guard_00204718 != 0) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(PTR___stack_chk_guard_00204718,0,
                       local_a8 - *(long *)PTR___stack_chk_guard_00204718);
    }
    return;
  }
  local_390 = local_380;
  local_388 = (undefined1 **)0x0;
  local_380[0] = 0;
  if (bVar1) {
                    /* try { // try from 00171704 to 00171733 has its CatchHandler @ 00171f78 */
    std::__cxx11::string::append(unaff_x25,"ch1_delta");
    if (bVar2) {
      if (local_388 == (undefined1 **)0x0) goto LAB_00171360;
      std::__cxx11::string::append(unaff_x25,"+");
      std::__cxx11::string::append(unaff_x25,"ch2_gyro");
    }
  }
  else {
LAB_00171360:
                    /* try { // try from 0017136c to 0017140b has its CatchHandler @ 00171f78 */
    std::__cxx11::string::append(unaff_x25,"ch2_gyro");
  }
  if (cVar6 != '\0') goto LAB_00171684;
LAB_00171374:
  if (0.0 < fVar25) {
                    /* try { // try from 00171450 to 001714f7 has its CatchHandler @ 00171f78 */
    aimrte::core::details::g_thread_ctx::__tls_init();
    local_430 = tpidr_el0;
    lVar14 = (*(code *)PTR_00206668)(&PTR_00206668);
    lVar14 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                       ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(local_430 + lVar14 + 8));
    uVar18 = DAT_00206860;
    puVar5 = PTR_s_void_mc_runner_SecurityGuardT1_00206858;
    puVar4 = PTR_s__builds_software_qiyuan_modules__00206850;
    if (lVar14 == 0) {
      local_130 = (undefined1 ***)CONCAT44(local_130._4_4_,iVar7);
      local_120 = local_3b0;
      local_118 = local_3a8;
      local_110 = local_390;
      local_108 = local_388;
      local_100 = (double)CONCAT44(local_100._4_4_,fVar21);
      local_f0 = (undefined1 **)CONCAT44(local_f0._4_4_,fVar23);
      local_e0 = CONCAT44(local_e0._4_4_,fVar16);
      local_d0 = CONCAT44(local_d0._4_4_,fVar25);
      local_c0 = fVar27;
      fmt::v8::vformat_abi_cxx11_((string *)&local_1b0,&DAT_001d80f8,0x98,0x99999dd1,&local_130);
                    /* try { // try from 00171518 to 0017151b has its CatchHandler @ 00171f34 */
      FUN_0016e7b0(PTR_kSimpleLogger_00204970,4,uVar18,puVar4,puVar5,local_1b0,local_1a8);
      std::__cxx11::string::_M_dispose((string *)&local_1b0);
    }
    else {
                    /* try { // try from 00171aa0 to 00171b4b has its CatchHandler @ 00171f78 */
      local_410 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00206850);
      uVar9 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_410);
      uVar11 = local_410._8_8_;
      if (uVar9 < 5) {
        uVar13 = FUN_0016e690(*(undefined8 *)(local_410._0_8_ + 0x18));
        uVar9 = FUN_0016e8d0();
        if (uVar9 < 5) {
          if ((undefined8 *)uVar11 == (undefined8 *)0x0) {
            uVar18 = 0;
            local_440 = "";
            local_428 = "";
          }
          else {
            local_440 = *(char **)uVar11;
            local_428 = *(char **)(uVar11 + 8);
            uVar18 = *(undefined4 *)(uVar11 + 0x10);
          }
          local_1b0 = (double)CONCAT44(local_1b0._4_4_,iVar7);
          local_1a0 = local_3b0;
          local_198 = local_3a8;
          local_190 = local_390;
          ppuStack_188 = local_388;
          local_180 = (float *)CONCAT44(local_180._4_4_,fVar21);
          local_170 = CONCAT44(local_170._4_4_,fVar23);
          local_160 = fVar16;
          local_150 = fVar25;
          local_140 = fVar27;
          fmt::v8::vformat_abi_cxx11_(&local_130,&DAT_001d80f8,0x98,0x99999dd1,&local_1b0);
                    /* try { // try from 00171b68 to 00171b6b has its CatchHandler @ 00171ee8 */
          FUN_0016e7b0(uVar13,4,uVar18,local_440,local_428,local_130,CONCAT44(uStack_124,local_128))
          ;
          goto LAB_00171b6c;
        }
      }
    }
  }
  else {
    aimrte::core::details::g_thread_ctx::__tls_init();
    local_430 = tpidr_el0;
    lVar14 = (*(code *)PTR_00206668)(&PTR_00206668);
    lVar14 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                       ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(local_430 + lVar14 + 8));
    uVar18 = DAT_00206878;
    puVar5 = PTR_s_void_mc_runner_SecurityGuardT1_00206870;
    puVar4 = PTR_s__builds_software_qiyuan_modules__00206868;
    if (lVar14 == 0) {
      local_210 = (double)CONCAT44(local_210._4_4_,iVar7);
      local_200 = local_3b0;
      local_1f8 = local_3a8;
      local_1f0 = local_390;
      ppuStack_1e8 = local_388;
      local_1e0 = (float *)CONCAT44(local_1e0._4_4_,fVar21);
      local_1d0 = fVar23;
      local_1c0 = fVar16;
      fmt::v8::vformat_abi_cxx11_(&local_130,&DAT_001d8198,0x85,0x999dd1,&local_210);
                    /* try { // try from 0017142c to 0017142f has its CatchHandler @ 00171ef0 */
      FUN_0016e7b0(PTR_kSimpleLogger_00204970,4,uVar18,puVar4,puVar5,local_130,
                   CONCAT44(uStack_124,local_128));
      if (local_130 != &local_120) {
        operator_delete(local_130,(long)local_120 + 1);
      }
    }
    else {
                    /* try { // try from 00171b88 to 00171c23 has its CatchHandler @ 00171f78 */
      local_410 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00206868);
      uVar9 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_410);
      uVar11 = local_410._8_8_;
      if (uVar9 < 5) {
        uVar13 = FUN_0016e690(*(undefined8 *)(local_410._0_8_ + 0x18));
        uVar9 = FUN_0016e8d0();
        if (uVar9 < 5) {
          if ((undefined8 *)uVar11 == (undefined8 *)0x0) {
            pcVar19 = "";
            local_440._0_4_ = 0;
            local_428 = "";
          }
          else {
            pcVar19 = *(char **)uVar11;
            local_428 = *(char **)(uVar11 + 8);
            local_440._0_4_ = *(undefined4 *)(uVar11 + 0x10);
          }
          local_270 = (undefined1 ***)CONCAT44(local_270._4_4_,iVar7);
          local_260 = local_3b0;
          dStack_258 = local_3a8;
          local_250 = local_390;
          local_248 = local_388;
          local_240 = fVar21;
          local_230 = fVar23;
          local_220 = fVar16;
          fmt::v8::vformat_abi_cxx11_(&local_130,&DAT_001d8198,0x85,0x999dd1,&local_270);
                    /* try { // try from 00171c40 to 00171c43 has its CatchHandler @ 00171ed0 */
          FUN_0016e7b0(uVar13,4,local_440._0_4_,pcVar19,local_428,local_130,
                       CONCAT44(uStack_124,local_128));
LAB_00171b6c:
          std::__cxx11::string::_M_dispose((string *)&local_130);
        }
      }
    }
  }
  this_00 = (string *)&local_130;
                    /* try { // try from 00171530 to 00171533 has its CatchHandler @ 00171f78 */
  pRVar10 = (RobotContext *)FUN_0016a490(this_00,"DAMPING_DEFAULT");
                    /* try { // try from 00171538 to 0017153b has its CatchHandler @ 00171f68 */
  ctx::RobotContext::Instance(pRVar10);
  lVar14 = *(long *)(local_410._0_8_ + 8);
  unaff_x26 = (pthread_rwlock_t *)(lVar14 + 0x78);
  iVar7 = pthread_rwlock_wrlock(unaff_x26);
  if (iVar7 != 0x23) {
                    /* try { // try from 00171564 to 00171567 has its CatchHandler @ 00171eb4 */
    std::__cxx11::string::_M_assign((string *)(lVar14 + 0x58),this_00);
    pthread_rwlock_unlock(unaff_x26);
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_ !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_);
    }
    std::__cxx11::string::_M_dispose(this_00);
                    /* try { // try from 00171590 to 00171593 has its CatchHandler @ 00171f78 */
    pRVar10 = (RobotContext *)FUN_0016a490(this_00,"INTERNAL");
                    /* try { // try from 00171598 to 0017159b has its CatchHandler @ 00171eac */
    ctx::RobotContext::Instance(pRVar10);
    lVar14 = *(long *)(local_410._0_8_ + 8);
    unaff_x26 = (pthread_rwlock_t *)(lVar14 + 0xe0);
    iVar7 = pthread_rwlock_wrlock(unaff_x26);
    if (iVar7 != 0x23) {
                    /* try { // try from 001715c4 to 001715c7 has its CatchHandler @ 00171e60 */
      std::__cxx11::string::_M_assign((string *)(lVar14 + 0xc0),this_00);
      pthread_rwlock_unlock(unaff_x26);
      if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_ !=
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_);
      }
      std::__cxx11::string::_M_dispose(this_00);
                    /* try { // try from 001715e8 to 001715eb has its CatchHandler @ 00171f78 */
      mc::api::SetFallenState(true);
      local_270 = &local_260;
      local_268 = 0;
      local_260 = (undefined1 **)((ulong)local_260 & 0xffffffffffffff00);
      if (bVar1) {
                    /* try { // try from 00171cec to 00171dbf has its CatchHandler @ 00171ec0 */
        std::__cxx11::string::_M_replace((string *)&local_270,0,0,"delta hard threshold",0x14);
        if (bVar2) {
          if (local_268 != 0) {
            std::__cxx11::string::append((string *)&local_270,"+");
          }
          goto LAB_00171604;
        }
      }
      else if (bVar2) {
LAB_00171604:
                    /* try { // try from 00171610 to 0017161f has its CatchHandler @ 00171ec0 */
        std::__cxx11::string::append((string *)&local_270,"gyro+delta soft threshold");
      }
      FUN_0016abb4(auStack_2d0,*(undefined8 *)(this + 0x2a0));
      dVar24 = dStack_298 * local_290 + dStack_288 * local_2a0;
      puVar22 = (undefined1 *)
                atan2(dVar24 + dVar24,1.0 - (dStack_298 * dStack_298 + local_2a0 * local_2a0) * 2.0)
      ;
      dVar24 = dStack_298 * dStack_288 - local_2a0 * local_290;
      dVar24 = dVar24 + dVar24;
      if (1.0 < dVar24) {
        dVar24 = 1.0;
      }
      else if (dVar24 < -1.0) {
        dVar24 = -1.0;
      }
      dVar24 = asin(dVar24);
      dVar26 = local_2a0 * dStack_298 + dStack_288 * local_290;
      atan2(dVar26 + dVar26,1.0 - (dStack_298 * dStack_298 + local_290 * local_290) * 2.0);
      lVar14 = std::chrono::_V2::system_clock::now();
      local_210 = dVar24;
      local_208 = puVar22;
                    /* try { // try from 0017179c to 0017186f has its CatchHandler @ 00171ec0 */
      std::__cxx11::string::string((string *)&local_200,(string *)&local_270);
      uVar3 = -(lVar14 / 1000000);
      if (-1000000 < lVar14) {
        uVar3 = lVar14 / 1000000;
      }
      if (uVar3 < 10) {
        uVar9 = 1;
      }
      else if (uVar3 < 100) {
        uVar9 = 2;
      }
      else if (uVar3 < 1000) {
        uVar9 = 3;
      }
      else if (uVar3 < 10000) {
        uVar9 = 4;
      }
      else {
        uVar15 = uVar3;
        uVar9 = 1;
        do {
          uVar17 = uVar9;
          uVar9 = uVar17 + 4;
          if (uVar15 < 100000) goto LAB_0017184c;
          if (uVar15 < 1000000) {
            uVar9 = uVar17 + 5;
            goto LAB_0017184c;
          }
          if (uVar15 < 10000000) {
            uVar9 = uVar17 + 6;
            goto LAB_0017184c;
          }
          bVar1 = 99999999 < uVar15;
          uVar15 = uVar15 / 10000;
        } while (bVar1);
        uVar9 = uVar17 + 7;
      }
LAB_0017184c:
      local_1e0 = &local_1d0;
      std::__cxx11::string::_M_construct
                ((string *)&local_1e0,(ulong)((lVar14 < -999999) + uVar9),'-');
      std::__detail::__to_chars_10_impl<unsigned_long>
                ((char *)((long)local_1e0 + (ulong)(uint)(lVar14 < -999999)),uVar9,uVar3);
                    /* try { // try from 00171888 to 0017188b has its CatchHandler @ 00171f2c */
      pEVar12 = (EventBase *)mc::report::EventTraceReport::Instance();
      local_178 = local_1d8;
      local_1b0 = local_210;
      local_1a8 = local_208;
      if (local_200 == &local_1f0) {
        ppuStack_188 = ppuStack_1e8;
        local_1a0 = &local_190;
      }
      else {
        local_1a0 = local_200;
      }
      local_190 = local_1f0;
      local_198 = local_1f8;
      local_1f8 = 0.0;
      local_1f0 = (undefined1 *)((ulong)local_1f0 & 0xffffffffffffff00);
      if (local_1e0 == &local_1d0) {
        uStack_168 = uStack_1c8;
        local_180 = (float *)&local_170;
      }
      else {
        local_180 = local_1e0;
      }
      local_170 = CONCAT44(uStack_1cc,local_1d0);
      local_130 = (undefined1 ***)(PTR_vtable_00204528 + 0x10);
      local_1d8 = 0;
      local_1d0 = (float)((uint)local_1d0 & 0xffffff00);
      local_128 = 0;
      local_120 = (undefined1 **)0x0;
      local_200 = &local_1f0;
      local_1e0 = &local_1d0;
      local_120 = (undefined1 **)std::chrono::_V2::system_clock::now();
      local_e0 = local_178;
      local_100 = local_198;
      local_108 = &local_f8;
      local_130 = (undefined1 ***)(PTR_vtable_00204af8 + 0x10);
      local_118 = local_1b0;
      local_110 = local_1a8;
      if (local_1a0 == &local_190) {
        local_f0 = ppuStack_188;
      }
      else {
        local_108 = local_1a0;
      }
      local_f8 = local_190;
      local_e8 = (float *)&local_d8;
      local_198 = 0.0;
      local_190 = (undefined1 *)((ulong)local_190 & 0xffffffffffffff00);
      if (local_180 == (float *)&local_170) {
        local_d0 = uStack_168;
      }
      else {
        local_e8 = local_180;
      }
      local_d8 = local_170;
      local_178 = 0;
      local_170 = local_170 & 0xffffffffffffff00;
      local_1a0 = &local_190;
      local_180 = (float *)&local_170;
                    /* try { // try from 001719d4 to 001719d7 has its CatchHandler @ 00171efc */
      mc::report::EventTraceReport::Enqueue(pEVar12);
      local_130 = (undefined1 ***)(PTR_vtable_00204af8 + 0x10);
      std::__cxx11::string::_M_dispose((string *)&local_e8);
      std::__cxx11::string::_M_dispose((string *)&local_108);
      std::__cxx11::string::_M_dispose((string *)&local_180);
      std::__cxx11::string::_M_dispose((string *)&local_1a0);
      std::__cxx11::string::_M_dispose((string *)&local_1e0);
      std::__cxx11::string::_M_dispose((string *)&local_200);
                    /* try { // try from 00171a14 to 00171a67 has its CatchHandler @ 00171ec0 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar14 = (*(code *)PTR_00206668)(&PTR_00206668);
      uVar18 = DAT_00206890;
      puVar5 = PTR_s_void_mc_runner_SecurityGuardT1_00206888;
      puVar4 = PTR_s__builds_software_qiyuan_modules__00206880;
      lVar14 = *(long *)(local_430 + lVar14 + 8);
      if ((lVar14 == 0) || (*(int *)(lVar14 + 8) == 0)) {
        local_3d0[0] = dVar24;
        local_3c0 = puVar22;
                    /* try { // try from 00171ca0 to 00171ca3 has its CatchHandler @ 00171ec0 */
        fmt::v8::vformat_abi_cxx11_(this_00,"pitch_deg = {}, roll_deg = {}",0x1d,0xaa,local_3d0);
                    /* try { // try from 00171cc4 to 00171cc7 has its CatchHandler @ 00171ed8 */
        FUN_0016e7b0(PTR_kSimpleLogger_00204970,1,uVar18,puVar4,puVar5,local_130,
                     CONCAT44(uStack_124,local_128));
LAB_00171cc8:
        std::__cxx11::string::_M_dispose(this_00);
      }
      else {
        auVar28 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00206880);
        local_410 = auVar28;
        uVar9 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_410);
        uVar11 = local_410._8_8_;
        if (uVar9 < 2) {
          uVar13 = FUN_0016e690(*(undefined8 *)(local_410._0_8_ + 0x18));
          uVar9 = FUN_0016e8d0();
          if (uVar9 < 2) {
            if ((undefined8 *)uVar11 == (undefined8 *)0x0) {
              pcVar19 = "";
              pcVar20 = "";
              uVar18 = 0;
            }
            else {
              pcVar19 = *(char **)uVar11;
              pcVar20 = *(char **)(uVar11 + 8);
              uVar18 = *(undefined4 *)(uVar11 + 0x10);
            }
            local_3f0[0] = dVar24;
            local_3e0 = puVar22;
            fmt::v8::vformat_abi_cxx11_(this_00,"pitch_deg = {}, roll_deg = {}",0x1d,0xaa,local_3f0)
            ;
                    /* try { // try from 00171ddc to 00171ddf has its CatchHandler @ 00171ef8 */
            FUN_0016e7b0(uVar13,1,uVar18,pcVar19,pcVar20,local_130,CONCAT44(uStack_124,local_128));
            goto LAB_00171cc8;
          }
        }
      }
      DAT_00206b74 = 0;
      DAT_00206b78 = 0;
      std::__cxx11::string::_M_dispose((string *)&local_270);
      std::__cxx11::string::_M_dispose(unaff_x25);
      goto LAB_0017128c;
    }
                    /* try { // try from 00171e54 to 00171e57 has its CatchHandler @ 00171f70 */
    iVar7 = std::__throw_system_error(0x23);
  }
                    /* try { // try from 00171e58 to 00171e5b has its CatchHandler @ 00171f8c */
  iVar7 = std::__throw_system_error(iVar7);
LAB_00171e5c:
                    /* try { // try from 00171e5c to 00171e5f has its CatchHandler @ 00171e94 */
  uVar11 = std::__throw_system_error(iVar7);
                    /* catch() { ... } // from try @ 001715c4 with catch @ 00171e60 */
  pthread_rwlock_unlock(unaff_x26);
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_ !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_410._8_8_);
  }
  std::__cxx11::string::_M_dispose(this_00);
  std::__cxx11::string::_M_dispose(unaff_x25);
  std::__cxx11::string::_M_dispose(unaff_x22);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar11);
}



