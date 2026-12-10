// libmc_runner_rl_bi_loco_wbc.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ReadObservations @ 001b8030  size=4896 ==== */

/* aima::mc::runner::rl::QD1_BI_WBCRLController::ReadObservations() */

void __thiscall
aima::mc::runner::rl::QD1_BI_WBCRLController::ReadObservations(QD1_BI_WBCRLController *this)

{
  long *plVar1;
  pthread_rwlock_t *ppVar2;
  size_t sVar3;
  _Sp_locker *p_Var4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined7 uVar11;
  undefined7 uVar12;
  undefined7 uVar13;
  undefined7 uVar14;
  bool bVar15;
  void *__s2;
  bool bVar16;
  char cVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  float *pfVar21;
  float *pfVar22;
  undefined8 *__ptr;
  runtime_error *prVar23;
  Quaternion *pQVar24;
  bool bVar25;
  undefined8 *puVar27;
  undefined8 *puVar26;
  _Sp_locker *p_Var28;
  long lVar29;
  undefined8 *puVar30;
  ulong uVar31;
  long lVar32;
  undefined8 *puVar33;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var34;
  float *pfVar35;
  undefined8 *puVar36;
  long lVar37;
  int iVar38;
  undefined8 *puVar39;
  undefined8 *puVar40;
  long lVar41;
  double *pdVar42;
  string *psVar43;
  float fVar44;
  float fVar45;
  undefined8 uVar46;
  Matrix *pMVar47;
  float fVar48;
  ACRLController *pAVar49;
  double dVar50;
  Matrix *pMVar51;
  double dVar52;
  float fVar53;
  Matrix *pMVar54;
  float fVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  ACRLController *pAVar60;
  ACRLController *pAVar61;
  float fVar62;
  double dVar63;
  double dVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  LocomotionSource *local_268;
  HandHeldState local_260 [8];
  undefined2 local_258 [4];
  Matrix *local_250;
  long lStack_248;
  undefined8 local_238;
  Matrix *pMStack_230;
  double *local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  double local_208;
  undefined8 uStack_200;
  double local_1f8;
  undefined8 uStack_1f0;
  double local_1e8;
  Matrix *local_1e0;
  Matrix *pMStack_1d8;
  double *pdStack_1d0;
  undefined8 local_1c8;
  double *local_1b0;
  QD1_BI_WBCRLController *pQStack_1a8;
  float local_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  double local_180;
  double dStack_178;
  double local_170;
  double local_168;
  double dStack_160;
  double local_158;
  void *local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  float local_130;
  float fStack_12c;
  float local_128;
  float local_124;
  float fStack_120;
  float local_11c;
  float local_118;
  float fStack_114;
  float local_110;
  double local_100;
  double dStack_f8;
  double local_f0;
  undefined1 local_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  undefined1 uStack_cc;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined1 uStack_c5;
  undefined1 uStack_c4;
  undefined1 uStack_c3;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  undefined1 local_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined1 local_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  long local_98;
  
  lVar32 = *(long *)(this + 0x340);
  local_98 = *(long *)PTR___stack_chk_guard_0027af60;
  std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_1e0,(void *)(lVar32 + 0x10));
  p_Var34 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar32 + 0x18);
  puVar33 = *(undefined8 **)(lVar32 + 0x10);
  if (p_Var34 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1e0);
    if (puVar33 == (undefined8 *)0x0) goto LAB_001b92f0;
    uStack_210 = puVar33[1];
    local_218 = *puVar33;
    uStack_200 = puVar33[3];
    local_208 = (double)puVar33[2];
    uStack_1f0 = puVar33[5];
    local_1f8 = (double)puVar33[4];
    local_1e8 = (double)puVar33[6];
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var34);
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1e0);
    if (puVar33 == (undefined8 *)0x0) {
LAB_001b92f0:
      prVar23 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001b9304 to 001b9307 has its CatchHandler @ 001b935c */
      std::runtime_error::runtime_error(prVar23,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b931c to 001b931f has its CatchHandler @ 001b9348 */
      __cxa_throw(prVar23,PTR_typeinfo_0027bf98,PTR__runtime_error_0027b5b0);
    }
    uStack_210 = puVar33[1];
    local_218 = *puVar33;
    uStack_200 = puVar33[3];
    local_208 = (double)puVar33[2];
    uStack_1f0 = puVar33[5];
    local_1f8 = (double)puVar33[4];
    local_1e8 = (double)puVar33[6];
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var34);
  }
  local_268 = (LocomotionSource *)&local_218;
  if (this[0x14570] != (QD1_BI_WBCRLController)0x0) {
    local_208 = 0.0;
    uStack_200 = 0;
    local_1f8 = 0.0;
    uStack_1f0 = 0;
    local_1e8 = 0.0;
  }
  lVar41 = *(long *)(this + 0x2d0);
  lVar32 = *(long *)(this + 0x14420);
  iVar8 = *(int *)(lVar32 + 0x10);
  iVar9 = *(int *)(lVar32 + 0x14);
  iVar18 = *(int *)(lVar32 + 8);
  iVar38 = *(int *)(lVar32 + 0xc);
  iVar5 = *(int *)(lVar32 + 0x18);
  iVar6 = *(int *)(lVar32 + 0x1c);
  std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_1e0,(void *)(lVar41 + 0x10));
  p_Var34 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar41 + 0x18);
  pdVar42 = *(double **)(lVar41 + 0x10);
  if (p_Var34 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1e0);
    if (pdVar42 == (double *)0x0) goto LAB_001b9370;
    local_100 = *pdVar42;
    dStack_f8 = pdVar42[1];
    uVar11 = *(undefined7 *)(pdVar42 + 6);
    uStack_c9 = *(undefined1 *)((long)pdVar42 + 0x37);
    uVar12 = *(undefined7 *)(pdVar42 + 7);
    uStack_c1 = *(undefined1 *)((long)pdVar42 + 0x3f);
    uVar13 = *(undefined7 *)(pdVar42 + 8);
    uStack_b9 = *(undefined1 *)((long)pdVar42 + 0x47);
    uVar14 = *(undefined7 *)(pdVar42 + 9);
    uStack_b1 = *(undefined1 *)((long)pdVar42 + 0x4f);
    local_f0 = pdVar42[2];
    local_d0 = (undefined1)uVar11;
    uStack_cf = (undefined1)((uint7)uVar11 >> 8);
    uStack_ce = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_cd = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_cc = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_cb = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_ca = (undefined1)((uint7)uVar11 >> 0x30);
    uStack_c8 = (undefined1)uVar12;
    uStack_c7 = (undefined1)((uint7)uVar12 >> 8);
    uStack_c6 = (undefined1)((uint7)uVar12 >> 0x10);
    uStack_c5 = (undefined1)((uint7)uVar12 >> 0x18);
    uStack_c4 = (undefined1)((uint7)uVar12 >> 0x20);
    uStack_c3 = (undefined1)((uint7)uVar12 >> 0x28);
    uStack_c2 = (undefined1)((uint7)uVar12 >> 0x30);
    local_c0 = (undefined1)uVar13;
    uStack_bf = (undefined1)((uint7)uVar13 >> 8);
    uStack_be = (undefined1)((uint7)uVar13 >> 0x10);
    uStack_bd = (undefined1)((uint7)uVar13 >> 0x18);
    uStack_bc = (undefined1)((uint7)uVar13 >> 0x20);
    uStack_bb = (undefined1)((uint7)uVar13 >> 0x28);
    uStack_ba = (undefined1)((uint7)uVar13 >> 0x30);
    local_b8 = (undefined1)uVar14;
    uStack_b7 = (undefined1)((uint7)uVar14 >> 8);
    uStack_b6 = (undefined1)((uint7)uVar14 >> 0x10);
    uStack_b5 = (undefined1)((uint7)uVar14 >> 0x18);
    uStack_b4 = (undefined1)((uint7)uVar14 >> 0x20);
    uStack_b3 = (undefined1)((uint7)uVar14 >> 0x28);
    uStack_b2 = (undefined1)((uint7)uVar14 >> 0x30);
  }
  else {
    if (*PTR___libc_single_threaded_0027b868 == '\0') {
      FUN_002425a0(1,p_Var34 + 8);
    }
    else {
      *(int *)(p_Var34 + 8) = *(int *)(p_Var34 + 8) + 1;
    }
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1e0);
    if (pdVar42 == (double *)0x0) {
LAB_001b9370:
      prVar23 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001b9384 to 001b9387 has its CatchHandler @ 001b93dc */
      std::runtime_error::runtime_error(prVar23,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b939c to 001b939f has its CatchHandler @ 001b93c8 */
      __cxa_throw(prVar23,PTR_typeinfo_0027bf98,PTR__runtime_error_0027b5b0);
    }
    local_100 = *pdVar42;
    dStack_f8 = pdVar42[1];
    uVar11 = *(undefined7 *)(pdVar42 + 6);
    uStack_c9 = *(undefined1 *)((long)pdVar42 + 0x37);
    uVar12 = *(undefined7 *)(pdVar42 + 7);
    uStack_c1 = *(undefined1 *)((long)pdVar42 + 0x3f);
    uVar13 = *(undefined7 *)(pdVar42 + 8);
    uStack_b9 = *(undefined1 *)((long)pdVar42 + 0x47);
    uVar14 = *(undefined7 *)(pdVar42 + 9);
    uStack_b1 = *(undefined1 *)((long)pdVar42 + 0x4f);
    local_f0 = pdVar42[2];
    local_d0 = (undefined1)uVar11;
    uStack_cf = (undefined1)((uint7)uVar11 >> 8);
    uStack_ce = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_cd = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_cc = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_cb = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_ca = (undefined1)((uint7)uVar11 >> 0x30);
    uStack_c8 = (undefined1)uVar12;
    uStack_c7 = (undefined1)((uint7)uVar12 >> 8);
    uStack_c6 = (undefined1)((uint7)uVar12 >> 0x10);
    uStack_c5 = (undefined1)((uint7)uVar12 >> 0x18);
    uStack_c4 = (undefined1)((uint7)uVar12 >> 0x20);
    uStack_c3 = (undefined1)((uint7)uVar12 >> 0x28);
    uStack_c2 = (undefined1)((uint7)uVar12 >> 0x30);
    local_c0 = (undefined1)uVar13;
    uStack_bf = (undefined1)((uint7)uVar13 >> 8);
    uStack_be = (undefined1)((uint7)uVar13 >> 0x10);
    uStack_bd = (undefined1)((uint7)uVar13 >> 0x18);
    uStack_bc = (undefined1)((uint7)uVar13 >> 0x20);
    uStack_bb = (undefined1)((uint7)uVar13 >> 0x28);
    uStack_ba = (undefined1)((uint7)uVar13 >> 0x30);
    local_b8 = (undefined1)uVar14;
    uStack_b7 = (undefined1)((uint7)uVar14 >> 8);
    uStack_b6 = (undefined1)((uint7)uVar14 >> 0x10);
    uStack_b5 = (undefined1)((uint7)uVar14 >> 0x18);
    uStack_b4 = (undefined1)((uint7)uVar14 >> 0x20);
    uStack_b3 = (undefined1)((uint7)uVar14 >> 0x28);
    uStack_b2 = (undefined1)((uint7)uVar14 >> 0x30);
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var34);
  }
  pQVar24 = *(Quaternion **)(this + 0x14420);
  lVar41 = *(long *)(this + 0x68);
  lVar32 = *(long *)(this + 0x78) + (long)iVar18 * 4;
  *(float *)(*(long *)(this + 0x78) + (long)iVar18 * 4) =
       (float)local_f0 * *(float *)(pQVar24 + 0x2c);
  *(float *)(lVar32 + 4) = -((float)dStack_f8 * *(float *)(pQVar24 + 0x2c));
  *(float *)(lVar32 + 8) = *(float *)(pQVar24 + 0x2c) * (float)local_100;
  _local_190 = CONCAT44((float)(double)CONCAT17(uStack_c1,
                                                CONCAT16(uStack_c2,
                                                         CONCAT15(uStack_c3,
                                                                  CONCAT14(uStack_c4,
                                                                           CONCAT13(uStack_c5,
                                                                                    CONCAT12(
                                                  uStack_c6,CONCAT11(uStack_c7,uStack_c8))))))),
                        (float)(double)CONCAT17(uStack_c9,
                                                CONCAT16(uStack_ca,
                                                         CONCAT15(uStack_cb,
                                                                  CONCAT14(uStack_cc,
                                                                           CONCAT13(uStack_cd,
                                                                                    CONCAT12(
                                                  uStack_ce,CONCAT11(uStack_cf,local_d0))))))));
  _local_188 = CONCAT44((float)(double)CONCAT17(uStack_b1,
                                                CONCAT16(uStack_b2,
                                                         CONCAT15(uStack_b3,
                                                                  CONCAT14(uStack_b4,
                                                                           CONCAT13(uStack_b5,
                                                                                    CONCAT12(
                                                  uStack_b6,CONCAT11(uStack_b7,local_b8))))))),
                        (float)(double)CONCAT17(uStack_b9,
                                                CONCAT16(uStack_ba,
                                                         CONCAT15(uStack_bb,
                                                                  CONCAT14(uStack_bc,
                                                                           CONCAT13(uStack_bd,
                                                                                    CONCAT12(
                                                  uStack_be,CONCAT11(uStack_bf,local_c0))))))));
  RLControllerBase::PitchOffsetQuaternion
            ((RLControllerBase *)&local_190,pQVar24,*(float *)(lVar41 + 0xb0),
             *(float *)(lVar41 + 0xb4));
  fVar55 = local_128 + local_128;
  local_150 = (void *)0x0;
  fVar66 = local_130 + local_130;
  fVar65 = fStack_12c + fStack_12c;
  local_148 = 0xbf800000;
  fVar53 = local_128 * fVar55;
  local_11c = fStack_12c * fVar55;
  fVar45 = fVar66 * local_130;
  fVar44 = fStack_12c * fVar65;
  fVar48 = fVar66 * local_130;
  fVar62 = local_130 * fVar65 - local_124 * fVar55;
  fStack_12c = local_130 * fVar65 + local_124 * fVar55;
  fStack_114 = local_11c - local_124 * fVar66;
  local_118 = local_130 * fVar55 + local_124 * fVar65;
  local_11c = local_11c + local_124 * fVar66;
  local_128 = local_130 * fVar55 - local_124 * fVar65;
  local_130 = 1.0 - (fVar44 + fVar53);
  fStack_120 = 1.0 - (fVar53 + fVar45);
  local_110 = 1.0 - (fVar44 + fVar48);
  lVar32 = *(long *)(this + 0x78) + (long)iVar38 * 4;
  psVar43 = *(string **)(*(long *)(this + 0x58) + 0x48);
  ppVar2 = (pthread_rwlock_t *)(psVar43 + 0x20);
  lVar41 = *(long *)(this + 0x14420);
  *(float *)(*(long *)(this + 0x78) + (long)iVar38 * 4) =
       local_118 * 0.0 + fStack_114 * 0.0 + local_110 * -1.0;
  *(float *)(lVar32 + 4) = -(local_11c * -1.0) - (fVar62 * 0.0 + fStack_120 * 0.0);
  *(float *)(lVar32 + 8) = local_130 * 0.0 + fStack_12c * 0.0 + local_128 * -1.0;
  local_124 = fVar62;
  do {
    iVar18 = pthread_rwlock_rdlock(ppVar2);
  } while (iVar18 == 0xb);
  if (iVar18 == 0x23) goto LAB_001b92e8;
                    /* try { // try from 001b8304 to 001b8307 has its CatchHandler @ 001b93b4 */
  std::__cxx11::string::string((string *)&local_150,psVar43);
  pthread_rwlock_unlock(ppVar2);
  __s2 = local_150;
  lVar32 = *(long *)(lVar41 + 0x160);
  lVar41 = lVar41 + 0x158;
  if (lVar32 == 0) {
LAB_001b8788:
    std::__cxx11::string::_M_dispose((string *)&local_150);
    dVar57 = local_1f8;
    dVar59 = local_208;
    if (0.0 < local_208) {
      fVar45 = *(float *)(*(long *)(this + 0x14420) + 0x88);
      cVar17 = ACRLController::ShouldApplyCommandScale((ACRLController *)this,local_268);
      if (cVar17 != '\0') {
        dVar59 = ABS(dVar59) * (double)fVar45;
        dVar63 = *(double *)(*(long *)(this + 0x14420) + 0x38);
        goto LAB_001b87d0;
      }
LAB_001b88a8:
      lVar32 = *(long *)(this + 0x14420);
      dVar59 = (double)fVar45 * dVar59;
      dVar63 = *(double *)(lVar32 + 0x30);
      if ((*(double *)(lVar32 + 0x30) <= dVar59) &&
         (dVar63 = *(double *)(lVar32 + 0x38), dVar59 <= *(double *)(lVar32 + 0x38))) {
        dVar63 = dVar59;
      }
      local_170 = *(double *)(lVar32 + 0x40);
      if ((*(double *)(lVar32 + 0x40) <= dVar57) &&
         (local_170 = *(double *)(lVar32 + 0x48), dVar57 <= *(double *)(lVar32 + 0x48))) {
        local_170 = dVar57;
      }
    }
    else {
      fVar45 = *(float *)(*(long *)(this + 0x14420) + 0x8c);
      cVar17 = ACRLController::ShouldApplyCommandScale((ACRLController *)this,local_268);
      if (cVar17 == '\0') goto LAB_001b88a8;
      dVar59 = ABS(dVar59) * (double)fVar45;
      dVar63 = *(double *)(*(long *)(this + 0x14420) + 0x30);
LAB_001b87d0:
      dVar63 = dVar63 * dVar59;
      if (0.0 < dVar57) {
        local_170 = *(double *)(*(long *)(this + 0x14420) + 0x48) * ABS(dVar57);
      }
      else {
        local_170 = *(double *)(*(long *)(this + 0x14420) + 0x40) * ABS(dVar57);
      }
    }
    if (this[0x14800] != (QD1_BI_WBCRLController)0x0) {
      local_170 = 0.0;
      *(int *)(this + 0x14804) = *(int *)(this + 0x14804) + 1;
      dVar63 = 0.0;
    }
    if (*(long *)(this + 0x14440) == 0) {
      dVar59 = *(double *)(*(long *)(this + 0x14420) + 0x50) * local_1e8;
      if (dVar59 < 0.0) {
        dStack_178 = -0.0;
      }
      else {
        dStack_178 = DAT_00248910;
        if (dVar59 <= DAT_002488c0) {
          dStack_178 = -dVar59;
        }
      }
      dVar59 = 1.0;
      if (0.0 <= (dVar63 - *(double *)(this + 0x144c0)) * *(double *)(this + 0x144c0))
      goto LAB_001b8acc;
LAB_001b8868:
      lVar32 = *(long *)(this + 0x14420);
      dVar57 = *(double *)(lVar32 + 0x180);
    }
    else {
      dVar59 = 0.5;
      dStack_178 = 0.0;
      if ((dVar63 - *(double *)(this + 0x144c0)) * *(double *)(this + 0x144c0) < 0.0)
      goto LAB_001b8868;
LAB_001b8acc:
      lVar32 = *(long *)(this + 0x14420);
      dVar57 = *(double *)(lVar32 + 0x188);
    }
    dVar50 = *(double *)(lVar32 + 400);
    local_1c8 = this + 0x14500;
    pMStack_1d8 = (Matrix *)(this + 0x144c0);
    *(undefined8 *)(this + 0x14508) = *(undefined8 *)(this + 0x144c8);
    *(undefined8 *)(this + 0x14500) = *(undefined8 *)(this + 0x144c0);
    lVar32 = *(long *)(this + 0x14420);
    fVar45 = *(float *)(lVar32 + 0x60);
    *(undefined8 *)(this + 0x14510) = *(undefined8 *)(this + 0x144d0);
    dVar64 = *(double *)(lVar32 + 0x38) - ABS(local_170) * (double)fVar45;
    if (dVar64 <= 0.0) {
      dVar64 = 0.0;
    }
    local_180 = dVar63;
    if (dVar64 < ABS(dVar63)) {
      local_180 = -dVar64;
      if ((-dVar64 <= dVar63) && (local_180 = dVar64, dVar63 <= dVar64)) {
        local_180 = dVar63;
      }
      dVar57 = dVar57 * (double)*(float *)(lVar32 + 100);
    }
    *(double *)(this + 0x144e8) = dStack_178 - *(double *)(this + 0x144c8);
    *(double *)(this + 0x144e0) = local_180 - *(double *)(this + 0x144c0);
    dVar64 = *(double *)(this + 0x144d0);
    dVar63 = local_170 - dVar64;
    *(double *)(this + 0x144f0) = dVar63;
    if (dVar63 <= 0.0) {
      if (dVar63 < 0.0) {
        dVar64 = -dVar64;
      }
      else {
        dVar64 = dVar64 * 0.0;
      }
    }
    lVar32 = *(long *)(this + 0x14420);
    dVar64 = dVar64 / *(double *)(lVar32 + 0x58);
    if (dVar64 < 0.0) {
      dVar64 = 0.0;
      dVar58 = 3.0;
    }
    else {
      dVar58 = 1.0;
      if (1.0 < dVar64) {
        dVar64 = 1.0;
      }
      else {
        dVar58 = 3.0 - dVar64 * 2.0;
      }
    }
    dVar56 = *(double *)(this + 0x144e0);
    local_158 = (double)*(float *)(*(long *)(this + 0x68) + 0x24);
    if (!NAN(dVar56)) {
      dVar56 = (double)(int)((uint)(dVar56 != 0.0 && dVar56 >= 0.0) - (uint)(dVar56 < 0.0));
    }
    dVar52 = *(double *)(this + 0x144e8);
    local_168 = dVar57 * dVar56 * local_158;
    if (!NAN(dVar52)) {
      dVar52 = (double)(int)((uint)(dVar52 != 0.0 && dVar52 >= 0.0) - (uint)(dVar52 < 0.0));
    }
    dStack_160 = dVar59 * dVar50 * dVar52 * local_158;
    if (!NAN(dVar63)) {
      dVar63 = (double)(int)((uint)(dVar63 != 0.0 && dVar63 >= 0.0) - (uint)(dVar63 < 0.0));
    }
    pdStack_1d0 = &local_180;
    local_158 = (*(double *)(lVar32 + 0x1c8) -
                dVar58 * (*(double *)(lVar32 + 0x1c8) - *(double *)(lVar32 + 0x1d0)) * dVar64 *
                         dVar64) * dVar63 * local_158;
    *(double *)(this + 0x144c8) = dStack_160 + *(double *)(this + 0x144c8);
    *(double *)(this + 0x144c0) = local_168 + *(double *)(this + 0x144c0);
    *(double *)(this + 0x144d0) = *(double *)(this + 0x144d0) + local_158;
    local_1b0 = pdStack_1d0;
    pQStack_1a8 = local_1c8;
    Eigen::internal::
    call_dense_assignment_loop<Eigen::Matrix<double,3,1,0,3,1>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>,Eigen::internal::assign_op<double,double>>
              (pMStack_1d8,(CwiseBinaryOp *)&local_1e0,(assign_op *)&local_238);
    dVar57 = *(double *)(this + 0x144c8);
    pAVar61 = *(ACRLController **)(this + 0x144c0);
    dVar59 = *(double *)(this + 0x144d0);
    local_258[0] = 1;
    if (0.0 < dVar57) {
      dVar57 = 0.0;
    }
    ::mc::api::GetMotionExecGuardState((MotionExecGuardState *)local_258);
    if (DAT_002488f0 <= ABS(local_208)) {
      *(undefined4 *)(this + 0x14574) = *(undefined4 *)(*(long *)(this + 0x14420) + 0x2b8);
      aima::mc::runner::rl::t1::ArmDragLocomotion::ResetPushState();
    }
    else if (0 < *(int *)(this + 0x14574)) {
      *(int *)(this + 0x14574) = *(int *)(this + 0x14574) + -1;
    }
    local_238 = (Matrix *)0x0;
    pMStack_230 = (Matrix *)0x0;
    local_228 = (double *)0x0;
    uStack_220 = 0;
    pAVar60 = pAVar61;
    if (this[0x14570] == (QD1_BI_WBCRLController)0x0) {
      cVar17 = false;
      if (local_258[0]._0_1_ != (MotionExecGuardState)0x0) {
        bVar16 = false;
        if (*(int *)(this + 0x14574) == 0) {
          bVar16 = ABS(*(double *)(this + 0x144c0)) < DAT_002488f0;
        }
        FUN_001b0ad0((_Sp_locker *)&local_1e0,*(undefined8 *)(this + 0x148));
                    /* try { // try from 001b8d5c to 001b8d5f has its CatchHandler @ 001b9334 */
        cVar17 = aima::mc::runner::rl::t1::ArmDragLocomotion::UpdateForwardYaw
                           ((JointStateArray *)(this + 0x14590),(ArmDragOutput *)&local_1e0);
        std::vector<mc::data::JointState,std::allocator<mc::data::JointState>>::~vector
                  ((vector<mc::data::JointState,std::allocator<mc::data::JointState>> *)&local_1e0);
        if (cVar17 == '\0') {
          if (this[0x14588] == (QD1_BI_WBCRLController)0x0) {
            pAVar60 = *(ACRLController **)(this + 0x144c0);
          }
          else {
            pAVar60 = *(ACRLController **)(this + 0x14578);
            *(ACRLController **)(this + 0x144c0) = pAVar60;
            this[0x14588] = (QD1_BI_WBCRLController)0x0;
            pAVar61 = pAVar60;
          }
          if (this[0x14589] == (QD1_BI_WBCRLController)0x0) {
            dVar63 = *(double *)(this + 0x144d0);
          }
          else {
            dVar63 = *(double *)(this + 0x14580);
            *(double *)(this + 0x144d0) = dVar63;
            this[0x14589] = (QD1_BI_WBCRLController)0x0;
            dVar59 = dVar63;
          }
          *(ACRLController **)(this + 0x14578) = pAVar60;
          *(double *)(this + 0x14580) = dVar63;
          pAVar60 = pAVar61;
        }
        else {
          lVar32 = *(long *)(this + 0x14420);
          fVar45 = *(float *)(lVar32 + 0x60);
          if (local_238._0_1_ == (assign_op)0x0) {
            if (this[0x14588] == (QD1_BI_WBCRLController)0x0) {
              *(undefined8 *)(this + 0x14578) = *(undefined8 *)(this + 0x144c0);
            }
            else {
              pAVar61 = *(ACRLController **)(this + 0x14578);
              *(ACRLController **)(this + 0x144c0) = pAVar61;
              this[0x14588] = (QD1_BI_WBCRLController)0x0;
              *(ACRLController **)(this + 0x14578) = pAVar61;
            }
          }
          else if (bVar16 || local_238._1_1_ != '\x01') {
            pMVar54 = *(Matrix **)(lVar32 + 0x70);
            pMVar47 = (Matrix *)((double)pMVar54 - (double)fVar45 * ABS(dVar59));
            local_250 = (Matrix *)-(double)pMVar47;
            if ((double)pMVar47 <= 0.0) {
              pMVar47 = (Matrix *)0x0;
              local_250 = (Matrix *)0x8000000000000000;
            }
            pMVar51 = *(Matrix **)(lVar32 + 0x68);
            if (((double)*(Matrix **)(lVar32 + 0x68) <= (double)pMStack_230) &&
               (pMVar51 = pMVar54, (double)pMStack_230 <= (double)pMVar54)) {
              pMVar51 = pMStack_230;
            }
            if (((double)local_250 <= (double)pMVar51) &&
               (local_250 = pMVar47, (double)pMVar51 <= (double)pMVar47)) {
              local_250 = pMVar51;
            }
            local_1e0 = *(Matrix **)(this + 0x14578);
            if (0.0 <= (double)local_1e0 * ((double)local_250 - (double)local_1e0)) {
              dVar63 = *(double *)(lVar32 + 0x188);
            }
            else {
              dVar63 = *(double *)(lVar32 + 0x180);
            }
            if ((double)pMVar47 < ABS((double)pMVar51)) {
              dVar63 = dVar63 * (double)*(float *)(lVar32 + 100);
            }
            dVar63 = (double)*(float *)(*(long *)(this + 0x68) + 0x24) * dVar63;
            pAVar61 = (ACRLController *)
                      ((double)local_1e0 +
                      (double)((ulong)dVar63 ^
                              ((ulong)dVar63 ^ (ulong)((double)local_250 - (double)local_1e0)) &
                              0x8000000000000000));
            if ((double)local_1e0 < (double)local_250) {
              p_Var28 = (_Sp_locker *)&local_1e0;
              pMVar47 = local_1e0;
            }
            else {
              p_Var28 = (_Sp_locker *)&local_250;
              pMVar47 = local_250;
            }
            p_Var4 = (_Sp_locker *)&local_1e0;
            if ((double)local_1e0 <= (double)local_250) {
              p_Var4 = (_Sp_locker *)&local_250;
            }
            if ((double)pAVar61 < (double)pMVar47) {
              pAVar61 = *(ACRLController **)p_Var28;
            }
            else if ((double)*(ACRLController **)p_Var4 < (double)pAVar61) {
              pAVar61 = *(ACRLController **)p_Var4;
            }
            *(ACRLController **)(this + 0x14578) = pAVar61;
            if (local_238._1_1_ == '\0') {
              this[0x14588] = (QD1_BI_WBCRLController)0x1;
            }
          }
          if (local_238._2_1_ == '\0') {
            if (this[0x14589] == (QD1_BI_WBCRLController)0x0) {
              *(undefined8 *)(this + 0x14580) = *(undefined8 *)(this + 0x144d0);
            }
            else {
              dVar59 = *(double *)(this + 0x14580);
              *(double *)(this + 0x144d0) = dVar59;
              this[0x14589] = (QD1_BI_WBCRLController)0x0;
              *(double *)(this + 0x14580) = dVar59;
            }
          }
          else {
            pMVar47 = (Matrix *)(*(double *)(lVar32 + 0x58) * (double)local_228);
            local_250 = *(Matrix **)(lVar32 + 0x78);
            if (((double)*(Matrix **)(lVar32 + 0x78) <= (double)pMVar47) &&
               (local_250 = *(Matrix **)(lVar32 + 0x80),
               (double)pMVar47 <= (double)*(Matrix **)(lVar32 + 0x80))) {
              local_250 = pMVar47;
            }
            local_1e0 = *(Matrix **)(this + 0x14580);
            dVar59 = (double)local_250 - (double)local_1e0;
            pMVar47 = local_1e0;
            if ((dVar59 == 0.0 || 0.0 > dVar59) &&
               (pMVar47 = (Matrix *)-(double)local_1e0, 0.0 <= dVar59)) {
              pMVar47 = (Matrix *)((double)local_1e0 * 0.0);
            }
            dVar63 = (double)pMVar47 / *(double *)(lVar32 + 0x58);
            if (dVar63 < 0.0) {
              dVar63 = 0.0;
              dVar64 = 3.0;
            }
            else {
              dVar64 = 1.0;
              if (1.0 < dVar63) {
                dVar63 = 1.0;
              }
              else {
                dVar64 = 3.0 - dVar63 * 2.0;
              }
            }
            dVar63 = (double)*(float *)(*(long *)(this + 0x68) + 0x24) *
                     (*(double *)(lVar32 + 0x1c8) -
                     dVar64 * (*(double *)(lVar32 + 0x1c8) - *(double *)(lVar32 + 0x1d0)) * dVar63 *
                              dVar63);
            dVar59 = (double)local_1e0 +
                     (double)((ulong)dVar63 ^ ((ulong)dVar63 ^ (ulong)dVar59) & 0x8000000000000000);
            if ((double)local_1e0 < (double)local_250) {
              p_Var28 = (_Sp_locker *)&local_1e0;
              pMVar47 = local_1e0;
            }
            else {
              p_Var28 = (_Sp_locker *)&local_250;
              pMVar47 = local_250;
            }
            p_Var4 = (_Sp_locker *)&local_1e0;
            if ((double)local_1e0 <= (double)local_250) {
              p_Var4 = (_Sp_locker *)&local_250;
            }
            if (dVar59 < (double)pMVar47) {
              dVar59 = *(double *)p_Var28;
            }
            else if (*(double *)p_Var4 < dVar59) {
              dVar59 = *(double *)p_Var4;
            }
            *(double *)(this + 0x14580) = dVar59;
            this[0x14589] = (QD1_BI_WBCRLController)0x1;
          }
          pAVar49 = (ACRLController *)(*(double *)(lVar32 + 0x70) - (double)fVar45 * ABS(dVar59));
          pAVar60 = (ACRLController *)-(double)pAVar49;
          if ((double)pAVar49 <= 0.0) {
            pAVar49 = (ACRLController *)0x0;
            pAVar60 = (ACRLController *)0x8000000000000000;
          }
          if (((double)pAVar60 <= (double)pAVar61) &&
             (pAVar60 = pAVar49, (double)pAVar61 <= (double)pAVar49)) {
            pAVar60 = pAVar61;
          }
        }
      }
    }
    else {
      cVar17 = false;
    }
    lVar32 = *(long *)(*(long *)(this + 0x58) + 0x48);
    ppVar2 = (pthread_rwlock_t *)(lVar32 + 0x78);
    do {
      iVar18 = pthread_rwlock_rdlock(ppVar2);
    } while (iVar18 == 0xb);
    if (iVar18 == 0x23) {
LAB_001b92e8:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(0x23);
    }
                    /* try { // try from 001b8fc0 to 001b8fc3 has its CatchHandler @ 001b93a0 */
    std::__cxx11::string::string((string *)&local_150,(string *)(lVar32 + 0x58));
    pthread_rwlock_unlock(ppVar2);
    iVar18 = std::__cxx11::string::compare((string *)&local_150,"BIPED_RECORD_UPPER");
    std::__cxx11::string::_M_dispose((string *)&local_150);
    dVar63 = *(double *)(*(long *)(this + 0x14420) + 0x2a8);
    dVar64 = *(double *)(*(long *)(this + 0x14420) + 0x2b0);
    FUN_001b0ad0((vector<mc::data::JointState,std::allocator<mc::data::JointState>> *)&local_250,
                 *(undefined8 *)(this + 0x228));
    if (((int)(lStack_248 - (long)local_250 >> 6) < 5) ||
       (lVar32 = *(long *)(*(long *)(this + 0x7e0) + 0xc0),
       (int)(*(long *)(*(long *)(this + 0x7e0) + 200) - lVar32 >> 2) < 5)) {
      bVar25 = false;
      bVar16 = false;
      bVar15 = false;
    }
    else {
      dVar58 = *(double *)(local_250 + 0x68) - (double)*(float *)(lVar32 + 4);
      dVar50 = *(double *)(local_250 + 0x128) - (double)*(float *)(lVar32 + 0x10);
      bVar15 = dVar63 < dVar58 || dVar58 < -dVar64;
      if (dVar63 < dVar50) {
        bVar25 = true;
        bVar16 = true;
      }
      else {
        bVar16 = dVar50 < -dVar64;
        bVar25 = bVar15 || bVar16;
      }
    }
    if ((((iVar18 == 0) || (this[0x14570] != (QD1_BI_WBCRLController)0x0)) ||
        (local_258[0]._0_1_ == (MotionExecGuardState)0x0)) ||
       (this[0x147f3] == (QD1_BI_WBCRLController)0x0 && !bVar25)) {
                    /* try { // try from 001b90a4 to 001b9147 has its CatchHandler @ 001b9320 */
      ::mc::api::ClearHandHeldState();
    }
    else {
      pMStack_1d8 = pMStack_230;
      local_1e0 = local_238;
      pdStack_1d0 = local_228;
      local_1c8._0_1_ = (byte)uStack_220;
      local_1c8._1_1_ = (byte)((ulong)uStack_220 >> 8);
      local_1c8._0_1_ = bVar15 | (byte)local_1c8;
      local_1c8._1_1_ = bVar16 | local_1c8._1_1_;
      local_1c8._2_6_ = (undefined6)((ulong)uStack_220 >> 0x10);
      local_260[0] = (HandHeldState)t1::MakeHandHeldState((ArmDragOutput *)&local_1e0);
      ::mc::api::SetHandHeldState(local_260);
    }
    ::mc::api::SetMotionExecGuardArmDragActive((bool)cVar17);
    std::vector<mc::data::JointState,std::allocator<mc::data::JointState>>::~vector
              ((vector<mc::data::JointState,std::allocator<mc::data::JointState>> *)&local_250);
    dVar64 = ABS((double)pAVar60);
    dVar63 = ABS(dVar59);
    lVar32 = 0;
    if (dVar57 == 0.0) goto LAB_001b83ec;
  }
  else {
    uVar20 = CONCAT44(uStack_144,local_148);
    lVar37 = lVar41;
    do {
      while( true ) {
        uVar31 = *(ulong *)(lVar32 + 0x28);
        sVar3 = uVar31;
        if (uVar20 < uVar31) {
          sVar3 = uVar20;
        }
        if ((sVar3 != 0) && (iVar18 = memcmp(*(void **)(lVar32 + 0x20),__s2,sVar3), iVar18 != 0))
        break;
        lVar29 = uVar31 - uVar20;
        if (lVar29 < 0x80000000) {
          if (lVar29 < -0x80000000) goto LAB_001b8778;
          iVar18 = (int)lVar29;
          if (iVar18 != 0) break;
        }
LAB_001b8368:
        plVar1 = (long *)(lVar32 + 0x10);
        lVar37 = lVar32;
        lVar32 = *plVar1;
        if (*plVar1 == 0) goto LAB_001b8374;
      }
      if (-1 < iVar18) goto LAB_001b8368;
LAB_001b8778:
      lVar32 = *(long *)(lVar32 + 0x18);
    } while (lVar32 != 0);
LAB_001b8374:
    if (lVar37 == lVar41) goto LAB_001b8788;
    uVar31 = *(ulong *)(lVar37 + 0x28);
    sVar3 = uVar31;
    if (uVar20 < uVar31) {
      sVar3 = uVar20;
    }
    if ((sVar3 == 0) || (iVar18 = memcmp(__s2,*(void **)(lVar37 + 0x20),sVar3), iVar18 == 0)) {
      lVar32 = uVar20 - uVar31;
      if (lVar32 < 0x80000000) {
        if (lVar32 < -0x80000000) goto LAB_001b8788;
        iVar18 = (int)lVar32;
        if (iVar18 != 0) goto LAB_001b8784;
      }
    }
    else {
LAB_001b8784:
      if (iVar18 < 0) goto LAB_001b8788;
    }
    dVar63 = 0.0;
    std::__cxx11::string::_M_dispose((string *)&local_150);
    ::mc::api::SetMotionExecGuardArmDragActive(false);
    dVar64 = 0.0;
    ::mc::api::ClearHandHeldState();
    pAVar60 = (ACRLController *)0x0;
    dVar59 = 0.0;
    dVar57 = 0.0;
LAB_001b83ec:
    lVar32 = *(long *)(this + 83000) + 1;
  }
  *(long *)(this + 83000) = lVar32;
  CalculateDelta(this);
  iVar18 = *(int *)(this + 0x1456c);
  if (0 < iVar18) {
    *(int *)(this + 0x1456c) = iVar18 + -1;
    *(undefined8 *)(this + 0x14538) = 0;
    *(undefined8 *)(this + 0x14540) = 0;
    *(undefined8 *)(this + 0x14558) = 0;
    *(undefined8 *)(this + 0x14560) = 0;
    *(undefined4 *)(this + 0x14568) = 0;
  }
  if (dVar64 < DAT_00248918) {
    bVar16 = ABS(*(double *)(this + 0x14548)) < *(double *)(*(long *)(this + 0x14420) + 0xe8);
  }
  else {
    bVar16 = false;
  }
  if (dVar63 < DAT_00248918) {
    bVar25 = ABS(*(double *)(this + 0x14550)) < *(double *)(*(long *)(this + 0x14420) + 0x100);
  }
  else {
    bVar25 = false;
  }
  if (0 < iVar18) goto LAB_001b8458;
  lVar32 = *(long *)(this + 0x14420);
  dVar64 = *(double *)(this + 0x14538);
  dVar50 = *(double *)(lVar32 + 0x138);
  dVar63 = -dVar50;
  if ((-dVar50 <= dVar64) && (dVar63 = dVar50, dVar64 <= dVar50)) {
    dVar63 = dVar64;
  }
  iVar18 = *(int *)(lVar32 + 0x140);
  *(double *)(this + 0x14538) = dVar63;
  dVar64 = DAT_002488a8;
  if (bVar16 == false) {
    *(undefined8 *)(this + 0x14538) = 0;
    *(undefined8 *)(this + 0x14560) = 0;
    *(undefined4 *)(this + 0x14568) = 0;
  }
  else {
    dVar50 = *(double *)(lVar32 + 0xf0);
    iVar38 = *(int *)(this + 0x14568);
    if (iVar18 < 1) {
      iVar18 = 1;
    }
    *(int *)(this + 0x14568) = iVar38 + 1;
    iVar10 = 0;
    if (iVar18 != 0) {
      iVar10 = iVar38 / iVar18;
    }
    if (ABS(dVar50) < dVar64) {
      dVar63 = 0.0;
      *(undefined8 *)(this + 0x14538) = 0;
      if (iVar38 == iVar10 * iVar18) goto LAB_001b8970;
LAB_001b9170:
      dVar63 = *(double *)(this + 0x14560);
    }
    else {
      *(double *)(this + 0x14538) = dVar63;
      if (iVar38 != iVar10 * iVar18) goto LAB_001b9170;
LAB_001b8970:
      dVar64 = *(double *)(lVar32 + 0xf0) * dVar63 -
               *(double *)(lVar32 + 0xf8) * *(double *)(this + 0x14548);
      dVar50 = ABS(dVar63) * *(double *)(lVar32 + 0x128);
      dVar63 = -*(double *)(lVar32 + 0x110) - dVar50;
      if ((dVar63 <= dVar64) && (dVar63 = *(double *)(lVar32 + 0x110) + dVar50, dVar64 <= dVar63)) {
        dVar63 = dVar64;
      }
      *(double *)(this + 0x14560) = dVar63;
    }
    pAVar60 = (ACRLController *)((double)pAVar60 - dVar63);
  }
  if (bVar25 == false) {
    *(undefined8 *)(this + 0x14540) = 0;
    *(undefined8 *)(this + 0x14558) = 0;
  }
  else {
    dVar64 = (dVar59 - *(double *)(this + 0x14550)) + *(double *)(this + 0x14558);
    *(double *)(this + 0x14558) = dVar64;
    dVar50 = *(double *)(lVar32 + 0x120);
    dVar63 = -dVar50;
    if ((-dVar50 <= dVar64) && (dVar63 = dVar50, dVar64 <= dVar50)) {
      dVar63 = dVar64;
    }
    *(double *)(this + 0x14558) = dVar63;
    dVar50 = *(double *)(lVar32 + 0x118);
    dVar63 = dVar63 * *(double *)(lVar32 + 0x108);
    dVar64 = -dVar50;
    if ((-dVar50 <= dVar63) && (dVar64 = dVar50, dVar63 <= dVar50)) {
      dVar64 = dVar63;
    }
    dVar59 = dVar59 + dVar64;
  }
