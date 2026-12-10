// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== PredictActions @ 001a2e10  size=892 ==== */

/* aima::mc::runner::rl::QD1_QUAD_WalkRLController::PredictActions() */

void __thiscall
aima::mc::runner::rl::QD1_QUAD_WalkRLController::PredictActions(QD1_QUAD_WalkRLController *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  int local_ac;
  void *local_a8 [2];
  long local_98;
  
  local_98 = *(long *)PTR___stack_chk_guard_0028a118;
  pcVar6 = *(code **)(**(long **)(this + 0x680) + 0x20);
  (*pcVar6)(local_a8,*(long **)(this + 0x680),this + 0x78,this + 0x940,pcVar6,0);
  fVar19 = *(float *)(*(long *)(this + 0x14750) + 0xdc);
  if (*(float *)(*(long *)(this + 0x14750) + 0xdc) < 0.001) {
    fVar19 = 0.001;
  }
  fVar19 = ((float)*(ulong *)(this + 0x147a0) * *(float *)(*(long *)(this + 0x68) + 0x24)) / fVar19;
  local_ac = 0;
  if (1.0 <= fVar19) {
    fVar19 = 1.0;
  }
  if (0 < *(int *)(*(long *)(this + 0x68) + 0x28)) {
    lVar10 = *(long *)(this + 0x88);
    lVar9 = *(long *)(this + 0x7e0);
    do {
      while( true ) {
        fVar14 = *(float *)(lVar9 + 8);
        fVar11 = *(float *)((long)local_a8[0] + (long)local_ac * 4);
        fVar18 = -fVar14;
        if ((-fVar14 <= fVar11) && (fVar18 = fVar14, fVar11 <= fVar14)) {
          fVar18 = fVar11;
        }
        *(float *)(lVar10 + (long)local_ac * 4) = fVar18;
                    /* try { // try from 001a2f60 to 001a3173 has its CatchHandler @ 001a318c */
        piVar3 = (int *)std::__detail::
                        _Map_base<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                        ::operator[]((_Map_base<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                      *)(this + 0x108),&local_ac);
        iVar2 = local_ac;
        lVar9 = *(long *)(this + 0x7e0);
        lVar10 = *(long *)(this + 0x88);
        uVar7 = (ulong)local_ac;
        lVar8 = *(long *)(this + 0x68);
        lVar4 = *(long *)(lVar8 + 0xb8);
        fVar18 = *(float *)(*(long *)(lVar9 + 0x18) + uVar7 * 4) * *(float *)(lVar10 + uVar7 * 4);
        lVar5 = *(long *)(lVar8 + 0xc0);
        iVar1 = *piVar3;
        *(float *)(lVar10 + uVar7 * 4) = fVar18;
        if ((ulong)(lVar5 - lVar4 >> 5) <= uVar7) {
          auVar20 = std::__throw_out_of_range_fmt
                              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                               ,uVar7);
          goto LAB_001a3174;
        }
        lVar4 = FUN_0019b934(*(undefined8 *)(lVar4 + uVar7 * 0x20),
                             *(undefined8 *)(lVar4 + uVar7 * 0x20 + 8),&DAT_0024c8e8,0,4);
        if (lVar4 != -1) break;
        lVar5 = *(long *)(lVar8 + 0x98);
        *(undefined4 *)(*(long *)(this + 0x930) + uVar7 * 4) = 0;
        lVar4 = *(long *)(*(long *)(this + 0x14750) + 0x160);
        fVar18 = (1.0 - fVar19) * *(float *)(*(long *)(this + 0x147a8) + uVar7 * 4) +
                 (*(float *)(*(long *)(lVar9 + 0xc0) + (long)iVar1 * 4) +
                 *(float *)(lVar5 + uVar7 * 4) * *(float *)(lVar10 + (long)iVar2 * 4)) * fVar19;
        if (((int)(*(long *)(*(long *)(this + 0x14750) + 0x168) - lVar4 >> 2) <= iVar2) ||
           (fVar11 = *(float *)(*(long *)(lVar9 + 0x90) + uVar7 * 4), fVar11 <= 1e-06)) {
LAB_001a3050:
          fVar12 = fVar18;
        }
        else {
          fVar12 = *(float *)(lVar4 + uVar7 * 4);
          fVar16 = *(float *)(*(long *)(this + 0x960) + uVar7 * 4);
          fVar15 = fVar16 * 3.0;
          fVar14 = 56.0 - fVar15;
          if (fVar14 < 0.0) {
            fVar14 = 0.0;
          }
          else if (fVar12 < fVar14) {
            fVar14 = fVar12;
          }
          fVar15 = -56.0 - fVar15;
          fVar17 = *(float *)(*(long *)(this + 0x950) + uVar7 * 4);
          fVar16 = fVar16 * *(float *)(*(long *)(lVar9 + 0xa8) + uVar7 * 4);
          fVar13 = -fVar12;
          if ((-fVar12 <= fVar15) && (fVar13 = 0.0, fVar15 <= 0.0)) {
            fVar13 = fVar15;
          }
          fVar12 = (fVar16 + fVar13) / fVar11 + fVar17;
          if ((fVar12 <= fVar18) && (fVar12 = (fVar16 + fVar14) / fVar11 + fVar17, fVar18 <= fVar12)
             ) goto LAB_001a3050;
        }
        local_ac = iVar2 + 1;
        *(float *)(*(long *)(this + 0x920) + uVar7 * 4) = fVar12;
        if (*(int *)(lVar8 + 0x28) <= local_ac) goto LAB_001a3070;
      }
      local_ac = iVar2 + 1;
      *(float *)(*(long *)(this + 0x930) + uVar7 * 4) =
           *(float *)(*(long *)(lVar8 + 0x98) + uVar7 * 4) * fVar18;
    } while (local_ac < *(int *)(lVar8 + 0x28));
LAB_001a3070:
    local_ac = iVar2 + 1;
  }
  free(local_a8[0]);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = PTR___stack_chk_guard_0028a118;
  if (local_98 == *(long *)PTR___stack_chk_guard_0028a118) {
    return;
  }
