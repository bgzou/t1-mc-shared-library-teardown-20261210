// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== PreRunOnce @ 0019a3e0  size=16 ==== */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mc::runner::RunnerBase::PreRunOnce(void)

{
  (*(code *)PTR_PreRunOnce_0028c790)();
  return;
}



/* ==== PreRunOnce @ 0019a7e0  size=16 ==== */

void __thiscall aima::mc::runner::rl::ACRLController::PreRunOnce(ACRLController *this)

{
  (*(code *)PTR_PreRunOnce_0028c990)();
  return;
}



/* ==== PreRunOnce @ 001a2680  size=1876 ==== */

/* aima::mc::runner::rl::QD1_QUAD_WalkRLController::PreRunOnce() */

void __thiscall
aima::mc::runner::rl::QD1_QUAD_WalkRLController::PreRunOnce(QD1_QUAD_WalkRLController *this)

{
  string *psVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  void *__s;
  ulong uVar5;
  long *plVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  double dVar14;
  float fVar15;
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  long local_a8;
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  undefined8 *local_88;
  long local_80;
  long local_78;
  
  local_78 = *(long *)PTR___stack_chk_guard_0028a118;
  ACRLController::PreRunOnce((ACRLController *)this);
  lVar10 = (long)*(int *)(*(long *)(this + 0x68) + 0x28);
  if (lVar10 == *(long *)(this + 0x147b0)) {
    __s = *(void **)(this + 0x147a8);
    if (lVar10 < 1) goto LAB_001a26fc;
  }
  else {
    free(*(void **)(this + 0x147a8));
    if (lVar10 < 1) {
      *(undefined8 *)(this + 0x147a8) = 0;
      *(long *)(this + 0x147b0) = lVar10;
      goto LAB_001a26fc;
    }
    __s = malloc(lVar10 << 2);
    if (__s == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      Eigen::internal::throw_std_bad_alloc();
    }
    *(void **)(this + 0x147a8) = __s;
    *(long *)(this + 0x147b0) = lVar10;
  }
  memset(__s,0,lVar10 << 2);
LAB_001a26fc:
  FUN_0019c6d0(&local_b8,*(undefined8 *)(this + 0x228));
                    /* try { // try from 001a2720 to 001a2723 has its CatchHandler @ 001a2e04 */
  FUN_0019c970(auStack_a0,*(undefined8 *)(this + 0x538));
  puVar11 = local_90;
  puVar12 = local_88;
  if (0 < (int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39) {
    lVar13 = 0;
    lVar10 = 0;
    do {
      while( true ) {
        psVar1 = (string *)((long)local_90 + lVar13);
        uVar5 = std::_Hash_bytes(*(void **)((long)local_90 + lVar13),*(ulong *)(psVar1 + 8),
                                 0xc70f6907);
        uVar8 = *(ulong *)(this + 0xd8);
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar5 / uVar8;
        }
        plVar6 = (long *)std::
                         _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         ::_M_find_before_node
                                   ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                     *)(this + 0xd0),uVar5 - uVar2 * uVar8,psVar1,uVar5);
        if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) break;
        lVar10 = lVar10 + 1;
        lVar13 = lVar13 + 0x48;
        puVar11 = local_90;
        puVar12 = local_88;
        if ((int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39 <= (int)lVar10)
        goto joined_r0x001a2840;
      }
                    /* try { // try from 001a2780 to 001a2783 has its CatchHandler @ 001a2e00 */
      piVar7 = (int *)std::__detail::
                      _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                      ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                    *)(this + 0xd0),psVar1);
      lVar9 = (long)*piVar7;
      fVar15 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar9 * 4);
      dVar14 = (double)local_b8[lVar10 * 8 + 5];
      if (1e-06 < ABS(fVar15)) {
        dVar14 = dVar14 + (*(double *)((long)local_90 + lVar13 + 0x30) +
                          (double)*(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar9 * 4)
                          * (double)local_b8[lVar10 * 8 + 6]) / (double)fVar15;
      }
      lVar10 = lVar10 + 1;
      lVar13 = lVar13 + 0x48;
      *(float *)(*(long *)(this + 0x147a8) + lVar9 * 4) = (float)dVar14;
      puVar11 = local_90;
      puVar12 = local_88;
    } while ((int)lVar10 < (int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39);
  }