LAB_001b8458:
  ACRLController::PublishMovingCmdStateWithOdom(pAVar60,dVar57,dVar59,this,bVar16,bVar25,1);
  lVar41 = *(long *)(this + 0x14420);
  lVar32 = *(long *)(this + 0x68);
  dVar63 = *(double *)(lVar41 + 0x1b8);
  pfVar35 = *(float **)(this + 0x78);
  iVar18 = *(int *)(lVar32 + 0x30);
  pfVar35[iVar8] =
       (float)(((double)pAVar60 + *(double *)(lVar41 + 0x1b0)) * (double)*(float *)(lVar41 + 0x28));
  pfVar35[(long)iVar8 + 1] = (float)((double)*(float *)(lVar41 + 0x28) * dVar57);
  pfVar35[(long)iVar8 + 2] = (float)((dVar59 + dVar63) * (double)*(float *)(lVar41 + 0x2c));
  if (0 < iVar18) {
    lVar37 = 0;
    iVar38 = 0;
    puVar33 = *(undefined8 **)(lVar32 + 0xb8);
    lVar29 = *(long *)(lVar32 + 0xc0) - (long)puVar33 >> 5;
    do {
      if (lVar29 == lVar37) {
        auVar67 = std::__throw_out_of_range_fmt
                            ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                             ,lVar29,lVar29);
        goto LAB_001b92e4;
      }
      lVar19 = FUN_001af3b0(*puVar33,puVar33[1],&DAT_00242888,0,4);
      if (lVar19 == -1) {
        iVar8 = iVar9 + iVar38;
        iVar38 = iVar38 + 1;
        pfVar35[iVar8] =
             (*(float *)(*(long *)(this + 0x950) + lVar37 * 4) -
             *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xc0) + lVar37 * 4)) *
             *(float *)(lVar41 + 0x20);
      }
      lVar37 = lVar37 + 1;
      puVar33 = puVar33 + 4;
    } while ((int)lVar37 < iVar18);
    lVar29 = *(long *)(this + 0x960);
    lVar37 = 0;
    do {
      fVar45 = *(float *)(lVar41 + 0x24);
      pdVar42 = *(double **)(this + lVar37 * 0x10 + 0x690);
      dVar59 = (1.0 - *pdVar42) * pdVar42[1] + *pdVar42 * (double)*(float *)(lVar29 + lVar37 * 4);
      pdVar42[1] = dVar59;
      pfVar35[iVar5 + lVar37] = (float)((double)fVar45 * dVar59);
      lVar37 = lVar37 + 1;
    } while ((int)lVar37 < iVar18);
  }
  iVar18 = *(int *)(lVar32 + 0x28);
  uVar20 = 0;
  if (0 < iVar18) {
    do {
      while (uVar20 < 6) {
        pfVar35[(long)iVar6 + uVar20] = 0.0;
        uVar20 = uVar20 + 1;
        if (iVar18 <= (int)uVar20) goto LAB_001b8614;
      }
      pfVar35[(long)iVar6 + uVar20] = *(float *)(*(long *)(this + 0x88) + uVar20 * 4);
      uVar20 = uVar20 + 1;
    } while ((int)uVar20 < iVar18);
  }