LAB_001a3174:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar20._0_8_,auVar20._8_8_);
}



/* ==== PredictActions @ 001e9eb0  size=812 ==== */

/* aima::mc::runner::rl::ACRLController::PredictActions() */

void __thiscall aima::mc::runner::rl::ACRLController::PredictActions(ACRLController *this)

{
  ACRLController *pAVar1;
  ACRLController *pAVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined **local_90;
  void *local_88;
  long local_80;
  char *local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  DoInference((Matrix *)this,(Matrix *)(this + 0x78));
  if (local_80 == 0) {
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar9 = tpidr_el0;
    auVar20 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar9);
    lVar7 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
    if ((lVar7 == 0) || (*(int *)(lVar7 + 8) == 0)) {
      local_90 = &PTR_s__builds_software_qiyuan_modules__0028d078;
      local_78 = "[ACRLController] Inference failed in PredictActions";
      uStack_70 = 0x33;
      aimrte::core::DefaultLogImpl<>
                (4,(source_location *)&local_90,(basic_format_string *)&local_78);
    }
    else {
      auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d078);
      FUN_001e8a60(*(undefined8 *)(auVar20._0_8_ + 0x18));
      uVar5 = FUN_001e8ca0();
      if (uVar5 < 5) {
        local_78 = "[ACRLController] Inference failed in PredictActions";
        uStack_70 = 0x33;
        aimrte::core::Context::Log<>(auVar20._0_8_,4,auVar20._8_8_,&local_78);
      }
    }
  }
  else {
    local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
    if (0 < *(int *)(*(long *)(this + 0x68) + 0x28)) {
      pAVar1 = this + 0x7e0;
      pAVar2 = this + 0x88;
      iVar8 = 0;
      do {
        while( true ) {
          fVar19 = *(float *)(*(long *)pAVar1 + 8);
          fVar18 = *(float *)((long)local_88 + (long)iVar8 * 4);
          fVar17 = -fVar19;
          if ((-fVar19 <= fVar18) && (fVar17 = fVar19, fVar18 <= fVar19)) {
            fVar17 = fVar18;
          }
          *(float *)(*(long *)pAVar2 + (long)iVar8 * 4) = fVar17;
                    /* try { // try from 001e9fc0 to 001ea1d7 has its CatchHandler @ 001ea1dc */
          piVar6 = (int *)std::__detail::
                          _Map_base<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          ::operator[]((_Map_base<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                        *)(this + 0x108),(int *)&local_78);
          lVar14 = *(long *)(this + 0x68);
          iVar8 = (int)local_78;
          iVar3 = *piVar6;
          lVar7 = *(long *)(lVar14 + 0xb8);
          uVar15 = (ulong)(int)local_78;
          if ((ulong)(*(long *)(lVar14 + 0xc0) - lVar7 >> 5) <= uVar15) {
            auVar20 = std::__throw_out_of_range_fmt
                                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                                 ,uVar15);
            goto LAB_001ea1d8;
          }
          uVar16 = *(undefined8 *)(lVar7 + uVar15 * 0x20);
          uVar9 = *(undefined8 *)(lVar7 + uVar15 * 0x20 + 8);
          lVar7 = FUN_001e3f54(uVar16,uVar9,&DAT_0024c8e8,0,4);
          if (lVar7 == -1) break;
          lVar11 = *(long *)(lVar14 + 0x98);
          lVar7 = *(long *)(this + 0x920);
          fVar17 = *(float *)(*(long *)pAVar1 + 0xc) * *(float *)(*(long *)pAVar2 + uVar15 * 4);
          lVar10 = *(long *)(this + 0x930);
          *(float *)(*(long *)pAVar2 + uVar15 * 4) = fVar17;
          *(float *)(lVar10 + uVar15 * 4) = *(float *)(lVar11 + uVar15 * 4) * fVar17;
          *(undefined4 *)(lVar7 + uVar15 * 4) = 0;
LAB_001e9f74:
          iVar8 = iVar8 + 1;
          local_78 = (char *)CONCAT44(local_78._4_4_,iVar8);
          if (*(int *)(lVar14 + 0x28) <= iVar8) goto LAB_001ea098;
        }
        lVar7 = FUN_001e3f54(uVar16,uVar9,"HIP_ROLL",0,8);
        if (lVar7 == -1) {
          lVar11 = *(long *)pAVar2;
          lVar10 = *(long *)(lVar14 + 0x98);
          lVar7 = *(long *)(*(long *)pAVar1 + 0xc0);
          *(undefined4 *)(*(long *)(this + 0x930) + uVar15 * 4) = 0;
          *(float *)(*(long *)(this + 0x920) + uVar15 * 4) =
               *(float *)(lVar7 + (long)iVar3 * 4) +
               *(float *)(lVar10 + uVar15 * 4) * *(float *)(lVar11 + uVar15 * 4);
          goto LAB_001e9f74;
        }
        lVar7 = *(long *)pAVar2;
        lVar13 = *(long *)(this + 0x930);
        lVar12 = *(long *)(lVar14 + 0x98);
        lVar11 = *(long *)(*(long *)pAVar1 + 0xc0);
        lVar10 = *(long *)(this + 0x920);
        *(float *)(lVar7 + uVar15 * 4) =
             *(float *)(lVar7 + uVar15 * 4) * *(float *)(*(long *)pAVar1 + 0x10);
        *(undefined4 *)(lVar13 + uVar15 * 4) = 0;
        iVar4 = *(int *)(lVar14 + 0x28);
        *(float *)(lVar10 + uVar15 * 4) =
             *(float *)(lVar11 + (long)iVar3 * 4) +
             *(float *)(lVar12 + uVar15 * 4) * *(float *)(lVar7 + uVar15 * 4);
        iVar8 = iVar8 + 1;
        local_78 = (char *)CONCAT44(local_78._4_4_,iVar8);
      } while (iVar8 < iVar4);
    }
  }
LAB_001ea098:
  free(local_88);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = PTR___stack_chk_guard_0028a118;
  if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    return;
  }
LAB_001ea1d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar20._0_8_,auVar20._8_8_);
}