joined_r0x001a2840:
  for (; puVar4 = local_88, puVar11 != local_88; puVar11 = puVar11 + 9) {
    local_88 = puVar12;
    if ((undefined8 *)*puVar11 != puVar11 + 2) {
      operator_delete((undefined8 *)*puVar11,puVar11[2] + 1);
    }
    puVar12 = local_88;
    local_88 = puVar4;
  }
  local_88 = puVar12;
  if (local_90 != (undefined8 *)0x0) {
    operator_delete(local_90,local_80 - (long)local_90);
  }
  puVar12 = puStack_b0;
  puVar11 = local_b8;
  if (local_b8 != puStack_b0) {
    do {
      if ((undefined8 *)*puVar11 != puVar11 + 2) {
        operator_delete((undefined8 *)*puVar11,puVar11[2] + 1);
      }
      puVar11 = puVar11 + 8;
    } while (puVar12 != puVar11);
    puVar12 = local_b8;
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12,local_a8 - (long)puVar12);
  }
  FUN_0019c6d0(&local_b8,*(undefined8 *)(this + 0x260));
                    /* try { // try from 001a28e4 to 001a28e7 has its CatchHandler @ 001a2df8 */
  FUN_0019c970(auStack_a0,*(undefined8 *)(this + 0x570));
  puVar11 = local_90;
  puVar12 = local_88;
  if (0 < (int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39) {
    lVar13 = 0;
    lVar10 = 0;
    do {
      while( true ) {
        psVar1 = (string *)((long)local_90 + lVar13);
        uVar5 = std::_Hash_bytes(*(void **)((long)local_90 + lVar13),*(ulong *)(psVar1 + 8),
                                 0xc70f6907);
        uVar8 = *(ulong *)(this + 0xd8);
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar5 / uVar8;
        }
        plVar6 = (long *)std::
                         _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         ::_M_find_before_node
                                   ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                     *)(this + 0xd0),uVar5 - uVar2 * uVar8,psVar1,uVar5);
        if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) break;
        lVar10 = lVar10 + 1;
        lVar13 = lVar13 + 0x48;
        puVar11 = local_90;
        puVar12 = local_88;
        if ((int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39 <= (int)lVar10)
        goto joined_r0x001a2a04;
      }
                    /* try { // try from 001a2944 to 001a2947 has its CatchHandler @ 001a2df4 */
      piVar7 = (int *)std::__detail::
                      _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                      ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                    *)(this + 0xd0),psVar1);
      lVar9 = (long)*piVar7;
      fVar15 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar9 * 4);
      dVar14 = (double)local_b8[lVar10 * 8 + 5];
      if (1e-06 < ABS(fVar15)) {
        dVar14 = dVar14 + (*(double *)((long)local_90 + lVar13 + 0x30) +
                          (double)*(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar9 * 4)
                          * (double)local_b8[lVar10 * 8 + 6]) / (double)fVar15;
      }
      lVar10 = lVar10 + 1;
      lVar13 = lVar13 + 0x48;
      *(float *)(*(long *)(this + 0x147a8) + lVar9 * 4) = (float)dVar14;
      puVar11 = local_90;
      puVar12 = local_88;
    } while ((int)lVar10 < (int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39);
  }
joined_r0x001a2a04:
  for (; puVar4 = local_88, local_88 != puVar11; puVar11 = puVar11 + 9) {
    local_88 = puVar12;
    if ((undefined8 *)*puVar11 != puVar11 + 2) {
      operator_delete((undefined8 *)*puVar11,puVar11[2] + 1);
    }
    puVar12 = local_88;
    local_88 = puVar4;
  }
  local_88 = puVar12;
  if (local_90 != (undefined8 *)0x0) {
    operator_delete(local_90,local_80 - (long)local_90);
  }
  puVar12 = puStack_b0;
  puVar11 = local_b8;
  if (local_b8 != puStack_b0) {
    do {
      if ((undefined8 *)*puVar11 != puVar11 + 2) {
        operator_delete((undefined8 *)*puVar11,puVar11[2] + 1);
      }
      puVar11 = puVar11 + 8;
    } while (puVar12 != puVar11);
    puVar12 = local_b8;
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12,local_a8 - (long)puVar12);
  }
  FUN_0019c6d0(&local_b8,*(undefined8 *)(this + 0x298));
                    /* try { // try from 001a2aa4 to 001a2aa7 has its CatchHandler @ 001a2dec */
  FUN_0019c970(auStack_a0,*(undefined8 *)(this + 0x5a8));
  puVar11 = local_90;
  puVar12 = local_88;
  if (0 < (int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39) {
    lVar13 = 0;
    lVar10 = 0;
    do {
      while( true ) {
        psVar1 = (string *)((long)local_90 + lVar13);
        uVar5 = std::_Hash_bytes(*(void **)((long)local_90 + lVar13),*(ulong *)(psVar1 + 8),
                                 0xc70f6907);
        uVar8 = *(ulong *)(this + 0xd8);
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar5 / uVar8;
        }
        plVar6 = (long *)std::
                         _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         ::_M_find_before_node
                                   ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                     *)(this + 0xd0),uVar5 - uVar2 * uVar8,psVar1,uVar5);
        if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) break;
        lVar10 = lVar10 + 1;
        lVar13 = lVar13 + 0x48;
        puVar11 = local_90;
        puVar12 = local_88;
        if ((int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39 <= (int)lVar10)
        goto joined_r0x001a2bc4;
      }
                    /* try { // try from 001a2b04 to 001a2b07 has its CatchHandler @ 001a2dd0 */
      piVar7 = (int *)std::__detail::
                      _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                      ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                    *)(this + 0xd0),psVar1);
      lVar9 = (long)*piVar7;
      fVar15 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar9 * 4);
      dVar14 = (double)local_b8[lVar10 * 8 + 5];
      if (1e-06 < ABS(fVar15)) {
        dVar14 = dVar14 + (*(double *)((long)local_90 + lVar13 + 0x30) +
                          (double)*(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar9 * 4)
                          * (double)local_b8[lVar10 * 8 + 6]) / (double)fVar15;
      }
      lVar10 = lVar10 + 1;
      lVar13 = lVar13 + 0x48;
      *(float *)(*(long *)(this + 0x147a8) + lVar9 * 4) = (float)dVar14;
      puVar11 = local_90;
      puVar12 = local_88;
    } while ((int)lVar10 < (int)((long)local_88 - (long)local_90 >> 3) * 0x38e38e39);
  }