LAB_001b8614:
  lVar32 = *(long *)(this + 0x80);
  if (0 < lVar32) {
    lVar41 = *(long *)(this + 0x7e0);
    pfVar21 = pfVar35;
    do {
      fVar44 = *(float *)(lVar41 + 4);
      fVar48 = *pfVar21;
      fVar45 = -fVar44;
      if ((-fVar44 <= fVar48) && (fVar45 = fVar44, fVar48 <= fVar44)) {
        fVar45 = fVar48;
      }
      pfVar22 = pfVar21 + 1;
      *pfVar21 = fVar45;
      pfVar21 = pfVar22;
    } while (pfVar22 != pfVar35 + lVar32);
  }
  lVar32 = *(long *)(this + 0x14430);
  if (lVar32 == 0) {
    puVar33 = *(undefined8 **)(this + 0x8e0);
    puVar39 = *(undefined8 **)(this + 0x8f0);
    puVar36 = *(undefined8 **)(this + 0x8f8);
    puVar40 = *(undefined8 **)(this + 0x900);
    while (puVar40 != puVar33) {
      while( true ) {
        __ptr = (undefined8 *)*puVar33;
        puVar7 = *(undefined8 **)(this + 0x78);
        uVar20 = *(ulong *)(this + 0x80);
        uVar31 = puVar33[1];
        if (uVar20 != puVar33[1]) {
          free(__ptr);
          __ptr = (undefined8 *)0x0;
          if ((0 < (long)uVar20) &&
             ((0x3fffffffffffffff < (long)uVar20 ||
              (__ptr = malloc(uVar20 << 2), __ptr == (undefined8 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
            Eigen::internal::throw_std_bad_alloc();
          }
          *puVar33 = __ptr;
          puVar33[1] = uVar20;
          uVar31 = uVar20;
        }
        uVar20 = uVar31 + 3;
        if (-1 < (long)uVar31) {
          uVar20 = uVar31;
        }
        uVar20 = uVar20 & 0xfffffffffffffffc;
        if (0 < (long)uVar20) {
          puVar26 = puVar7;
          puVar30 = __ptr;
          do {
            puVar27 = puVar26 + 2;
            uVar46 = *puVar26;
            puVar30[1] = puVar26[1];
            *puVar30 = uVar46;
            puVar26 = puVar27;
            puVar30 = puVar30 + 2;
          } while (puVar27 != puVar7 + (uVar20 - 1 >> 2) * 2 + 2);
        }
        if ((long)uVar20 < (long)uVar31) {
          do {
            *(undefined4 *)((long)__ptr + uVar20 * 4) = *(undefined4 *)((long)puVar7 + uVar20 * 4);
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar31);
        }
        puVar33 = puVar33 + 2;
        if (puVar39 != puVar33) break;
        puVar36 = puVar36 + 1;
        puVar33 = (undefined8 *)*puVar36;
        puVar39 = puVar33 + 0x40;
        if (puVar40 == puVar33) goto LAB_001b8720;
      }
    }
LAB_001b8720:
    lVar32 = *(long *)(this + 0x14430);
  }
  *(long *)(this + 0x14430) = lVar32 + 1;
  auVar67._8_8_ = 0;
  auVar67._0_8_ = PTR___stack_chk_guard_0027af60;
  if (local_98 == *(long *)PTR___stack_chk_guard_0027af60) {
    return;
  }
LAB_001b92e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar67._0_8_,auVar67._8_8_);
}



/* ==== ReadObservations @ 0020b550  size=4 ==== */

/* aima::mc::runner::rl::ACRLController::ReadObservations() */

void aima::mc::runner::rl::ACRLController::ReadObservations(void)

{
  return;
}