joined_r0x001a2bc4:
  for (; puVar11 != puVar12; puVar11 = puVar11 + 9) {
    if ((undefined8 *)*puVar11 != puVar11 + 2) {
      operator_delete((undefined8 *)*puVar11,puVar11[2] + 1);
    }
  }
  if (local_90 != (undefined8 *)0x0) {
    operator_delete(local_90,local_80 - (long)local_90);
  }
  puVar11 = local_b8;
  if (local_b8 != puStack_b0) {
    do {
      if ((undefined8 *)*puVar11 != puVar11 + 2) {
        operator_delete((undefined8 *)*puVar11,puVar11[2] + 1);
      }
      puVar11 = puVar11 + 8;
    } while (puStack_b0 != puVar11);
    puStack_b0 = local_b8;
  }
  if (puStack_b0 != (undefined8 *)0x0) {
    operator_delete(puStack_b0,local_a8 - (long)puStack_b0);
  }
  *(undefined8 *)(this + 0x14840) = 0;
  *(undefined8 *)(this + 0x14848) = 0;
  *(undefined8 *)(this + 0x14850) = 0;
  *(undefined8 *)(this + 0x14860) = 0;
  *(undefined8 *)(this + 0x14868) = 0;
  *(undefined8 *)(this + 0x14870) = 0;
  *(undefined8 *)(this + 0x14880) = 0;
  *(undefined8 *)(this + 0x14888) = 0;
  *(undefined8 *)(this + 0x14890) = 0;
  *(undefined8 *)(this + 0x148f8) = 0;
  *(undefined8 *)(this + 0x14900) = 0;
  *(undefined8 *)(this + 0x14908) = 0;
  *(undefined2 *)(this + 0x14910) = 0;
  this[0x14912] = (QD1_QUAD_WalkRLController)0x0;
  *(undefined8 *)(this + 0x14918) = 0;
  this[0x14920] = (QD1_QUAD_WalkRLController)0x0;
  puVar3 = PTR___stack_chk_guard_0028a118;
  *(undefined8 *)(this + 0x14928) = 0;
  *(undefined8 *)(this + 0x14930) = 0;
  *(undefined8 *)(this + 0x14938) = 0;
  *(undefined8 *)(this + 0x14940) = 0;
  *(undefined8 *)(this + 0x14948) = 0;
  *(undefined4 *)(this + 0x14950) = 0;
  *(undefined8 *)(this + 0x147a0) = 0;
  *(undefined8 *)(this + 0x14800) = 0;
  *(undefined8 *)(this + 0x14808) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x14810) = 0;
  *(undefined8 *)(this + 0x14818) = 0x3ff0000000000000;
  *(undefined8 *)(this + 84000) = 0;
  *(undefined8 *)(this + 0x14828) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x14830) = 0;
  *(undefined8 *)(this + 0x14838) = 0x3ff0000000000000;
  if (local_78 - *(long *)puVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_78 - *(long *)puVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x001a2d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0xa0))(this);
  return;
}



/* ==== SkipPreRunOnceIfShared @ 001a7260  size=8 ==== */

/* mc::runner::RunnerBase::SkipPreRunOnceIfShared() const */

undefined8 mc::runner::RunnerBase::SkipPreRunOnceIfShared(void)

{
  return 1;
}



