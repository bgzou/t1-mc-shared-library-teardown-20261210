# 关键函数伪代码

> 由 `scripts/build_teardown_bundle.py` 自动拼接；共 6 份。
> 每份文件前有分隔头，原始文件在 `raw/` 下。


==============================================================================
## FILE: quad_loco_WriteActions.c
==============================================================================

// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== WriteActions @ 001a3400  size=4164 ==== */

/* aima::mc::runner::rl::QD1_QUAD_WalkRLController::WriteActions() */

void __thiscall
aima::mc::runner::rl::QD1_QUAD_WalkRLController::WriteActions(QD1_QUAD_WalkRLController *this)

{
  string *psVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  char *local_138;
  undefined8 uStack_130;
  char *local_128;
  undefined8 uStack_120;
  char *local_118;
  undefined8 uStack_110;
  char *local_108;
  undefined8 uStack_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  long local_d8;
  char *local_d0;
  long local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  long local_b0;
  long local_a8;
  
  lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
  lVar4 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
  local_a8 = *(long *)PTR___stack_chk_guard_0028a118;
  if (lVar4 == 0) {
LAB_001a4404:
    std::__throw_out_of_range("map::at");
LAB_001a4410:
                    /* try { // try from 001a441c to 001a441f has its CatchHandler @ 001a4468 */
    std::__throw_out_of_range("map::at");
LAB_001a4420:
                    /* try { // try from 001a442c to 001a442f has its CatchHandler @ 001a4458 */
    std::__throw_out_of_range("map::at");
  }
  else {
    lVar12 = lVar9;
    do {
      while( true ) {
        lVar17 = lVar4;
        if (*(int *)(lVar17 + 0x20) < 5) break;
        lVar4 = *(long *)(lVar17 + 0x10);
        lVar12 = lVar17;
        if (*(long *)(lVar17 + 0x10) == 0) goto LAB_001a347c;
      }
      lVar4 = *(long *)(lVar17 + 0x18);
    } while (*(long *)(lVar17 + 0x18) != 0);
LAB_001a347c:
    if ((lVar9 == lVar12) || (5 < *(int *)(lVar12 + 0x20))) goto LAB_001a4404;
    FUN_0019c6d0(&local_e8,*(undefined8 *)(this + 0x298));
    uVar15 = 0;
    lVar9 = *(long *)(lVar12 + 0x28);
    if (*(long *)(lVar12 + 0x30) != lVar9) {
      do {
        psVar1 = (string *)(lVar9 + uVar15 * 0x80);
        uVar5 = std::_Hash_bytes(*(void **)(lVar9 + uVar15 * 0x80),*(ulong *)(psVar1 + 8),0xc70f6907
                                );
        uVar10 = *(ulong *)(this + 0xd8);
        uVar11 = 0;
        if (uVar10 != 0) {
          uVar11 = uVar5 / uVar10;
        }
        plVar6 = (long *)std::
                         _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         ::_M_find_before_node
                                   ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                     *)(this + 0xd0),uVar5 - uVar11 * uVar10,psVar1,uVar5);
        if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
                    /* try { // try from 001a3520 to 001a384b has its CatchHandler @ 001a4444 */
          piVar7 = (int *)std::__detail::
                          _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                          ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                        *)(this + 0xd0),psVar1);
          fVar19 = *(float *)(*(long *)(this + 0x147a8) + (long)*piVar7 * 4);
          fVar21 = -fVar19;
          if (ABS((double)fVar19 - (double)local_e8[uVar15 * 8 + 5]) <= 10.0) {
            fVar21 = fVar19;
          }
          *(float *)(*(long *)(this + 0x920) + (long)*piVar7 * 4) = fVar21;
        }
        lVar9 = *(long *)(lVar12 + 0x28);
        uVar15 = uVar15 + 1;
      } while (uVar15 < (ulong)(*(long *)(lVar12 + 0x30) - lVar9 >> 7));
    }
    lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
    lVar4 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
    lVar12 = lVar9;
    if (lVar4 != 0) {
      do {
        while( true ) {
          lVar17 = lVar4;
          if (*(int *)(lVar17 + 0x20) < 3) break;
          lVar4 = *(long *)(lVar17 + 0x10);
          lVar12 = lVar17;
          if (*(long *)(lVar17 + 0x10) == 0) goto LAB_001a35a4;
        }
        lVar4 = *(long *)(lVar17 + 0x18);
      } while (*(long *)(lVar17 + 0x18) != 0);
LAB_001a35a4:
      if ((lVar9 == lVar12) || (3 < *(int *)(lVar12 + 0x20))) goto LAB_001a35b8;
      FUN_0019c970(&local_d0,*(undefined8 *)(this + 0x538));
      lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
      lVar4 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
      if (lVar4 != 0) {
        lVar12 = lVar9;
        do {
          while( true ) {
            lVar17 = lVar4;
            if (*(int *)(lVar17 + 0x20) < 3) break;
            lVar4 = *(long *)(lVar17 + 0x10);
            lVar12 = lVar17;
            if (*(long *)(lVar17 + 0x10) == 0) goto LAB_001a3884;
          }
          lVar4 = *(long *)(lVar17 + 0x18);
        } while (*(long *)(lVar17 + 0x18) != 0);
LAB_001a3884:
        if ((lVar9 == lVar12) || (3 < *(int *)(lVar12 + 0x20))) goto LAB_001a4420;
        plVar6 = (long *)(lVar12 + 0x28);
        lVar9 = (long)local_b8 - (long)local_c0 >> 3;
        uVar15 = *(long *)(lVar12 + 0x30) - *(long *)(lVar12 + 0x28) >> 7;
        uVar11 = lVar9 * -0x71c71c71c71c71c7;
        if (uVar11 != uVar15) {
          if (uVar11 < uVar15) {
                    /* try { // try from 001a4200 to 001a4203 has its CatchHandler @ 001a4458 */
            std::vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>>::
            _M_default_append((vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>>
                               *)&local_c0,uVar15 + lVar9 * 0x71c71c71c71c71c7);
          }
          else if ((uVar15 < uVar11) && (puVar13 = local_c0 + uVar15 * 9, local_b8 != puVar13)) {
            puVar14 = puVar13;
            do {
              if ((undefined8 *)*puVar14 != puVar14 + 2) {
                operator_delete((undefined8 *)*puVar14,puVar14[2] + 1);
              }
              puVar14 = puVar14 + 9;
            } while (local_b8 != puVar14);
            local_b8 = puVar13;
          }
        }
        local_d0 = (char *)std::chrono::_V2::steady_clock::now();
        lVar9 = 0;
        lVar4 = *(long *)(lVar12 + 0x28);
        local_c8 = local_c8 + 1;
        if (0 < (int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7)) {
          do {
            while( true ) {
              lVar17 = lVar9 * 0x80;
              uVar11 = std::_Hash_bytes(*(void **)(lVar4 + lVar17),
                                        *(ulong *)((string *)(lVar4 + lVar17) + 8),0xc70f6907);
              uVar5 = *(ulong *)(this + 0xd8);
              uVar15 = 0;
              if (uVar5 != 0) {
                uVar15 = uVar11 / uVar5;
              }
              plVar8 = (long *)std::
                               _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               ::_M_find_before_node
                                         ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                           *)(this + 0xd0),uVar11 - uVar15 * uVar5,
                                          (string *)(lVar4 + lVar17),uVar11);
              if ((plVar8 == (long *)0x0) || (*plVar8 == 0)) break;
                    /* try { // try from 001a394c to 001a39a3 has its CatchHandler @ 001a4458 */
              piVar7 = (int *)std::__detail::
                              _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                            *)(this + 0xd0),(string *)(*plVar6 + lVar17));
              lVar4 = (long)*piVar7;
              fVar23 = *(float *)(*(long *)(this + 0x920) + lVar4 * 4);
              fVar20 = *(float *)(*(long *)(this + 0x930) + lVar4 * 4);
              fVar24 = *(float *)(*(long *)(this + 0x950) + lVar4 * 4);
              fVar21 = *(float *)(*(long *)(this + 0x960) + lVar4 * 4);
              fVar22 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar4 * 4);
              fVar19 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar4 * 4);
              std::__cxx11::string::_M_assign
                        ((string *)(local_c0 + lVar9 * 9),(string *)(*plVar6 + lVar17));
              local_c0[lVar9 * 9 + 4] = (double)fVar23;
              local_c0[lVar9 * 9 + 5] = (double)fVar20;
              local_c0[lVar9 * 9 + 8] = (double)fVar19;
              local_c0[lVar9 * 9 + 6] =
                   (double)((fVar20 - fVar21) * fVar19 + (fVar23 - fVar24) * fVar22);
              local_c0[lVar9 * 9 + 7] = (double)fVar22;
LAB_001a39dc:
              lVar9 = lVar9 + 1;
              lVar4 = *plVar6;
              if ((int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7) <= (int)lVar9) goto LAB_001a3ac8;
            }
                    /* try { // try from 001a3a30 to 001a3b7b has its CatchHandler @ 001a4458 */
            aimrte::core::details::g_thread_ctx::__tls_init();
            uVar2 = tpidr_el0;
            auVar26 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
            lVar4 = *(long *)(auVar26._8_8_ + auVar26._0_8_ + 8);
            if ((lVar4 == 0) || (*(int *)(lVar4 + 8) == 0)) {
              local_f8 = "action_mapping_index_ not contains joint_name: {}";
              uStack_f0 = 0x31;
              FUN_001a2340(4,&PTR_s__builds_software_qiyuan_modules__0028ce50,&local_f8,
                           *plVar6 + lVar17);
              goto LAB_001a39dc;
            }
            auVar26 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028ce50);
            FUN_001a1040(*(undefined8 *)(auVar26._0_8_ + 0x18));
            uVar3 = FUN_001a1280();
            if (4 < uVar3) goto LAB_001a39dc;
            local_f8 = "action_mapping_index_ not contains joint_name: {}";
            uStack_f0 = 0x31;
            aimrte::core::Context::Log<std::__cxx11::string_const&>
                      (auVar26._0_8_,4,auVar26._8_8_,&local_f8,*plVar6 + lVar17);
            lVar9 = lVar9 + 1;
            lVar4 = *plVar6;
          } while ((int)lVar9 < (int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7));
        }
LAB_001a3ac8:
        FUN_0019cf04(*(undefined8 *)(this + 0x538),&local_d0);
        puVar14 = local_b8;
        puVar13 = local_c0;
        if (local_c0 != local_b8) {
          do {
            if ((undefined8 *)*puVar13 != puVar13 + 2) {
              operator_delete((undefined8 *)*puVar13,puVar13[2] + 1);
            }
            puVar13 = puVar13 + 9;
          } while (puVar14 != puVar13);
          puVar14 = local_c0;
        }
        if (puVar14 != (undefined8 *)0x0) {
          operator_delete(puVar14,local_b0 - (long)puVar14);
        }
        goto LAB_001a3610;
      }
      goto LAB_001a4420;
    }
LAB_001a35b8:
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar2 = tpidr_el0;
    auVar26 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
    lVar9 = *(long *)(auVar26._8_8_ + auVar26._0_8_ + 8);
    if ((lVar9 == 0) || (*(int *)(lVar9 + 8) == 0)) {
      local_138 = "robot config can not contain tag!";
      uStack_130 = 0x21;
      FUN_001a2250(4,&PTR_s__builds_software_qiyuan_modules__0028ce38,&local_138);
    }
    else {
      auVar26 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028ce38);
      uVar3 = FUN_001a1750();
      if (uVar3 < 5) {
        local_128 = "robot config can not contain tag!";
        uStack_120 = 0x21;
        aimrte::core::Context::Log<>(auVar26._0_8_,4,auVar26._8_8_,&local_128);
      }
    }
LAB_001a3610:
    lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
    lVar4 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
    lVar12 = lVar9;
    if (lVar4 != 0) {
      do {
        while( true ) {
          lVar17 = lVar4;
          if (*(int *)(lVar17 + 0x20) < 4) break;
          lVar4 = *(long *)(lVar17 + 0x10);
          lVar12 = lVar17;
          if (*(long *)(lVar17 + 0x10) == 0) goto LAB_001a3644;
        }
        lVar4 = *(long *)(lVar17 + 0x18);
      } while (*(long *)(lVar17 + 0x18) != 0);
LAB_001a3644:
      if ((lVar9 == lVar12) || (4 < *(int *)(lVar12 + 0x20))) goto LAB_001a3658;
                    /* try { // try from 001a3b8c to 001a3b8f has its CatchHandler @ 001a4444 */
      FUN_0019c970(&local_d0,*(undefined8 *)(this + 0x570));
      puVar13 = local_b8;
      lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
      lVar4 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
      if (lVar4 != 0) {
        lVar12 = lVar9;
        do {
          while( true ) {
            lVar17 = lVar4;
            if (*(int *)(lVar17 + 0x20) < 4) break;
            lVar4 = *(long *)(lVar17 + 0x10);
            lVar12 = lVar17;
            if (*(long *)(lVar17 + 0x10) == 0) goto LAB_001a3bc4;
          }
          lVar4 = *(long *)(lVar17 + 0x18);
        } while (*(long *)(lVar17 + 0x18) != 0);
LAB_001a3bc4:
        if ((lVar9 == lVar12) || (4 < *(int *)(lVar12 + 0x20))) goto LAB_001a4410;
        plVar6 = (long *)(lVar12 + 0x28);
        lVar9 = (long)local_b8 - (long)local_c0 >> 3;
        uVar15 = *(long *)(lVar12 + 0x30) - *(long *)(lVar12 + 0x28) >> 7;
        uVar11 = lVar9 * -0x71c71c71c71c71c7;
        if (uVar11 != uVar15) {
          if (uVar11 < uVar15) {
                    /* try { // try from 001a4228 to 001a422b has its CatchHandler @ 001a4468 */
            std::vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>>::
            _M_default_append((vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>>
                               *)&local_c0,uVar15 + lVar9 * 0x71c71c71c71c71c7);
          }
          else if ((uVar15 < uVar11) && (puVar14 = local_c0 + uVar15 * 9, local_b8 != puVar14)) {
            puVar16 = puVar14;
            do {
              if ((undefined8 *)*puVar16 != puVar16 + 2) {
                operator_delete((undefined8 *)*puVar16,puVar16[2] + 1);
              }
              puVar16 = puVar16 + 9;
            } while (puVar13 != puVar16);
            local_b8 = puVar14;
          }
        }
        local_d0 = (char *)std::chrono::_V2::steady_clock::now();
        lVar9 = 0;
        lVar4 = *(long *)(lVar12 + 0x28);
        local_c8 = local_c8 + 1;
        if (0 < (int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7)) {
          do {
            while( true ) {
              lVar17 = lVar9 * 0x80;
              uVar11 = std::_Hash_bytes(*(void **)(lVar4 + lVar17),
                                        *(ulong *)((string *)(lVar4 + lVar17) + 8),0xc70f6907);
              uVar5 = *(ulong *)(this + 0xd8);
              uVar15 = 0;
              if (uVar5 != 0) {
                uVar15 = uVar11 / uVar5;
              }
              plVar8 = (long *)std::
                               _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               ::_M_find_before_node
                                         ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                           *)(this + 0xd0),uVar11 - uVar15 * uVar5,
                                          (string *)(lVar4 + lVar17),uVar11);
              if ((plVar8 == (long *)0x0) || (*plVar8 == 0)) break;
                    /* try { // try from 001a3c8c to 001a3ce3 has its CatchHandler @ 001a4468 */
              piVar7 = (int *)std::__detail::
                              _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                            *)(this + 0xd0),(string *)(*plVar6 + lVar17));
              lVar4 = (long)*piVar7;
              fVar23 = *(float *)(*(long *)(this + 0x920) + lVar4 * 4);
              fVar20 = *(float *)(*(long *)(this + 0x930) + lVar4 * 4);
              fVar24 = *(float *)(*(long *)(this + 0x950) + lVar4 * 4);
              fVar21 = *(float *)(*(long *)(this + 0x960) + lVar4 * 4);
              fVar22 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar4 * 4);
              fVar19 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar4 * 4);
              std::__cxx11::string::_M_assign
                        ((string *)(local_c0 + lVar9 * 9),(string *)(*plVar6 + lVar17));
              local_c0[lVar9 * 9 + 4] = (double)fVar23;
              local_c0[lVar9 * 9 + 5] = (double)fVar20;
              local_c0[lVar9 * 9 + 8] = (double)fVar19;
              local_c0[lVar9 * 9 + 6] =
                   (double)((fVar20 - fVar21) * fVar19 + (fVar23 - fVar24) * fVar22);
              local_c0[lVar9 * 9 + 7] = (double)fVar22;
LAB_001a3d1c:
              lVar9 = lVar9 + 1;
              lVar4 = *plVar6;
              if ((int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7) <= (int)lVar9) goto LAB_001a3e08;
            }
                    /* try { // try from 001a3d70 to 001a3eaf has its CatchHandler @ 001a4468 */
            aimrte::core::details::g_thread_ctx::__tls_init();
            uVar2 = tpidr_el0;
            auVar26 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
            lVar4 = *(long *)(auVar26._8_8_ + auVar26._0_8_ + 8);
            if ((lVar4 == 0) || (*(int *)(lVar4 + 8) == 0)) {
              local_f8 = "action_mapping_index_ not contains joint_name: {}";
              uStack_f0 = 0x31;
              FUN_001a2340(4,&PTR_s__builds_software_qiyuan_modules__0028ce80,&local_f8,
                           *plVar6 + lVar17);
              goto LAB_001a3d1c;
            }
            auVar26 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028ce80);
            FUN_001a1040(*(undefined8 *)(auVar26._0_8_ + 0x18));
            uVar3 = FUN_001a1280();
            if (4 < uVar3) goto LAB_001a3d1c;
            local_f8 = "action_mapping_index_ not contains joint_name: {}";
            uStack_f0 = 0x31;
            aimrte::core::Context::Log<std::__cxx11::string_const&>
                      (auVar26._0_8_,4,auVar26._8_8_,&local_f8,*plVar6 + lVar17);
            lVar9 = lVar9 + 1;
            lVar4 = *plVar6;
          } while ((int)lVar9 < (int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7));
        }
LAB_001a3e08:
        FUN_0019cf04(*(undefined8 *)(this + 0x570),&local_d0);
        puVar14 = local_b8;
        puVar13 = local_c0;
        if (local_c0 != local_b8) {
          do {
            if ((undefined8 *)*puVar13 != puVar13 + 2) {
              operator_delete((undefined8 *)*puVar13,puVar13[2] + 1);
            }
            puVar13 = puVar13 + 9;
          } while (puVar14 != puVar13);
          puVar14 = local_c0;
        }
        if (puVar14 != (undefined8 *)0x0) {
          operator_delete(puVar14,local_b0 - (long)puVar14);
        }
        goto LAB_001a36b0;
      }
      goto LAB_001a4410;
    }
LAB_001a3658:
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar2 = tpidr_el0;
    auVar26 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
    lVar9 = *(long *)(auVar26._8_8_ + auVar26._0_8_ + 8);
    if ((lVar9 == 0) || (*(int *)(lVar9 + 8) == 0)) {
      local_118 = "robot config can not contain tag!";
      uStack_110 = 0x21;
      FUN_001a2250(4,&PTR_s__builds_software_qiyuan_modules__0028ce68,&local_118);
    }
    else {
      auVar26 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028ce68);
      uVar3 = FUN_001a1750();
      if (uVar3 < 5) {
        local_108 = "robot config can not contain tag!";
        uStack_100 = 0x21;
        aimrte::core::Context::Log<>(auVar26._0_8_,4,auVar26._8_8_,&local_108);
      }
    }
LAB_001a36b0:
    fVar21 = 0.0;
    dVar18 = (double)NEON_ucvtf(*(undefined8 *)(this + 0x147a0));
    dVar18 = (dVar18 / 100.0) / (double)*(float *)(*(long *)(this + 0x14750) + 0xd8);
    if ((0.0 <= dVar18) && (fVar21 = 1.0, dVar18 <= 1.0)) {
      fVar21 = (float)dVar18;
    }
    lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
    lVar4 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
    if (lVar4 == 0) {
LAB_001a3748:
      aimrte::core::details::g_thread_ctx::__tls_init();
      uVar2 = tpidr_el0;
      auVar26 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
      lVar9 = *(long *)(auVar26._8_8_ + auVar26._0_8_ + 8);
      if ((lVar9 == 0) || (*(int *)(lVar9 + 8) == 0)) {
        local_f8 = "robot config can not contain tag!";
        uStack_f0 = 0x21;
                    /* try { // try from 001a432c to 001a43ff has its CatchHandler @ 001a4444 */
        FUN_001a2250(4,&PTR_s__builds_software_qiyuan_modules__0028ce98,&local_f8);
      }
      else {
        auVar26 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028ce98);
        uVar3 = FUN_001a1750();
        if (uVar3 < 5) {
          local_d0 = "robot config can not contain tag!";
          local_c8 = 0x21;
          aimrte::core::Context::Log<>(auVar26._0_8_,4,auVar26._8_8_,&local_d0);
        }
      }
LAB_001a37a0:
      puVar13 = local_e8;
      if (local_e8 != puStack_e0) {
        do {
          if ((undefined8 *)*puVar13 != puVar13 + 2) {
            operator_delete((undefined8 *)*puVar13,puVar13[2] + 1);
          }
          puVar13 = puVar13 + 8;
        } while (puStack_e0 != puVar13);
        puStack_e0 = local_e8;
      }
      if (puStack_e0 != (undefined8 *)0x0) {
        operator_delete(puStack_e0,local_d8 - (long)puStack_e0);
      }
      auVar26._8_8_ = 0;
      auVar26._0_8_ = PTR___stack_chk_guard_0028a118;
      if (local_a8 == *(long *)PTR___stack_chk_guard_0028a118) {
        return;
      }
      goto LAB_001a4440;
    }
    lVar12 = lVar9;
    do {
      while( true ) {
        lVar17 = lVar4;
        if (*(int *)(lVar17 + 0x20) < 5) break;
        lVar4 = *(long *)(lVar17 + 0x10);
        lVar12 = lVar17;
        if (*(long *)(lVar17 + 0x10) == 0) goto LAB_001a3734;
      }
      lVar4 = *(long *)(lVar17 + 0x18);
    } while (*(long *)(lVar17 + 0x18) != 0);
LAB_001a3734:
    if ((lVar12 == lVar9) || (5 < *(int *)(lVar12 + 0x20))) goto LAB_001a3748;
                    /* try { // try from 001a3ec0 to 001a3ec3 has its CatchHandler @ 001a4444 */
    FUN_0019c970(&local_d0,*(undefined8 *)(this + 0x5a8));
    puVar13 = local_b8;
    lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
    lVar4 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
    if (lVar4 != 0) {
      lVar12 = lVar9;
      do {
        while( true ) {
          lVar17 = lVar4;
          if (*(int *)(lVar17 + 0x20) < 5) break;
          lVar4 = *(long *)(lVar17 + 0x10);
          lVar12 = lVar17;
          if (*(long *)(lVar17 + 0x10) == 0) goto LAB_001a3efc;
        }
        lVar4 = *(long *)(lVar17 + 0x18);
      } while (*(long *)(lVar17 + 0x18) != 0);
LAB_001a3efc:
      if ((lVar12 == lVar9) || (5 < *(int *)(lVar12 + 0x20))) goto LAB_001a4430;
      plVar6 = (long *)(lVar12 + 0x28);
      lVar9 = (long)local_b8 - (long)local_c0 >> 3;
      uVar15 = *(long *)(lVar12 + 0x30) - *(long *)(lVar12 + 0x28) >> 7;
      uVar11 = lVar9 * -0x71c71c71c71c71c7;
      if (uVar11 != uVar15) {
        if (uVar11 < uVar15) {
                    /* try { // try from 001a4214 to 001a4217 has its CatchHandler @ 001a446c */
          std::vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>>::
          _M_default_append((vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>> *
                            )&local_c0,uVar15 + lVar9 * 0x71c71c71c71c71c7);
        }
        else if ((uVar15 < uVar11) && (puVar14 = local_c0 + uVar15 * 9, local_b8 != puVar14)) {
          puVar16 = puVar14;
          do {
            if ((undefined8 *)*puVar16 != puVar16 + 2) {
              operator_delete((undefined8 *)*puVar16,puVar16[2] + 1);
            }
            puVar16 = puVar16 + 9;
          } while (puVar13 != puVar16);
          local_b8 = puVar14;
        }
      }
      local_d0 = (char *)std::chrono::_V2::steady_clock::now();
      lVar9 = 0;
      lVar4 = *(long *)(lVar12 + 0x28);
      local_c8 = local_c8 + 1;
      if (0 < (int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7)) {
        do {
          while( true ) {
            lVar17 = lVar9 * 0x80;
            uVar11 = std::_Hash_bytes(*(void **)(lVar4 + lVar17),
                                      *(ulong *)((string *)(lVar4 + lVar17) + 8),0xc70f6907);
            uVar5 = *(ulong *)(this + 0xd8);
            uVar15 = 0;
            if (uVar5 != 0) {
              uVar15 = uVar11 / uVar5;
            }
            plVar8 = (long *)std::
                             _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                             ::_M_find_before_node
                                       ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                         *)(this + 0xd0),uVar11 - uVar15 * uVar5,
                                        (string *)(lVar4 + lVar17),uVar11);
            if ((plVar8 == (long *)0x0) || (*plVar8 == 0)) break;
                    /* try { // try from 001a3fc4 to 001a401f has its CatchHandler @ 001a446c */
            piVar7 = (int *)std::__detail::
                            _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                            ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                          *)(this + 0xd0),(string *)(*plVar6 + lVar17));
            lVar4 = (long)*piVar7;
            fVar23 = fVar21 * *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar4 * 4);
            fVar24 = *(float *)(*(long *)(this + 0x920) + lVar4 * 4);
            fVar22 = *(float *)(*(long *)(this + 0x930) + lVar4 * 4);
            fVar25 = *(float *)(*(long *)(this + 0x950) + lVar4 * 4);
            fVar19 = *(float *)(*(long *)(this + 0x960) + lVar4 * 4);
            fVar20 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar4 * 4);
            std::__cxx11::string::_M_assign
                      ((string *)(local_c0 + lVar9 * 9),(string *)(*plVar6 + lVar17));
            local_c0[lVar9 * 9 + 4] = (double)fVar24;
            local_c0[lVar9 * 9 + 5] = (double)fVar22;
            local_c0[lVar9 * 9 + 8] = (double)fVar20;
            local_c0[lVar9 * 9 + 6] =
                 (double)((fVar22 - fVar19) * fVar20 + (fVar24 - fVar25) * fVar23);
            local_c0[lVar9 * 9 + 7] = (double)fVar23;
LAB_001a4058:
            lVar9 = lVar9 + 1;
            lVar4 = *plVar6;
            if ((int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7) <= (int)lVar9) goto LAB_001a4148;
          }
                    /* try { // try from 001a40ac to 001a41ef has its CatchHandler @ 001a446c */
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar2 = tpidr_el0;
          auVar26 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
          lVar4 = *(long *)(auVar26._8_8_ + auVar26._0_8_ + 8);
          if ((lVar4 == 0) || (*(int *)(lVar4 + 8) == 0)) {
            local_f8 = "action_mapping_index_ not contains joint_name: {}";
            uStack_f0 = 0x31;
            FUN_001a2340(4,&PTR_s__builds_software_qiyuan_modules__0028ceb0,&local_f8,
                         *plVar6 + lVar17);
            goto LAB_001a4058;
          }
          auVar26 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028ceb0);
          FUN_001a1040(*(undefined8 *)(auVar26._0_8_ + 0x18));
          uVar3 = FUN_001a1280();
          if (4 < uVar3) goto LAB_001a4058;
          local_f8 = "action_mapping_index_ not contains joint_name: {}";
          uStack_f0 = 0x31;
          aimrte::core::Context::Log<std::__cxx11::string_const&>
                    (auVar26._0_8_,4,auVar26._8_8_,&local_f8,*plVar6 + lVar17);
          lVar9 = lVar9 + 1;
          lVar4 = *plVar6;
        } while ((int)lVar9 < (int)(*(long *)(lVar12 + 0x30) - lVar4 >> 7));
      }
LAB_001a4148:
      FUN_0019cf04(*(undefined8 *)(this + 0x5a8),&local_d0);
      puVar14 = local_b8;
      puVar13 = local_c0;
      if (local_c0 != local_b8) {
        do {
          if ((undefined8 *)*puVar13 != puVar13 + 2) {
            operator_delete((undefined8 *)*puVar13,puVar13[2] + 1);
          }
          puVar13 = puVar13 + 9;
        } while (puVar14 != puVar13);
        puVar14 = local_c0;
      }
      if (puVar14 != (undefined8 *)0x0) {
        operator_delete(puVar14,local_b0 - (long)puVar14);
      }
      goto LAB_001a37a0;
    }
  }
LAB_001a4430:
                    /* try { // try from 001a443c to 001a443f has its CatchHandler @ 001a446c */
  auVar26 = std::__throw_out_of_range("map::at");
LAB_001a4440:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar26._0_8_,auVar26._8_8_);
}



/* ==== WriteActions @ 001ed160  size=4 ==== */

/* aima::mc::runner::rl::ACRLController::WriteActions() */

void aima::mc::runner::rl::ACRLController::WriteActions(void)

{
  return;
}





==============================================================================
## FILE: quad_loco_PredictActions.c
==============================================================================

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





==============================================================================
## FILE: quad_loco_ReadObservations.c
==============================================================================

// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ReadObservations @ 001a4f30  size=3648 ==== */

/* aima::mc::runner::rl::QD1_QUAD_WalkRLController::ReadObservations() */

void __thiscall
aima::mc::runner::rl::QD1_QUAD_WalkRLController::ReadObservations(QD1_QUAD_WalkRLController *this)

{
  long *plVar1;
  pthread_rwlock_t *__rwlock;
  CPG<float> *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined7 uVar8;
  undefined7 uVar9;
  undefined7 uVar10;
  undefined7 uVar11;
  Matrix *pMVar12;
  undefined8 uVar13;
  undefined *puVar14;
  QD1_QUAD_WalkRLController QVar15;
  char cVar16;
  int iVar17;
  long lVar18;
  runtime_error *prVar19;
  Quaternion *pQVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  Matrix *pMVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var29;
  void *pvVar30;
  QD1_QUAD_WalkRLController QVar31;
  string *psVar32;
  QD1_QUAD_WalkRLController *pQVar33;
  QD1_QUAD_WalkRLController QVar34;
  int iVar35;
  long lVar36;
  double *pdVar37;
  long lVar38;
  ulong uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  ACRLController *pAVar51;
  double dVar52;
  double dVar53;
  float fVar54;
  double dVar55;
  double dVar56;
  float fVar57;
  float fVar58;
  double local_200;
  double adStack_1f8 [2];
  assign_op aaStack_1e8 [8];
  double local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  double local_1c8;
  double dStack_1c0;
  double local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  float *local_1a0;
  Matrix *local_198;
  string *psStack_190;
  QD1_QUAD_WalkRLController *local_188;
  string *local_170;
  QD1_QUAD_WalkRLController *pQStack_168;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  void *local_140;
  double dStack_138;
  double local_130;
  float local_120;
  float fStack_11c;
  float local_118;
  float local_114;
  float fStack_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float local_100;
  double local_f0;
  double dStack_e8;
  double local_e0;
  undefined1 local_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  undefined1 local_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 local_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  long local_88;
  
  lVar27 = *(long *)(this + 0x340);
  local_88 = *(long *)PTR___stack_chk_guard_0028a118;
  std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_1a0,(void *)(lVar27 + 0x10));
  p_Var29 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar27 + 0x18);
  puVar28 = *(undefined8 **)(lVar27 + 0x10);
  if (p_Var29 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (puVar28 == (undefined8 *)0x0) goto LAB_001a5d90;
    uStack_1d0 = puVar28[1];
    local_1d8 = *puVar28;
    dStack_1c0 = (double)puVar28[3];
    local_1c8 = (double)puVar28[2];
    uStack_1b0 = puVar28[5];
    local_1b8 = (double)puVar28[4];
    local_1a8 = puVar28[6];
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var29);
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (puVar28 == (undefined8 *)0x0) {
LAB_001a5d90:
      prVar19 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001a5da4 to 001a5da7 has its CatchHandler @ 001a5de8 */
      std::runtime_error::runtime_error(prVar19,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5dbc to 001a5dbf has its CatchHandler @ 001a5dd4 */
      __cxa_throw(prVar19,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
    }
    uStack_1d0 = puVar28[1];
    local_1d8 = *puVar28;
    dStack_1c0 = (double)puVar28[3];
    local_1c8 = (double)puVar28[2];
    uStack_1b0 = puVar28[5];
    local_1b8 = (double)puVar28[4];
    local_1a8 = puVar28[6];
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var29);
  }
  if (this[0x14910] != (QD1_QUAD_WalkRLController)0x0) {
    local_1c8 = 0.0;
    dStack_1c0 = 0.0;
    local_1b8 = 0.0;
    uStack_1b0 = 0;
    local_1a8 = 0;
  }
  lVar36 = *(long *)(this + 0x2d0);
  lVar27 = *(long *)(this + 0x14750);
  iVar4 = *(int *)(lVar27 + 0x10);
  iVar5 = *(int *)(lVar27 + 0x14);
  iVar6 = *(int *)(lVar27 + 0x18);
  iVar17 = *(int *)(lVar27 + 8);
  iVar35 = *(int *)(lVar27 + 0xc);
  iVar2 = *(int *)(lVar27 + 0x1c);
  iVar3 = *(int *)(lVar27 + 0x20);
  std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_1a0,(void *)(lVar36 + 0x10));
  p_Var29 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar36 + 0x18);
  pdVar37 = *(double **)(lVar36 + 0x10);
  if (p_Var29 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (pdVar37 == (double *)0x0) goto LAB_001a5d0c;
    local_f0 = *pdVar37;
    dStack_e8 = pdVar37[1];
    uVar8 = *(undefined7 *)(pdVar37 + 6);
    uStack_b9 = *(undefined1 *)((long)pdVar37 + 0x37);
    uVar9 = *(undefined7 *)(pdVar37 + 7);
    uStack_b1 = *(undefined1 *)((long)pdVar37 + 0x3f);
    uVar10 = *(undefined7 *)(pdVar37 + 8);
    uStack_a9 = *(undefined1 *)((long)pdVar37 + 0x47);
    uVar11 = *(undefined7 *)(pdVar37 + 9);
    uStack_a1 = *(undefined1 *)((long)pdVar37 + 0x4f);
    local_e0 = pdVar37[2];
    local_c0 = (undefined1)uVar8;
    uStack_bf = (undefined1)((uint7)uVar8 >> 8);
    uStack_be = (undefined1)((uint7)uVar8 >> 0x10);
    uStack_bd = (undefined1)((uint7)uVar8 >> 0x18);
    uStack_bc = (undefined1)((uint7)uVar8 >> 0x20);
    uStack_bb = (undefined1)((uint7)uVar8 >> 0x28);
    uStack_ba = (undefined1)((uint7)uVar8 >> 0x30);
    uStack_b8 = (undefined1)uVar9;
    uStack_b7 = (undefined1)((uint7)uVar9 >> 8);
    uStack_b6 = (undefined1)((uint7)uVar9 >> 0x10);
    uStack_b5 = (undefined1)((uint7)uVar9 >> 0x18);
    uStack_b4 = (undefined1)((uint7)uVar9 >> 0x20);
    uStack_b3 = (undefined1)((uint7)uVar9 >> 0x28);
    uStack_b2 = (undefined1)((uint7)uVar9 >> 0x30);
    local_b0 = (undefined1)uVar10;
    uStack_af = (undefined1)((uint7)uVar10 >> 8);
    uStack_ae = (undefined1)((uint7)uVar10 >> 0x10);
    uStack_ad = (undefined1)((uint7)uVar10 >> 0x18);
    uStack_ac = (undefined1)((uint7)uVar10 >> 0x20);
    uStack_ab = (undefined1)((uint7)uVar10 >> 0x28);
    uStack_aa = (undefined1)((uint7)uVar10 >> 0x30);
    local_a8 = (undefined1)uVar11;
    uStack_a7 = (undefined1)((uint7)uVar11 >> 8);
    uStack_a6 = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_a5 = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_a4 = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_a3 = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_a2 = (undefined1)((uint7)uVar11 >> 0x30);
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var29);
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (pdVar37 == (double *)0x0) {
LAB_001a5d0c:
      prVar19 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001a5d20 to 001a5d23 has its CatchHandler @ 001a5d64 */
      std::runtime_error::runtime_error(prVar19,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5d38 to 001a5d3b has its CatchHandler @ 001a5d50 */
      __cxa_throw(prVar19,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
    }
    local_f0 = *pdVar37;
    dStack_e8 = pdVar37[1];
    uVar8 = *(undefined7 *)(pdVar37 + 6);
    uStack_b9 = *(undefined1 *)((long)pdVar37 + 0x37);
    uVar9 = *(undefined7 *)(pdVar37 + 7);
    uStack_b1 = *(undefined1 *)((long)pdVar37 + 0x3f);
    uVar10 = *(undefined7 *)(pdVar37 + 8);
    uStack_a9 = *(undefined1 *)((long)pdVar37 + 0x47);
    uVar11 = *(undefined7 *)(pdVar37 + 9);
    uStack_a1 = *(undefined1 *)((long)pdVar37 + 0x4f);
    local_e0 = pdVar37[2];
    local_c0 = (undefined1)uVar8;
    uStack_bf = (undefined1)((uint7)uVar8 >> 8);
    uStack_be = (undefined1)((uint7)uVar8 >> 0x10);
    uStack_bd = (undefined1)((uint7)uVar8 >> 0x18);
    uStack_bc = (undefined1)((uint7)uVar8 >> 0x20);
    uStack_bb = (undefined1)((uint7)uVar8 >> 0x28);
    uStack_ba = (undefined1)((uint7)uVar8 >> 0x30);
    uStack_b8 = (undefined1)uVar9;
    uStack_b7 = (undefined1)((uint7)uVar9 >> 8);
    uStack_b6 = (undefined1)((uint7)uVar9 >> 0x10);
    uStack_b5 = (undefined1)((uint7)uVar9 >> 0x18);
    uStack_b4 = (undefined1)((uint7)uVar9 >> 0x20);
    uStack_b3 = (undefined1)((uint7)uVar9 >> 0x28);
    uStack_b2 = (undefined1)((uint7)uVar9 >> 0x30);
    local_b0 = (undefined1)uVar10;
    uStack_af = (undefined1)((uint7)uVar10 >> 8);
    uStack_ae = (undefined1)((uint7)uVar10 >> 0x10);
    uStack_ad = (undefined1)((uint7)uVar10 >> 0x18);
    uStack_ac = (undefined1)((uint7)uVar10 >> 0x20);
    uStack_ab = (undefined1)((uint7)uVar10 >> 0x28);
    uStack_aa = (undefined1)((uint7)uVar10 >> 0x30);
    local_a8 = (undefined1)uVar11;
    uStack_a7 = (undefined1)((uint7)uVar11 >> 8);
    uStack_a6 = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_a5 = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_a4 = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_a3 = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_a2 = (undefined1)((uint7)uVar11 >> 0x30);
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var29);
  }
  pQVar20 = *(Quaternion **)(this + 0x14750);
  lVar36 = *(long *)(this + 0x68);
  lVar27 = *(long *)(this + 0x78) + (long)iVar17 * 4;
  *(float *)(*(long *)(this + 0x78) + (long)iVar17 * 4) =
       (float)local_f0 * *(float *)(pQVar20 + 0x30);
  *(float *)(lVar27 + 4) = *(float *)(pQVar20 + 0x30) * (float)dStack_e8;
  *(float *)(lVar27 + 8) = *(float *)(pQVar20 + 0x30) * (float)local_e0;
  _local_150 = CONCAT44((float)(double)CONCAT17(uStack_b1,
                                                CONCAT16(uStack_b2,
                                                         CONCAT15(uStack_b3,
                                                                  CONCAT14(uStack_b4,
                                                                           CONCAT13(uStack_b5,
                                                                                    CONCAT12(
                                                  uStack_b6,CONCAT11(uStack_b7,uStack_b8))))))),
                        (float)(double)CONCAT17(uStack_b9,
                                                CONCAT16(uStack_ba,
                                                         CONCAT15(uStack_bb,
                                                                  CONCAT14(uStack_bc,
                                                                           CONCAT13(uStack_bd,
                                                                                    CONCAT12(
                                                  uStack_be,CONCAT11(uStack_bf,local_c0))))))));
  _local_148 = CONCAT44((float)(double)CONCAT17(uStack_a1,
                                                CONCAT16(uStack_a2,
                                                         CONCAT15(uStack_a3,
                                                                  CONCAT14(uStack_a4,
                                                                           CONCAT13(uStack_a5,
                                                                                    CONCAT12(
                                                  uStack_a6,CONCAT11(uStack_a7,local_a8))))))),
                        (float)(double)CONCAT17(uStack_a9,
                                                CONCAT16(uStack_aa,
                                                         CONCAT15(uStack_ab,
                                                                  CONCAT14(uStack_ac,
                                                                           CONCAT13(uStack_ad,
                                                                                    CONCAT12(
                                                  uStack_ae,CONCAT11(uStack_af,local_b0))))))));
  RLControllerBase::PitchOffsetQuaternion
            ((RLControllerBase *)&local_150,pQVar20,*(float *)(lVar36 + 0xb0),
             *(float *)(lVar36 + 0xb4));
  fVar48 = local_118 + local_118;
  local_140 = (void *)0x0;
  fVar57 = fStack_11c + fStack_11c;
  fVar54 = local_120 + local_120;
  dStack_138 = (double)CONCAT44(dStack_138._4_4_,0xbf800000);
  fVar41 = local_118 * fVar48;
  fVar40 = fVar54 * local_120;
  fVar58 = local_120 * fVar57 + local_114 * fVar48;
  fVar50 = local_120 * fVar57 - local_114 * fVar48;
  local_108 = local_120 * fVar48 + local_114 * fVar57;
  fStack_104 = fStack_11c * fVar48 - local_114 * fVar54;
  local_118 = local_120 * fVar48 - local_114 * fVar57;
  fVar42 = fVar54 * local_120;
  local_10c = fStack_11c * fVar48 + local_114 * fVar54;
  local_120 = 1.0 - (fStack_11c * fVar57 + fVar41);
  fStack_110 = 1.0 - (fVar41 + fVar40);
  lVar27 = *(long *)(this + 0x78) + (long)iVar35 * 4;
  psVar32 = *(string **)(*(long *)(this + 0x58) + 0x48);
  local_100 = 1.0 - (fStack_11c * fVar57 + fVar42);
  __rwlock = (pthread_rwlock_t *)(psVar32 + 0x20);
  lVar36 = *(long *)(this + 0x14750);
  *(float *)(*(long *)(this + 0x78) + (long)iVar35 * 4) =
       local_120 * 0.0 + fVar58 * 0.0 + local_118 * -1.0;
  *(float *)(lVar27 + 4) = fVar50 * 0.0 + fStack_110 * 0.0 + local_10c * -1.0;
  *(float *)(lVar27 + 8) = local_108 * 0.0 + fStack_104 * 0.0 + local_100 * -1.0;
  local_1e0 = 0.0;
  fStack_11c = fVar58;
  local_114 = fVar50;
  do {
    iVar17 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar17 == 0xb);
  if (iVar17 == 0x23) {
LAB_001a5d00:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar17);
  }
                    /* try { // try from 001a520c to 001a520f has its CatchHandler @ 001a5dc0 */
  std::__cxx11::string::string((string *)&local_140,psVar32);
  pthread_rwlock_unlock(__rwlock);
  dVar55 = dStack_138;
  pvVar30 = local_140;
  lVar27 = *(long *)(lVar36 + 0x110);
  lVar36 = lVar36 + 0x108;
  if (lVar27 == 0) {
LAB_001a57d0:
    std::__cxx11::string::_M_dispose((string *)&local_140);
    dVar43 = local_1b8;
    dVar52 = dStack_1c0;
    dVar55 = local_1c8;
    cVar16 = ACRLController::ShouldApplyCommandScale
                       ((ACRLController *)this,(LocomotionSource *)&local_1d8);
    if (cVar16 == '\0') {
      lVar27 = *(long *)(this + 0x14750);
      if (0.0 < dVar55) {
        fVar40 = *(float *)(lVar27 + 0x54);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x58);
      }
      dVar45 = (double)*(float *)(lVar27 + 0x34);
      if (((double)*(float *)(lVar27 + 0x34) <= dVar55) &&
         (dVar45 = (double)*(float *)(lVar27 + 0x38), dVar55 <= (double)*(float *)(lVar27 + 0x38)))
      {
        dVar45 = dVar55;
      }
      local_140 = (void *)((double)fVar40 * dVar45);
      dStack_138 = (double)*(float *)(lVar27 + 0x3c);
      if (((double)*(float *)(lVar27 + 0x3c) <= dVar52) &&
         (dStack_138 = (double)*(float *)(lVar27 + 0x40),
         dVar52 <= (double)*(float *)(lVar27 + 0x40))) {
        dStack_138 = dVar52;
      }
      local_130 = (double)*(float *)(lVar27 + 0x44);
      if (((double)*(float *)(lVar27 + 0x44) <= dVar43) &&
         (local_130 = (double)*(float *)(lVar27 + 0x48), dVar43 <= (double)*(float *)(lVar27 + 0x48)
         )) {
        local_130 = dVar43;
      }
    }
    else {
      lVar27 = *(long *)(this + 0x14750);
      if (0.0 < dVar55) {
        fVar40 = *(float *)(lVar27 + 0x38);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x34);
      }
      local_140 = (void *)((double)fVar40 * ABS(dVar55));
      if (0.0 < dVar52) {
        fVar40 = *(float *)(lVar27 + 0x40);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x3c);
      }
      dStack_138 = (double)fVar40 * ABS(dVar52);
      if (0.0 < dVar43) {
        fVar40 = *(float *)(lVar27 + 0x48);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x44);
      }
      local_130 = (double)fVar40 * ABS(dVar43);
    }
    dVar47 = *(double *)(lVar27 + 0x130);
    dVar46 = *(double *)(lVar27 + 0x138);
    dVar45 = *(double *)(lVar27 + 0x140);
    dVar56 = *(double *)(lVar27 + 0x148);
    dVar53 = *(double *)(lVar27 + 0x150);
    dVar49 = *(double *)(lVar27 + 0x158);
    *(undefined8 *)(this + 0x14888) = *(undefined8 *)(this + 0x14848);
    *(undefined8 *)(this + 0x14880) = *(undefined8 *)(this + 0x14840);
    *(undefined8 *)(this + 0x14890) = *(undefined8 *)(this + 0x14850);
    local_188 = this + 0x14880;
    local_198 = (Matrix *)(this + 0x14840);
    *(undefined8 *)(this + 0x148e8) = *(undefined8 *)(this + 0x148a8);
    *(undefined8 *)(this + 0x148e0) = *(undefined8 *)(this + 0x148a0);
    *(undefined8 *)(this + 0x148f0) = *(undefined8 *)(this + 0x148b0);
    *(double *)(this + 0x14868) = dStack_138 - *(double *)(this + 0x14848);
    *(double *)(this + 0x14860) = (double)local_140 - *(double *)(this + 0x14840);
    dVar43 = *(double *)(this + 0x14860);
    dVar55 = local_130 - *(double *)(this + 0x14850);
    dVar52 = (double)*(float *)(*(long *)(this + 0x68) + 0x24);
    *(double *)(this + 0x14870) = dVar55;
    if (!NAN(dVar43)) {
      dVar43 = (double)(int)((uint)(dVar43 != 0.0 && dVar43 >= 0.0) - (uint)(dVar43 < 0.0));
    }
    dVar44 = *(double *)(this + 0x14868);
    *(double *)(this + 0x14840) = *(double *)(this + 0x14840) + dVar47 * dVar43 * dVar52;
    if (!NAN(dVar44)) {
      dVar44 = (double)(int)((uint)(dVar44 != 0.0 && dVar44 >= 0.0) - (uint)(dVar44 < 0.0));
    }
    *(double *)(this + 0x14848) = *(double *)(this + 0x14848) + dVar46 * dVar44 * dVar52;
    if (!NAN(dVar55)) {
      dVar55 = (double)(int)((uint)(dVar55 != 0.0 && dVar55 >= 0.0) - (uint)(dVar55 < 0.0));
    }
    *(double *)(this + 0x14850) = *(double *)(this + 0x14850) + dVar45 * dVar55 * dVar52;
    psStack_190 = (string *)&local_140;
    local_170 = (string *)&local_140;
    pQStack_168 = local_188;
    Eigen::internal::
    call_dense_assignment_loop<Eigen::Matrix<double,3,1,0,3,1>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>,Eigen::internal::assign_op<double,double>>
              (local_198,(CwiseBinaryOp *)&local_1a0,aaStack_1e8);
    *(double *)(this + 0x148c8) = dStack_138 - *(double *)(this + 0x148a8);
    *(double *)(this + 0x148c0) = (double)local_140 - *(double *)(this + 0x148a0);
    dVar43 = *(double *)(this + 0x148c0);
    dVar55 = local_130 - *(double *)(this + 0x148b0);
    dVar52 = (double)*(float *)(*(long *)(this + 0x68) + 0x24);
    *(double *)(this + 0x148d0) = dVar55;
    if (!NAN(dVar43)) {
      dVar43 = (double)(int)((uint)(dVar43 != 0.0 && dVar43 >= 0.0) - (uint)(dVar43 < 0.0));
    }
    dVar45 = *(double *)(this + 0x148c8);
    *(double *)(this + 0x148a0) = *(double *)(this + 0x148a0) + dVar56 * dVar43 * dVar52;
    if (!NAN(dVar45)) {
      dVar45 = (double)(int)((uint)(dVar45 != 0.0 && dVar45 >= 0.0) - (uint)(dVar45 < 0.0));
    }
    *(double *)(this + 0x148a8) = *(double *)(this + 0x148a8) + dVar53 * dVar45 * dVar52;
    if (!NAN(dVar55)) {
      dVar55 = (double)(int)((uint)(dVar55 != 0.0 && dVar55 >= 0.0) - (uint)(dVar55 < 0.0));
    }
    *(double *)(this + 0x148b0) = *(double *)(this + 0x148b0) + dVar49 * dVar55 * dVar52;
    local_198 = (Matrix *)(this + 0x148a0);
    psStack_190 = (string *)&local_140;
    local_188 = this + 0x148e0;
    local_170 = (string *)&local_140;
    pQStack_168 = this + 0x148e0;
    Eigen::internal::
    call_dense_assignment_loop<Eigen::Matrix<double,3,1,0,3,1>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>,Eigen::internal::assign_op<double,double>>
              ((Matrix *)(this + 0x148a0),(CwiseBinaryOp *)&local_1a0,aaStack_1e8);
    local_1e0 = *(double *)(this + 0x14850);
    pAVar51 = *(ACRLController **)(this + 0x14840);
    dVar55 = *(double *)(this + 0x14848);
  }
  else {
    lVar26 = lVar36;
    do {
      while( true ) {
        dVar43 = *(double *)(lVar27 + 0x28);
        dVar52 = dVar43;
        if ((ulong)dVar55 < (ulong)dVar43) {
          dVar52 = dVar55;
        }
        if ((dVar52 != 0.0) &&
           (iVar17 = memcmp(*(void **)(lVar27 + 0x20),pvVar30,(size_t)dVar52), iVar17 != 0)) break;
        lVar25 = (long)dVar43 - (long)dVar55;
        if (lVar25 < 0x80000000) {
          if (lVar25 < -0x80000000) goto LAB_001a54e8;
          iVar17 = (int)lVar25;
          if (iVar17 != 0) break;
        }
LAB_001a5270:
        plVar1 = (long *)(lVar27 + 0x10);
        lVar26 = lVar27;
        lVar27 = *plVar1;
        if (*plVar1 == 0) goto LAB_001a527c;
      }
      if (-1 < iVar17) goto LAB_001a5270;
LAB_001a54e8:
      lVar27 = *(long *)(lVar27 + 0x18);
    } while (lVar27 != 0);
LAB_001a527c:
    if (lVar36 == lVar26) goto LAB_001a57d0;
    dVar43 = *(double *)(lVar26 + 0x28);
    dVar52 = dVar43;
    if ((ulong)dVar55 < (ulong)dVar43) {
      dVar52 = dVar55;
    }
    if ((dVar52 == 0.0) ||
       (iVar17 = memcmp(pvVar30,*(void **)(lVar26 + 0x20),(size_t)dVar52), iVar17 == 0)) {
      lVar27 = (long)dVar55 - (long)dVar43;
      if (lVar27 < 0x80000000) {
        if (lVar27 < -0x80000000) goto LAB_001a57d0;
        iVar17 = (int)lVar27;
        if (iVar17 != 0) goto LAB_001a57cc;
      }
    }
    else {
LAB_001a57cc:
      if (iVar17 < 0) goto LAB_001a57d0;
    }
    dVar55 = 0.0;
    std::__cxx11::string::_M_dispose((string *)&local_140);
    pAVar51 = (ACRLController *)0x0;
  }
  ApplyYawOdomCompensation(this,(Quaternion *)&local_150,(double)pAVar51,dVar55,&local_1e0);
  ACRLController::PublishMovingCmdState(pAVar51,dVar55,local_1e0,this,0);
  dVar52 = local_1e0;
  lVar26 = *(long *)(this + 0x68);
  lVar25 = *(long *)(this + 0x14750);
  fVar40 = *(float *)(lVar25 + 0x2c);
  lVar36 = *(long *)(this + 0x78);
  iVar17 = *(int *)(lVar26 + 0x30);
  *(ACRLController **)(this + 0x148f8) = pAVar51;
  *(double *)(this + 0x14900) = dVar55;
  lVar27 = lVar36 + (long)iVar4 * 4;
  *(double *)(this + 0x14908) = local_1e0;
  *(float *)(lVar36 + (long)iVar4 * 4) = (float)((double)fVar40 * (double)pAVar51);
  *(float *)(lVar27 + 4) = (float)((double)*(float *)(lVar25 + 0x2c) * dVar55);
  *(float *)(lVar27 + 8) = (float)((double)*(float *)(lVar25 + 0x30) * local_1e0);
  if (0 < iVar17) {
    lVar27 = 0;
    iVar35 = 0;
    puVar28 = *(undefined8 **)(lVar26 + 0xb8);
    lVar38 = *(long *)(lVar26 + 0xc0) - (long)puVar28 >> 5;
    do {
      if (lVar38 == lVar27) {
        iVar17 = std::__throw_out_of_range_fmt
                           ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                            ,lVar38,lVar38);
        goto LAB_001a5d00;
      }
      lVar18 = FUN_0019b934(*puVar28,puVar28[1],&DAT_0024c8e8,0,4);
      if (lVar18 == -1) {
        iVar4 = iVar5 + iVar35;
        iVar35 = iVar35 + 1;
        *(float *)(lVar36 + (long)iVar4 * 4) =
             (*(float *)(*(long *)(this + 0x950) + lVar27 * 4) -
             *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xc0) + lVar27 * 4)) *
             *(float *)(lVar25 + 0x24);
      }
      lVar27 = lVar27 + 1;
      puVar28 = puVar28 + 4;
    } while ((int)lVar27 < iVar17);
    lVar38 = *(long *)(this + 0x960);
    lVar27 = 0;
    do {
      fVar40 = *(float *)(lVar25 + 0x28);
      pdVar37 = *(double **)(this + lVar27 * 0x10 + 0x690);
      dVar43 = (1.0 - *pdVar37) * pdVar37[1] + *pdVar37 * (double)*(float *)(lVar38 + lVar27 * 4);
      pdVar37[1] = dVar43;
      *(float *)(lVar36 + (long)iVar6 * 4 + lVar27 * 4) = (float)((double)fVar40 * dVar43);
      lVar27 = lVar27 + 1;
    } while ((int)lVar27 < iVar17);
  }
  iVar17 = *(int *)(lVar26 + 0x28);
  if (0 < iVar17) {
    lVar26 = *(long *)(this + 0x88);
    lVar27 = 0;
    do {
      *(undefined4 *)(lVar36 + (long)iVar2 * 4 + lVar27 * 4) = *(undefined4 *)(lVar26 + lVar27 * 4);
      lVar27 = lVar27 + 1;
    } while ((int)lVar27 < iVar17);
  }
  dVar43 = *(double *)(this + 0x14840) * *(double *)(this + 0x14840) +
           *(double *)(this + 0x14848) * *(double *)(this + 0x14848) +
           *(double *)(this + 0x14850) * *(double *)(this + 0x14850);
  if (0.0 <= dVar43) {
    dVar43 = SQRT(dVar43);
  }
  else {
    dVar43 = sqrt(dVar43);
    dVar52 = local_1e0;
  }
  QVar31 = this[0x14912];
  QVar15 = (QD1_QUAD_WalkRLController)(DAT_002525e8 <= dVar43);
  if (QVar31 == (QD1_QUAD_WalkRLController)0x0) {
    if (!(bool)QVar15) {
      QVar31 = this[0x14911];
      QVar34 = QVar31;
      goto LAB_001a5524;
    }
  }
  else if (!(bool)QVar15) {
    QVar34 = QVar31;
    if (this[0x14911] == (QD1_QUAD_WalkRLController)0x0) {
      this[0x14911] = (QD1_QUAD_WalkRLController)0x1;
      *(undefined8 *)(this + 0x14918) = 0;
    }
    goto LAB_001a5524;
  }
  QVar31 = (QD1_QUAD_WalkRLController)0x0;
  this[0x14911] = (QD1_QUAD_WalkRLController)0x0;
  *(undefined8 *)(this + 0x14918) = 0;
  QVar34 = (QD1_QUAD_WalkRLController)0x1;
LAB_001a5524:
  lVar27 = *(long *)(this + 0x14750);
  fVar40 = *(float *)(lVar27 + 0x4c);
  this[0x14912] = QVar15;
  dVar43 = (double)fVar40 * ABS(dVar55);
  dVar55 = ABS((double)pAVar51);
  if (ABS((double)pAVar51) < dVar43) {
    dVar55 = dVar43;
  }
  dVar52 = ABS(dVar52) * (double)*(float *)(lVar27 + 0x50);
  if (dVar52 <= dVar55) {
    dVar52 = dVar55;
  }
  if (QVar31 == (QD1_QUAD_WalkRLController)0x0) {
    dVar52 = *(double *)(lVar27 + 0xf8) / (dVar52 + DAT_002525f0);
    dVar55 = *(double *)(lVar27 + 0xf0);
    if ((*(double *)(lVar27 + 0xf0) <= dVar52) &&
       (dVar55 = *(double *)(lVar27 + 0xe8), dVar52 <= *(double *)(lVar27 + 0xe8))) {
      dVar55 = dVar52;
    }
  }
  else {
    dVar55 = *(double *)(lVar27 + 0xe8);
  }
  this_00 = (CPG<float> *)(this + 0x14420);
  iVar17 = *(int *)(this + 0x144a8);
  iVar2 = *(int *)(this + 0x144ac);
  *(float *)(this + 0x144bc) = (float)dVar55;
  if (iVar17 != iVar2) {
    uVar7 = *(uint *)(this + 0x144b0);
    CPG<float>::update_r_mat_four_leg_transition(this_00,iVar2,uVar7);
    uVar39 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4;
    lVar27 = 0;
    do {
      fVar40 = *(float *)(this + lVar27 * 4 + uVar39 + 0x14468);
      if (DAT_002525e8 <
          (double)ABS(fVar40 - *(float *)(this + lVar27 * 4 + (long)iVar2 * 0x10 + 0x14468)))
      goto LAB_001a5600;
      lVar27 = lVar27 + 1;
    } while (lVar27 != 4);
    fVar40 = *(float *)(this + uVar39 + 0x14468);
    lVar27 = 0;
LAB_001a5600:
    if ((double)ABS(*(float *)(this + lVar27 * 4 + 0x144e0) - fVar40) < DAT_00252610) {
      *(int *)(this + 0x144ac) = iVar17;
      CPG<float>::update_r_mat_four_leg(this_00);
    }
  }
  if (-1 < iVar17) {
    CPG<float>::step_(this_00);
    QVar31 = this[0x14911];
  }
  if ((QVar31 == (QD1_QUAD_WalkRLController)0x0) ||
     (dVar55 = (double)*(float *)(*(long *)(this + 0x68) + 0x24) + *(double *)(this + 0x14918),
     *(double *)(this + 0x14918) = dVar55, dVar55 < (double)*(float *)(this + 0x144bc))) {
    CPG<float>::get_raw_phase();
    pMVar12 = local_198;
  }
  else {
    this[0x14911] = (QD1_QUAD_WalkRLController)0x0;
    CPG<float>::get_raw_phase();
    pMVar12 = local_198;
  }
  local_198 = pMVar12;
  if ((long)pMVar12 < 1) {
    pvVar30 = (void *)0x0;
  }
  else {
    if (0x1fffffffffffffff < (long)pMVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5d08 to 001a5d0b has its CatchHandler @ 001a5d3c */
      Eigen::internal::throw_std_bad_alloc();
    }
    pvVar30 = malloc((long)pMVar12 << 3);
    if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5d78 to 001a5d7b has its CatchHandler @ 001a5d3c */
      Eigen::internal::throw_std_bad_alloc();
    }
    pMVar24 = (Matrix *)0x0;
    do {
      *(double *)((long)pvVar30 + (long)pMVar24 * 8) = (double)local_1a0[(long)pMVar24];
      pMVar24 = pMVar24 + 1;
    } while (pMVar12 != pMVar24);
  }
  free(local_1a0);
  dVar55 = DAT_00252620;
  uVar13 = DAT_00252618;
  if (QVar34 == (QD1_QUAD_WalkRLController)0x0) {
    lVar27 = 0;
    pQVar33 = this + 0x14808;
    do {
      if (0.0 < *(double *)pQVar33) {
        dVar52 = 1.0;
        *(undefined8 *)((long)pvVar30 + lVar27 * 8) = uVar13;
        dVar43 = dVar55;
      }
      else {
        sincos(*(double *)((long)pvVar30 + lVar27 * 8),adStack_1f8,&local_200);
        dVar52 = adStack_1f8[0];
        dVar43 = local_200;
      }
      *(double *)(pQVar33 + -8) = dVar43;
      lVar27 = lVar27 + 1;
      *(double *)pQVar33 = dVar52;
      pQVar33 = pQVar33 + 0x10;
    } while (lVar27 != 4);
  }
  else {
                    /* try { // try from 001a5900 to 001a5903 has its CatchHandler @ 001a5d7c */
    Eigen::PlainObjectBase<Eigen::Matrix<float,-1,1,0,-1,1>>::
    PlainObjectBase<Eigen::Matrix<float,8,1,0,8,1>>
              ((PlainObjectBase<Eigen::Matrix<float,_1,1,0,_1,1>> *)&local_1a0,
               (DenseBase *)(this + 0x144f0));
    fVar57 = local_1a0[1];
    fVar54 = local_1a0[2];
    fVar50 = local_1a0[3];
    fVar48 = local_1a0[4];
    fVar41 = local_1a0[5];
    fVar42 = local_1a0[6];
    fVar40 = local_1a0[7];
    *(double *)(this + 0x14800) = (double)*local_1a0;
    *(double *)(this + 0x14808) = (double)fVar57;
    *(double *)(this + 0x14810) = (double)fVar54;
    *(double *)(this + 0x14818) = (double)fVar50;
    *(double *)(this + 84000) = (double)fVar48;
    *(double *)(this + 0x14828) = (double)fVar41;
    *(double *)(this + 0x14830) = (double)fVar42;
    *(double *)(this + 0x14838) = (double)fVar40;
    free(local_1a0);
  }
  pfVar21 = *(float **)(this + 0x78);
  dVar49 = *(double *)(this + 0x14808);
  dVar47 = *(double *)(this + 0x14810);
  dVar46 = *(double *)(this + 0x14818);
  dVar45 = *(double *)(this + 84000);
  dVar43 = *(double *)(this + 0x14828);
  dVar52 = *(double *)(this + 0x14830);
  dVar55 = *(double *)(this + 0x14838);
  pfVar21[iVar3] = (float)*(double *)(this + 0x14800);
  lVar27 = *(long *)(this + 0x80);
  pfVar21[(long)iVar3 + 1] = (float)dVar49;
  pfVar21[(long)iVar3 + 2] = (float)dVar47;
  pfVar21[(long)iVar3 + 3] = (float)dVar46;
  pfVar21[(long)iVar3 + 4] = (float)dVar45;
  pfVar21[(long)iVar3 + 5] = (float)dVar43;
  pfVar21[(long)iVar3 + 6] = (float)dVar52;
  pfVar21[(long)iVar3 + 7] = (float)dVar55;
  if (0 < lVar27) {
    lVar36 = *(long *)(this + 0x7e0);
    pfVar22 = pfVar21;
    do {
      fVar41 = *(float *)(lVar36 + 4);
      fVar42 = *pfVar22;
      fVar40 = -fVar41;
      if ((-fVar41 <= fVar42) && (fVar40 = fVar41, fVar42 <= fVar41)) {
        fVar40 = fVar42;
      }
      pfVar23 = pfVar22 + 1;
      *pfVar22 = fVar40;
      pfVar22 = pfVar23;
    } while (pfVar23 != pfVar21 + lVar27);
  }
  puVar14 = PTR___stack_chk_guard_0028a118;
  *(long *)(this + 0x147a0) = *(long *)(this + 0x147a0) + 1;
  lVar27 = local_88 - *(long *)puVar14;
  if (lVar27 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar14,0,lVar27);
  }
  free(pvVar30);
  return;
}



/* ==== ReadObservations @ 001ed150  size=4 ==== */

/* aima::mc::runner::rl::ACRLController::ReadObservations() */

void aima::mc::runner::rl::ACRLController::ReadObservations(void)

{
  return;
}





==============================================================================
## FILE: quad_loco_ExitCheck.c
==============================================================================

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





==============================================================================
## FILE: bi_wbc_CalcDelta.c
==============================================================================

// libmc_runner_rl_bi_loco_wbc.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== CalculateDelta @ 001adc40  size=16 ==== */

void __thiscall
aima::mc::runner::rl::QD1_BI_WBCRLController::CalculateDelta(QD1_BI_WBCRLController *this)

{
  (*(code *)PTR_CalculateDelta_0027d028)();
  return;
}



/* ==== CalculateDelta @ 001b1260  size=472 ==== */

/* aima::mc::runner::rl::QD1_BI_WBCRLController::CalculateDelta() */

void __thiscall
aima::mc::runner::rl::QD1_BI_WBCRLController::CalculateDelta(QD1_BI_WBCRLController *this)

{
  runtime_error *this_00;
  undefined8 *puVar1;
  long lVar2;
  double *pdVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_01;
  float fVar4;
  double dVar5;
  _Sp_locker a_Stack_78 [8];
  undefined8 *local_70;
  undefined8 *puStack_68;
  long local_60;
  long local_58;
  
  local_58 = *(long *)PTR___stack_chk_guard_0027af60;
  FUN_001b0ad0(&local_70,*(undefined8 *)(this + 0x298),PTR___stack_chk_guard_0027af60,0);
  lVar2 = *(long *)(this + 0x2d0);
  *(double *)(this + 0x14548) =
       -(((double)local_70[6] + (double)local_70[0xe]) * 0.5) *
       *(double *)(*(long *)(this + 0x14420) + 0xe0);
  std::_Sp_locker::_Sp_locker(a_Stack_78,(void *)(lVar2 + 0x10));
  this_01 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar2 + 0x18);
  pdVar3 = *(double **)(lVar2 + 0x10);
  if (this_01 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker(a_Stack_78);
    if (pdVar3 == (double *)0x0) goto LAB_001b1408;
    dVar5 = *pdVar3;
  }
  else {
    if (*PTR___libc_single_threaded_0027b868 == '\0') {
      FUN_002425a0(1,this_01 + 8);
    }
    else {
      *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
    }
    std::_Sp_locker::~_Sp_locker(a_Stack_78);
    if (pdVar3 == (double *)0x0) {
LAB_001b1408:
      this_00 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001b141c to 001b141f has its CatchHandler @ 001b1438 */
      std::runtime_error::runtime_error(this_00,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b1434 to 001b1437 has its CatchHandler @ 001b1460 */
      __cxa_throw(this_00,PTR_typeinfo_0027bf98,PTR__runtime_error_0027b5b0);
    }
    dVar5 = *pdVar3;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_01);
  }
  fVar4 = *(float *)(*(long *)(this + 0x68) + 0x24);
  *(double *)(this + 0x14550) = dVar5;
  *(double *)(this + 0x14538) =
       *(double *)(this + 0x14538) + (double)fVar4 * *(double *)(this + 0x14548);
  *(double *)(this + 0x14540) = *(double *)(this + 0x14540) + dVar5 * (double)fVar4;
  puVar1 = local_70;
  if (local_70 != puStack_68) {
    do {
      if ((undefined8 *)*puVar1 != puVar1 + 2) {
        operator_delete((undefined8 *)*puVar1,puVar1[2] + 1);
      }
      puVar1 = puVar1 + 8;
    } while (puStack_68 != puVar1);
    puStack_68 = local_70;
  }
  if (puStack_68 != (undefined8 *)0x0) {
    operator_delete(puStack_68,local_60 - (long)puStack_68);
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_0027af60 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0027af60,0,
                     local_58 - *(long *)PTR___stack_chk_guard_0027af60);
  }
  return;
}





==============================================================================
## FILE: quad_loco_SessionPoolManager.c
==============================================================================

// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== GetSession @ 0023ce00  size=260 ==== */

/* aima::mc::runner::rl::predictor::SessionPoolManager::GetSession(std::__cxx11::string const&) */

void aima::mc::runner::rl::predictor::SessionPoolManager::GetSession(string *param_1)

{
  pthread_rwlock_t *__rwlock;
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  string *in_x1;
  ulong uVar6;
  long lVar7;
  undefined8 *in_x8;
  
  __rwlock = (pthread_rwlock_t *)(param_1 + 0x38);
  do {
    iVar2 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar2 == 0xb);
  if (iVar2 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  uVar3 = std::_Hash_bytes(*(void **)in_x1,*(ulong *)(in_x1 + 8),0xc70f6907);
  uVar6 = *(ulong *)(param_1 + 8);
  uVar1 = 0;
  if (uVar6 != 0) {
    uVar1 = uVar3 / uVar6;
  }
  plVar4 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)param_1,uVar3 - uVar1 * uVar6,in_x1,uVar3);
  if ((plVar4 == (long *)0x0) || (lVar5 = *plVar4, lVar5 == 0)) {
    *in_x8 = 0;
    in_x8[1] = 0;
    pthread_rwlock_unlock(__rwlock);
    return;
  }
  lVar7 = *(long *)(lVar5 + 0xb8);
  *in_x8 = *(undefined8 *)(lVar5 + 0xb0);
  in_x8[1] = lVar7;
  if (lVar7 != 0) {
    if (*PTR___libc_single_threaded_0028a8d8 == '\0') {
      FUN_0024c590(1,lVar7 + 8);
      pthread_rwlock_unlock(__rwlock);
      return;
    }
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
  }
  pthread_rwlock_unlock(__rwlock);
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== CreateDynamicSession @ 0023e434  size=3680 ==== */

/* aima::mc::runner::rl::predictor::SessionPoolManager::CreateDynamicSession(aima::mc::runner::rl::predictor::SessionKey
   const&) */

void aima::mc::runner::rl::predictor::SessionPoolManager::CreateDynamicSession(SessionKey *param_1)

{
  pthread_rwlock_t *__rwlock;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this;
  string *psVar1;
  undefined *puVar2;
  undefined *puVar3;
  SessionKey *pSVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  unique_lock<std::shared_mutex> *this_00;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_01;
  long lVar15;
  _List_node_base *__dest;
  _Hash_node_base *p_Var16;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var17;
  undefined8 uVar18;
  _List_node_base *in_x1;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  long *in_x8;
  pthread_rwlock_t *__rwlock_00;
  _List_node_base *this_02;
  char *pcVar22;
  ulong uVar23;
  undefined4 uVar24;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  char *local_270;
  long local_268;
  undefined **local_260;
  string *local_258;
  unique_lock<std::shared_mutex> *local_250;
  undefined8 local_248;
  long local_240;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_238;
  pthread_rwlock_t *local_230;
  undefined1 local_228;
  pthread_rwlock_t *local_220;
  undefined1 local_218;
  pthread_rwlock_t *local_210;
  ulong local_208;
  _List_node_base *local_200;
  SessionKey *pSStack_1f8;
  long *local_1e0;
  long local_1d8;
  undefined1 local_1d0 [16];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  _List_node_base *local_1b0;
  SessionKey *pSStack_1a8;
  undefined8 local_1a0;
  undefined8 local_190;
  undefined8 local_180;
  undefined8 local_178;
  _List_node_base *local_170;
  SessionKey *pSStack_168;
  undefined8 local_160;
  undefined8 local_150;
  long *local_140;
  long lStack_138;
  long local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_110;
  pthread_rwlock_t local_100;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined4 local_80;
  long local_78;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  if (*(int *)(in_x1 + 0x80) != 1) {
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar26 = tpidr_el0;
    auVar27 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar26);
    lVar10 = *(long *)(auVar27._8_8_ + auVar27._0_8_ + 8);
    if ((lVar10 == 0) || (*(int *)(lVar10 + 8) == 0)) {
      local_210 = (pthread_rwlock_t *)0x255690;
      local_208 = 0x3d;
      FUN_0023c900(4,&PTR_s__builds_software_qiyuan_modules__0028d518,&local_210);
    }
    else {
      auVar27 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d518);
      FUN_0023c364(*(undefined8 *)(auVar27._0_8_ + 0x18));
      uVar7 = FUN_0023c5a0();
      if (uVar7 < 5) {
        local_210 = (pthread_rwlock_t *)0x255690;
        local_208 = 0x3d;
        aimrte::core::Context::Log<>(auVar27._0_8_,4,auVar27._8_8_,&local_210);
      }
    }
    *in_x8 = 0;
    in_x8[1] = 0;
    goto LAB_0023e4dc;
  }
  __rwlock_00 = (pthread_rwlock_t *)(param_1 + 0x38);
  SessionKey::ToString_abi_cxx11_();
  do {
    iVar8 = pthread_rwlock_rdlock(__rwlock_00);
  } while (iVar8 == 0xb);
  if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023f238 to 0023f23b has its CatchHandler @ 0023f358 */
    std::__throw_system_error(0x23);
  }
  this_00 = (unique_lock<std::shared_mutex> *)
            std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::find((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                    *)param_1,(string *)&local_200);
  if (this_00 == (unique_lock<std::shared_mutex> *)0x0) {
    __rwlock = (pthread_rwlock_t *)(param_1 + 0x120);
    pthread_rwlock_unlock(__rwlock_00);
    do {
      iVar8 = pthread_rwlock_rdlock(__rwlock);
    } while (iVar8 == 0xb);
    if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023f268 to 0023f26b has its CatchHandler @ 0023f378 */
      std::__throw_system_error(0x23);
    }
    this = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            *)(param_1 + 0xe8);
    psVar1 = (string *)(in_x1 + 0x20);
    uVar11 = std::_Hash_bytes(*(void **)(in_x1 + 0x20),*(ulong *)(in_x1 + 0x28),0xc70f6907);
    uVar19 = *(ulong *)(param_1 + 0xf0);
    uVar23 = 0;
    if (uVar19 != 0) {
      uVar23 = uVar11 / uVar19;
    }
    plVar12 = (long *)std::
                      _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                      ::_M_find_before_node(this,uVar11 - uVar23 * uVar19,psVar1,uVar11);
    if ((plVar12 == (long *)0x0) || (lVar10 = *plVar12, lVar10 == 0)) {
      this_02 = (_List_node_base *)0x0;
      pthread_rwlock_unlock(__rwlock);
LAB_0023e964:
      local_208 = local_208 & 0xffffffffffffff00;
      local_210 = (pthread_rwlock_t *)(param_1 + 0x88);
                    /* try { // try from 0023e97c to 0023e97f has its CatchHandler @ 0023f384 */
      std::unique_lock<std::shared_mutex>::lock((unique_lock<std::shared_mutex> *)&local_210);
      local_208 = CONCAT71(local_208._1_7_,1);
      local_258 = (string *)&local_1e0;
      if (*(ulong *)(param_1 + 0x80) < *(ulong *)(param_1 + 0xd8)) {
        std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_210);
        local_1e0 = (long *)local_1d0;
        local_1d8 = 0;
        local_1d0[0] = 0;
LAB_0023e9d0:
        CreateSessionInternal(param_1);
        if (local_240 == 0) {
                    /* try { // try from 0023ebe8 to 0023ec63 has its CatchHandler @ 0023f3dc */
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar26 = tpidr_el0;
          auVar27 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar26);
          lVar10 = FUN_002399c0(*(undefined8 *)(auVar27._8_8_ + auVar27._0_8_ + 8));
          if (lVar10 == 0) {
            local_210 = (pthread_rwlock_t *)0x2557b0;
            local_208 = 0x34;
                    /* try { // try from 0023ef58 to 0023ef5b has its CatchHandler @ 0023f3dc */
            FUN_0023c9f0(4,&PTR_s__builds_software_qiyuan_modules__0028d578,
                         (unique_lock<std::shared_mutex> *)&local_210,(string *)&local_200);
            *in_x8 = 0;
            in_x8[1] = 0;
          }
          else {
            auVar27 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d578);
            uVar7 = FUN_0023c7d0();
            if (uVar7 < 5) {
              local_210 = (pthread_rwlock_t *)0x2557b0;
              local_208 = 0x34;
              aimrte::core::Context::Log<std::__cxx11::string_const&>
                        (auVar27._0_8_,4,auVar27._8_8_,(unique_lock<std::shared_mutex> *)&local_210,
                         (string *)&local_200);
              *in_x8 = 0;
              in_x8[1] = 0;
            }
            else {
              *in_x8 = 0;
              in_x8[1] = 0;
            }
          }
        }
        else {
          local_250 = (unique_lock<std::shared_mutex> *)&local_230;
          local_228 = 0;
          local_230 = __rwlock_00;
                    /* try { // try from 0023e9f8 to 0023e9fb has its CatchHandler @ 0023f3dc */
          std::unique_lock<std::shared_mutex>::lock(local_250);
          local_228 = 1;
          this_00 = (unique_lock<std::shared_mutex> *)&local_220;
          local_218 = 0;
          local_220 = (pthread_rwlock_t *)(param_1 + 0x88);
                    /* try { // try from 0023ea18 to 0023ea1b has its CatchHandler @ 0023f3d4 */
          std::unique_lock<std::shared_mutex>::lock(this_00);
          local_218 = 1;
          lVar10 = std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::find((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                           *)param_1,(string *)&local_200);
          if (lVar10 == 0) {
            if (local_238 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(local_238);
            }
            __rwlock_00 = &local_100;
                    /* try { // try from 0023ecbc to 0023ecbf has its CatchHandler @ 0023f294 */
            SessionKey::SessionKey((SessionKey *)&__rwlock_00->__data,(SessionKey *)in_x1);
            local_78 = local_240;
            local_70 = local_238;
                    /* try { // try from 0023ecd8 to 0023ecdb has its CatchHandler @ 0023f410 */
            lVar15 = std::__detail::
                     _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                     ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                   *)param_1,(string *)&local_200);
            FUN_002399e0(lVar15,__rwlock_00);
            FUN_002399e0(lVar15 + 0x20,&local_100.__data.__pad1);
            FUN_002399e0(lVar15 + 0x40,auStack_c0);
            FUN_002399e0(lVar15 + 0x60,auStack_a0);
            p_Var25 = local_70;
            lVar10 = local_78;
            *(undefined4 *)(lVar15 + 0x80) = local_80;
            local_78 = 0;
            local_70 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            p_Var17 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar15 + 0x90);
            *(long *)(lVar15 + 0x88) = lVar10;
            *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar15 + 0x90) = p_Var25;
            if (p_Var17 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var17);
            }
            SessionPoolEntry::~SessionPoolEntry((SessionPoolEntry *)&__rwlock_00->__data);
                    /* try { // try from 0023ed50 to 0023ed63 has its CatchHandler @ 0023f408 */
            std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
            _M_insert<std::__cxx11::string_const&>
                      ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       (param_1 + 0x70),
                       (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       (param_1 + 0x70),(string *)&local_200);
            local_208 = local_208 & 0xffffffffffffff00;
            local_210 = __rwlock;
            std::unique_lock<std::shared_mutex>::lock((unique_lock<std::shared_mutex> *)&local_210);
            local_208 = CONCAT71(local_208._1_7_,1);
                    /* try { // try from 0023ed70 to 0023ed73 has its CatchHandler @ 0023f3ac */
            plVar12 = (long *)std::__detail::
                              _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                            *)this,psVar1);
            *plVar12 = local_240;
            if (local_238 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0023ef70:
              plVar21 = (long *)plVar12[1];
              if (plVar21 != (long *)0x0) {
                if (*PTR___libc_single_threaded_0028a8d8 != '\0') goto LAB_0023edac;
                iVar8 = FUN_0024c590(0xffffffff,(long)plVar21 + 0xc);
LAB_0023edb8:
                if (iVar8 == 1) {
                  (**(code **)(*plVar21 + 0x18))(plVar21);
                }
              }
            }
            else {
              if (*PTR___libc_single_threaded_0028a8d8 == '\0') {
                FUN_0024c590(1,local_238 + 0xc);
                goto LAB_0023ef70;
              }
              plVar21 = (long *)plVar12[1];
              *(int *)(local_238 + 0xc) = *(int *)(local_238 + 0xc) + 1;
              if (plVar21 != (long *)0x0) {
LAB_0023edac:
                iVar8 = *(int *)((long)plVar21 + 0xc);
                *(int *)((long)plVar21 + 0xc) = iVar8 + -1;
                goto LAB_0023edb8;
              }
            }
            plVar12[1] = (long)local_238;
            std::unique_lock<std::shared_mutex>::unlock
                      ((unique_lock<std::shared_mutex> *)&local_210);
            uVar26 = *(undefined8 *)(param_1 + 0x80);
                    /* try { // try from 0023ede4 to 0023ee83 has its CatchHandler @ 0023f408 */
            aimrte::core::details::g_thread_ctx::__tls_init();
            local_268 = tpidr_el0;
            lVar10 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
            lVar10 = FUN_002399c0(*(undefined8 *)(local_268 + lVar10 + 8));
            uVar24 = DAT_0028d5a0;
            puVar3 = PTR_s_std_shared_ptr<aima_mc_runner_0028d598;
            puVar2 = PTR_s__builds_software_qiyuan_modules__0028d590;
            if (lVar10 == 0) {
              local_180 = *(undefined8 *)in_x1;
              local_178 = *(undefined8 *)(in_x1 + 8);
              local_150 = *(undefined8 *)(param_1 + 0xd8);
              local_260 = &PTR_s__builds_software_qiyuan_modules__0028d000;
              local_170 = local_200;
              pSStack_168 = pSStack_1f8;
              local_160 = uVar26;
                    /* try { // try from 0023eff8 to 0023effb has its CatchHandler @ 0023f408 */
              fmt::v8::vformat_abi_cxx11_
                        (__rwlock_00,
                         "[SessionPool] Created DYNAMIC session (new): {} (key: {}), current count: {}/{}"
                         ,0x4f,0x44dd,&local_180);
                    /* try { // try from 0023f018 to 0023f01b has its CatchHandler @ 0023f314 */
              FUN_0023c484(PTR_kSimpleLogger_0028a4e0,2,uVar24,puVar2,puVar3,local_100.__align,
                           local_100.__size._8_8_);
              goto LAB_0023f01c;
            }
            local_260 = &PTR_s__builds_software_qiyuan_modules__0028d000;
            auVar27 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d590);
            puVar20 = auVar27._8_8_;
            uVar7 = FUN_0023c7d0();
            if (uVar7 < 3) {
                    /* try { // try from 0023f100 to 0023f15b has its CatchHandler @ 0023f408 */
              local_248 = FUN_0023c364(*(undefined8 *)(auVar27._0_8_ + 0x18));
              uVar7 = FUN_0023c5a0();
              if (uVar7 < 3) {
                if (puVar20 == (undefined8 *)0x0) goto LAB_0023f254;
                pcVar22 = (char *)*puVar20;
                local_270 = (char *)puVar20[1];
                uVar24 = *(undefined4 *)(puVar20 + 2);
                goto LAB_0023f124;
              }
            }
            goto LAB_0023ee38;
          }
          p_Var25 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar10 + 0xb8);
          *in_x8 = *(long *)(lVar10 + 0xb0);
          in_x8[1] = (long)p_Var25;
          if (p_Var25 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var25);
          }
          std::unique_lock<std::shared_mutex>::unlock(this_00);
          std::unique_lock<std::shared_mutex>::unlock(local_250);
        }
        if (local_238 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_238);
        }
      }
      else {
        std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_210);
        local_1d0[0] = 0;
        local_1e0 = (long *)local_1d0;
        local_1d8 = 0;
                    /* try { // try from 0023e9c4 to 0023e9df has its CatchHandler @ 0023f30c */
        cVar6 = EvictOldestDynamicSession((SessionPoolManager *)param_1,local_258);
        if (cVar6 != '\0') goto LAB_0023e9d0;
                    /* try { // try from 0023eeb0 to 0023ef27 has its CatchHandler @ 0023f30c */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar26 = tpidr_el0;
        auVar27 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar26);
        lVar10 = FUN_002399c0(*(undefined8 *)(auVar27._8_8_ + auVar27._0_8_ + 8));
        if (lVar10 == 0) {
          local_210 = (pthread_rwlock_t *)0x255768;
          local_208 = 0x44;
                    /* try { // try from 0023f064 to 0023f067 has its CatchHandler @ 0023f30c */
          FUN_0023c900(4,&PTR_s__builds_software_qiyuan_modules__0028d560,
                       (unique_lock<std::shared_mutex> *)&local_210);
          *in_x8 = 0;
          in_x8[1] = 0;
        }
        else {
          auVar27 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d560);
          uVar7 = FUN_0023c7d0();
          if (uVar7 < 5) {
            local_210 = (pthread_rwlock_t *)0x255768;
            local_208 = 0x44;
            aimrte::core::Context::Log<>
                      (auVar27._0_8_,4,auVar27._8_8_,(unique_lock<std::shared_mutex> *)&local_210);
            *in_x8 = 0;
            in_x8[1] = 0;
          }
          else {
            *in_x8 = 0;
            in_x8[1] = 0;
          }
        }
      }
LAB_0023ea68:
      std::__cxx11::string::_M_dispose(local_258);
      if (this_02 != (_List_node_base *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this_02);
      }
    }
    else {
      p_Var25 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar10 + 0x30);
      this_02 = (_List_node_base *)0x0;
      if (p_Var25 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0023eb18:
        pthread_rwlock_unlock(__rwlock);
        local_208 = local_208 & 0xffffffffffffff00;
        local_210 = __rwlock;
                    /* try { // try from 0023eb30 to 0023eb33 has its CatchHandler @ 0023f2fc */
        std::unique_lock<std::shared_mutex>::lock((unique_lock<std::shared_mutex> *)&local_210);
        local_208 = CONCAT71(local_208._1_7_,1);
        uVar11 = std::_Hash_bytes(*(void **)(in_x1 + 0x20),*(ulong *)(in_x1 + 0x28),0xc70f6907);
        uVar19 = *(ulong *)(param_1 + 0xf0);
        uVar23 = 0;
        if (uVar19 != 0) {
          uVar23 = uVar11 / uVar19;
        }
        uVar23 = uVar11 - uVar23 * uVar19;
        p_Var16 = (_Hash_node_base *)
                  std::
                  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node(this,uVar23,psVar1,uVar11);
        if (p_Var16 != (_Hash_node_base *)0x0) {
          std::
          _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::_M_erase(this,uVar23,p_Var16,*(_Hash_node **)p_Var16);
        }
        std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_210);
        goto LAB_0023e964;
      }
      iVar8 = *(int *)(p_Var25 + 8);
      do {
        if (iVar8 == 0) goto LAB_0023eb18;
        iVar9 = FUN_0024c520(iVar8,iVar8 + 1);
        bVar5 = iVar9 != iVar8;
        iVar8 = iVar9;
      } while (bVar5);
      if ((*(int *)(p_Var25 + 8) == 0) || (lVar10 = *(long *)(lVar10 + 0x28), lVar10 == 0)) {
        this_02 = (_List_node_base *)p_Var25;
        goto LAB_0023eb18;
      }
                    /* try { // try from 0023e6d4 to 0023e71f has its CatchHandler @ 0023f3e4 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar15 = tpidr_el0;
      lVar13 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      lVar13 = FUN_002399c0(*(undefined8 *)(lVar15 + lVar13 + 8));
      if (lVar13 == 0) {
        local_210 = (pthread_rwlock_t *)0x2556d0;
        local_208 = 0x52;
                    /* try { // try from 0023eb0c to 0023eb0f has its CatchHandler @ 0023f3e4 */
        FUN_0023c6c0(2,&PTR_s__builds_software_qiyuan_modules__0028d530,&local_210,psVar1);
      }
      else {
        auVar27 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d530);
        uVar7 = FUN_0023c7d0();
        if (uVar7 < 3) {
          local_210 = (pthread_rwlock_t *)0x2556d0;
          local_208 = 0x52;
                    /* try { // try from 0023ec94 to 0023ec97 has its CatchHandler @ 0023f3e4 */
          aimrte::core::Context::Log<std::__cxx11::string_const&,std::__cxx11::string_const&>
                    (auVar27._0_8_,2,auVar27._8_8_,&local_210,psVar1);
        }
      }
      pthread_rwlock_unlock(__rwlock);
      local_218 = 0;
      local_220 = __rwlock_00;
                    /* try { // try from 0023e740 to 0023e743 has its CatchHandler @ 0023f3fc */
      std::unique_lock<std::shared_mutex>::lock((unique_lock<std::shared_mutex> *)&local_220);
      local_210 = (pthread_rwlock_t *)(param_1 + 0x88);
      local_218 = 1;
      local_208 = local_208 & 0xffffffffffffff00;
                    /* try { // try from 0023e760 to 0023e763 has its CatchHandler @ 0023f434 */
      std::unique_lock<std::shared_mutex>::lock((unique_lock<std::shared_mutex> *)&local_210);
      local_208 = CONCAT71(local_208._1_7_,1);
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var25);
                    /* try { // try from 0023e780 to 0023e783 has its CatchHandler @ 0023f424 */
      SessionKey::SessionKey((SessionKey *)&local_100.__data,(SessionKey *)in_x1);
      local_78 = lVar10;
      local_70 = p_Var25;
                    /* try { // try from 0023e790 to 0023e793 has its CatchHandler @ 0023f390 */
      lVar14 = std::__detail::
               _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
               ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                             *)param_1,(string *)&local_200);
      FUN_002399e0(lVar14,&local_100);
      FUN_002399e0(lVar14 + 0x20,&local_100.__data.__pad1);
      FUN_002399e0(lVar14 + 0x40,auStack_c0);
      FUN_002399e0(lVar14 + 0x60,auStack_a0);
      p_Var17 = local_70;
      lVar13 = local_78;
      *(undefined4 *)(lVar14 + 0x80) = local_80;
      local_78 = 0;
      local_70 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      this_01 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar14 + 0x90);
      *(long *)(lVar14 + 0x88) = lVar13;
      *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar14 + 0x90) = p_Var17;
      if (this_01 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_01);
      }
      SessionPoolEntry::~SessionPoolEntry((SessionPoolEntry *)&local_100.__data);
                    /* try { // try from 0023e7f8 to 0023e7fb has its CatchHandler @ 0023f2e0 */
      std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
      _M_insert<std::__cxx11::string_const&>
                ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 0x70)
                 ,(list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                  (param_1 + 0x70),(string *)&local_200);
      std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_210);
      std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_220);
                    /* try { // try from 0023e80c to 0023e84f has its CatchHandler @ 0023f3fc */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar13 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      lVar15 = FUN_002399c0(*(undefined8 *)(lVar15 + lVar13 + 8));
      if (lVar15 == 0) {
        local_210 = (pthread_rwlock_t *)0x255728;
        local_208 = 0x3c;
                    /* try { // try from 0023eacc to 0023eacf has its CatchHandler @ 0023f3fc */
        FUN_0023c6c0(2,&PTR_s__builds_software_qiyuan_modules__0028d548,
                     (unique_lock<std::shared_mutex> *)&local_210);
      }
      else {
        auVar27 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d548);
        uVar7 = FUN_0023c7d0();
        if (uVar7 < 3) {
          local_210 = (pthread_rwlock_t *)0x255728;
          local_208 = 0x3c;
                    /* try { // try from 0023ebe0 to 0023ebe3 has its CatchHandler @ 0023f3fc */
          aimrte::core::Context::Log<std::__cxx11::string_const&,std::__cxx11::string_const&>
                    (auVar27._0_8_,2,auVar27._8_8_,(unique_lock<std::shared_mutex> *)&local_210);
        }
      }
      *in_x8 = lVar10;
      in_x8[1] = (long)p_Var25;
    }
  }
  else {
    if (*(int *)(this_00 + 0xa8) == 1) {
      local_210 = (pthread_rwlock_t *)(param_1 + 0x88);
      local_208 = local_208 & 0xffffffffffffff00;
                    /* try { // try from 0023e894 to 0023e897 has its CatchHandler @ 0023f370 */
      std::unique_lock<std::shared_mutex>::lock((unique_lock<std::shared_mutex> *)&local_210);
      uVar26 = (long)param_1 + 0x70;
      local_208 = CONCAT71(local_208._1_7_,1);
      FUN_00239ad0(uVar26,(string *)&local_200);
                    /* try { // try from 0023e8b4 to 0023e8b7 has its CatchHandler @ 0023f3a0 */
      in_x1 = operator_new(0x30);
      pSVar4 = pSStack_1f8;
      __dest = in_x1 + 0x20;
      this_02 = in_x1 + 0x10;
      *(_List_node_base **)(in_x1 + 0x10) = __dest;
      if (local_200 + (long)pSStack_1f8 != (_List_node_base *)0x0 &&
          local_200 == (_List_node_base *)0x0) {
        std::__throw_logic_error("basic_string::_M_construct null not valid");
        param_1 = pSVar4;
LAB_0023f254:
        uVar24 = 0;
        pcVar22 = "";
        local_270 = "";
LAB_0023f124:
        local_1c0 = *(undefined8 *)in_x1;
        uStack_1b8 = *(undefined8 *)(in_x1 + 8);
        local_190 = *(undefined8 *)(param_1 + 0xd8);
        local_1b0 = local_200;
        pSStack_1a8 = pSStack_1f8;
        local_1a0 = uVar26;
        fmt::v8::vformat_abi_cxx11_
                  (__rwlock_00,
                   "[SessionPool] Created DYNAMIC session (new): {} (key: {}), current count: {}/{}"
                   ,0x4f,0x44dd,&local_1c0);
                    /* try { // try from 0023f174 to 0023f177 has its CatchHandler @ 0023f3a8 */
        FUN_0023c484(local_248,2,uVar24,pcVar22,local_270,local_100.__align,local_100.__size._8_8_);
LAB_0023f01c:
        if ((uint *)local_100.__align != &local_100.__data.__nr_readers_queued) {
          operator_delete((void *)local_100.__align,local_100.__size._16_8_ + 1);
        }
LAB_0023ee38:
        if (local_1d8 != 0) {
          aimrte::core::details::g_thread_ctx::__tls_init();
          lVar10 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
          lVar10 = FUN_002399c0(*(undefined8 *)(local_268 + lVar10 + 8));
          if (lVar10 == 0) {
            local_100.__size._16_8_ = *(undefined8 *)in_x1;
            local_100.__size._24_8_ = *(undefined8 *)(in_x1 + 8);
            local_100.__size._48_8_ = *(undefined8 *)(param_1 + 0xd8);
            uVar24 = *(undefined4 *)(local_260 + 0xb7);
            local_100.__align = (long)local_1e0;
            local_100.__size[8] = (undefined1)local_1d8;
            local_100.__size[9] = local_1d8._1_1_;
            local_100.__size[10] = local_1d8._2_1_;
            local_100.__size[0xb] = local_1d8._3_1_;
            local_100.__size[0xc] = local_1d8._4_1_;
            local_100.__size[0xd] = local_1d8._5_1_;
            local_100.__size[0xe] = local_1d8._6_1_;
            local_100.__size[0xf] = local_1d8._7_1_;
            puVar2 = local_260[0xb5];
            puVar3 = local_260[0xb6];
            local_100.__data.__pad1 = uVar26;
                    /* try { // try from 0023f0b8 to 0023f0bb has its CatchHandler @ 0023f408 */
            fmt::v8::vformat_abi_cxx11_
                      (&local_140,
                       "[SessionPool] FIFO: evicted \'{}\' -> created \'{}\' (pool: {}/{})",0x3e,
                       0x44dd,__rwlock_00);
                    /* try { // try from 0023f0d8 to 0023f0db has its CatchHandler @ 0023f3c0 */
            FUN_0023c484(PTR_kSimpleLogger_0028a4e0,2,uVar24,puVar2,puVar3,local_140,lStack_138);
            if (local_140 != &local_130) {
              operator_delete(local_140,local_130 + 1);
            }
          }
          else {
            auVar27 = aimrte::ctx::log(local_260 + 0xb5);
            puVar20 = auVar27._8_8_;
            uVar7 = FUN_0023c7d0();
            if (uVar7 < 3) {
                    /* try { // try from 0023f180 to 0023f1db has its CatchHandler @ 0023f408 */
              uVar18 = FUN_0023c364(*(undefined8 *)(auVar27._0_8_ + 0x18));
              uVar7 = FUN_0023c5a0();
              if (uVar7 < 3) {
                if (puVar20 == (undefined8 *)0x0) {
                  uVar24 = 0;
                  pcVar22 = "";
                  local_270 = "";
                }
                else {
                  pcVar22 = (char *)*puVar20;
                  local_270 = (char *)puVar20[1];
                  uVar24 = *(undefined4 *)(puVar20 + 2);
                }
                local_130 = *(long *)in_x1;
                uStack_128 = *(undefined8 *)(in_x1 + 8);
                local_110 = *(undefined8 *)(param_1 + 0xd8);
                local_140 = local_1e0;
                lStack_138 = local_1d8;
                local_120 = uVar26;
                fmt::v8::vformat_abi_cxx11_
                          (__rwlock_00,
                           "[SessionPool] FIFO: evicted \'{}\' -> created \'{}\' (pool: {}/{})",0x3e
                           ,0x44dd,&local_140);
                    /* try { // try from 0023f1f0 to 0023f1f3 has its CatchHandler @ 0023f380 */
                FUN_0023c484(uVar18,2,uVar24,pcVar22,local_270,local_100.__align,
                             local_100.__size._8_8_);
                if ((uint *)local_100.__align != &local_100.__data.__nr_readers_queued) {
                  operator_delete((void *)local_100.__align,local_100.__size._16_8_ + 1);
                }
              }
            }
          }
        }
        std::unique_lock<std::shared_mutex>::unlock(this_00);
        std::unique_lock<std::shared_mutex>::unlock(local_250);
        *in_x8 = local_240;
        in_x8[1] = (long)local_238;
        goto LAB_0023ea68;
      }
      if (pSStack_1f8 < (SessionKey *)0x10) {
        if (pSStack_1f8 == (SessionKey *)0x1) {
          in_x1[0x20] = *local_200;
        }
        else if (pSStack_1f8 != (SessionKey *)0x0) goto LAB_0023e944;
      }
      else {
        if ((long)pSStack_1f8 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023f244 to 0023f253 has its CatchHandler @ 0023f328 */
          std::__throw_length_error("basic_string::_M_create");
        }
        if ((long)(pSStack_1f8 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023f03c to 0023f03f has its CatchHandler @ 0023f328 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 0023e938 to 0023e93b has its CatchHandler @ 0023f328 */
        __dest = operator_new((ulong)(pSStack_1f8 + 1));
        *(_List_node_base **)(in_x1 + 0x10) = __dest;
        *(SessionKey **)(in_x1 + 0x20) = pSStack_1f8;
LAB_0023e944:
        memcpy(__dest,local_200,(size_t)pSStack_1f8);
        __dest = *(_List_node_base **)(in_x1 + 0x10);
      }
      *(SessionKey **)(in_x1 + 0x18) = pSStack_1f8;
      __dest[(long)pSStack_1f8] = (_List_node_base)0x0;
      std::__detail::_List_node_base::_M_hook(in_x1);
      *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + 1;
      std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_210);
    }
    lVar10 = *(long *)(this_00 + 0xb8);
    *in_x8 = *(long *)(this_00 + 0xb0);
    in_x8[1] = lVar10;
    if (lVar10 != 0) {
      if (*PTR___libc_single_threaded_0028a8d8 == '\0') {
        FUN_0024c590(1,lVar10 + 8);
      }
      else {
        *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
      }
    }
    pthread_rwlock_unlock(__rwlock_00);
  }
  std::__cxx11::string::_M_dispose((string *)&local_200);
LAB_0023e4dc:
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ReleaseSession @ 0023e010  size=996 ==== */

/* aima::mc::runner::rl::predictor::SessionPoolManager::ReleaseSession(std::__cxx11::string const&)
    */

undefined * __thiscall
aima::mc::runner::rl::predictor::SessionPoolManager::ReleaseSession
          (SessionPoolManager *this,string *param_1)

{
  pthread_rwlock_t *__rwlock;
  pthread_rwlock_t *__rwlock_00;
  string *psVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  _Hash_node_base *p_Var11;
  _Hash_node_base *p_Var12;
  pthread_rwlock_t *__rwlock_01;
  ulong uVar13;
  ulong uVar14;
  undefined *puVar15;
  long lVar16;
  _Hash_node *p_Var17;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  long lVar18;
  undefined1 auVar19 [16];
  char *local_78;
  undefined8 uStack_70;
  long local_68;
  
  __rwlock_01 = (pthread_rwlock_t *)(this + 0x88);
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  iVar5 = pthread_rwlock_wrlock(__rwlock_01);
  if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  __rwlock = (pthread_rwlock_t *)(this + 0x38);
  iVar5 = pthread_rwlock_wrlock(__rwlock);
  if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023e3ec to 0023e3ef has its CatchHandler @ 0023e42c */
    std::__throw_system_error(0x23);
  }
  lVar8 = std::
          _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  *)this,param_1);
  if (lVar8 == 0) {
    pthread_rwlock_unlock(__rwlock);
    goto LAB_0023e1e0;
  }
  if (*(int *)(lVar8 + 0xa8) == 1) {
    FUN_00239ad0(this + 0x70,param_1);
  }
  __rwlock_00 = (pthread_rwlock_t *)(this + 0x120);
  iVar5 = pthread_rwlock_wrlock(__rwlock_00);
  if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023e3f0 to 0023e3f3 has its CatchHandler @ 0023e424 */
    std::__throw_system_error(0x23);
  }
  psVar1 = (string *)(lVar8 + 0x48);
  uVar9 = std::_Hash_bytes(*(void **)(lVar8 + 0x48),*(ulong *)(lVar8 + 0x50),0xc70f6907);
  uVar13 = *(ulong *)(this + 0xf0);
  uVar14 = 0;
  if (uVar13 != 0) {
    uVar14 = uVar9 / uVar13;
  }
  puVar10 = (undefined8 *)
            std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_find_before_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)(this + 0xe8),uVar9 - uVar14 * uVar13,psVar1,uVar9);
  if ((puVar10 == (undefined8 *)0x0) ||
     (p_Var17 = (_Hash_node *)*puVar10, p_Var17 == (_Hash_node *)0x0)) {
LAB_0023e350:
    pthread_rwlock_unlock(__rwlock_00);
  }
  else {
    this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(p_Var17 + 0x30);
    if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0023e220:
      if (*(long *)(lVar8 + 0xb0) == 0) {
LAB_0023e230:
        uVar9 = *(ulong *)(this + 0xf0);
        uVar14 = 0;
        if (uVar9 != 0) {
          uVar14 = *(ulong *)(p_Var17 + 0x38) / uVar9;
        }
        uVar14 = *(ulong *)(p_Var17 + 0x38) - uVar14 * uVar9;
        p_Var12 = *(_Hash_node_base **)(*(long *)(this + 0xe8) + uVar14 * 8);
        do {
          p_Var11 = p_Var12;
          p_Var12 = *(_Hash_node_base **)p_Var11;
        } while (p_Var17 != (_Hash_node *)p_Var12);
        std::
        _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        ::_M_erase((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                    *)(this + 0xe8),uVar14,p_Var11,p_Var17);
                    /* try { // try from 0023e264 to 0023e2df has its CatchHandler @ 0023e3f4 */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar3 = tpidr_el0;
        auVar19 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar3);
        lVar16 = *(long *)(auVar19._8_8_ + auVar19._0_8_ + 8);
        if ((lVar16 == 0) || (*(int *)(lVar16 + 8) == 0)) {
          local_78 = "[SessionPool] Removed model_path mapping for: {}";
          uStack_70 = 0x30;
                    /* try { // try from 0023e3cc to 0023e3cf has its CatchHandler @ 0023e3f4 */
          FUN_0023c9f0(1,&PTR_s__builds_software_qiyuan_modules__0028d4e8,&local_78,psVar1);
        }
        else {
          auVar19 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d4e8);
          uVar7 = FUN_0023c7d0();
          if (uVar7 < 2) {
            local_78 = "[SessionPool] Removed model_path mapping for: {}";
            uStack_70 = 0x30;
            aimrte::core::Context::Log<std::__cxx11::string_const&>
                      (auVar19._0_8_,1,auVar19._8_8_,&local_78,psVar1);
          }
        }
      }
    }
    else {
      p_Var2 = this_00 + 8;
      iVar5 = *(int *)p_Var2;
      do {
        if (iVar5 == 0) goto LAB_0023e220;
        iVar6 = FUN_0024c520(iVar5,iVar5 + 1,p_Var2);
        bVar4 = iVar6 != iVar5;
        iVar5 = iVar6;
      } while (bVar4);
      lVar16 = 0;
      if (*(int *)p_Var2 != 0) {
        lVar16 = *(long *)(p_Var17 + 0x28);
      }
      lVar18 = *(long *)(lVar8 + 0xb0);
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
      if (lVar16 == lVar18) goto LAB_0023e230;
    }
    if (__rwlock_00 != (pthread_rwlock_t *)0x0) goto LAB_0023e350;
  }
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::erase((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *)this,lVar8);
                    /* try { // try from 0023e178 to 0023e1cb has its CatchHandler @ 0023e424 */
  aimrte::core::details::g_thread_ctx::__tls_init();
  lVar8 = tpidr_el0;
  lVar16 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
  lVar8 = *(long *)(lVar8 + lVar16 + 8);
  if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
    local_78 = "[SessionPool] Released session: {}";
    uStack_70 = 0x22;
                    /* try { // try from 0023e30c to 0023e39f has its CatchHandler @ 0023e424 */
    FUN_0023c9f0(2,&PTR_s__builds_software_qiyuan_modules__0028d500,&local_78,param_1);
  }
  else {
    auVar19 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d500);
    FUN_0023c364(*(undefined8 *)(auVar19._0_8_ + 0x18));
    uVar7 = FUN_0023c5a0();
    if (uVar7 < 3) {
      local_78 = "[SessionPool] Released session: {}";
      uStack_70 = 0x22;
      aimrte::core::Context::Log<std::__cxx11::string_const&>
                (auVar19._0_8_,2,auVar19._8_8_,&local_78,param_1);
    }
  }
  if (__rwlock != (pthread_rwlock_t *)0x0) {
    pthread_rwlock_unlock(__rwlock);
  }
LAB_0023e1e0:
  if (__rwlock_01 == (pthread_rwlock_t *)0x0) {
    lVar8 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    puVar15 = (undefined *)0x0;
    __rwlock_01 = (pthread_rwlock_t *)PTR___stack_chk_guard_0028a118;
    if (lVar8 == 0) {
      return PTR___stack_chk_guard_0028a118;
    }
  }
  else {
    lVar8 = 0;
    puVar15 = PTR___stack_chk_guard_0028a118;
    if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
      uVar7 = pthread_rwlock_unlock(__rwlock_01);
      return (undefined *)(ulong)uVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__rwlock_01,puVar15,lVar8);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== EvictOldestDynamicSession @ 0023d7e4  size=1956 ==== */

/* aima::mc::runner::rl::predictor::SessionPoolManager::EvictOldestDynamicSession(std::__cxx11::string*)
    */

undefined8 __thiscall
aima::mc::runner::rl::predictor::SessionPoolManager::EvictOldestDynamicSession
          (SessionPoolManager *this,string *param_1)

{
  pthread_rwlock_t *__rwlock;
  pthread_rwlock_t *__rwlock_00;
  pthread_rwlock_t *__rwlock_01;
  string *psVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  _Hash_node_base *p_Var11;
  _Hash_node_base *p_Var12;
  ulong uVar13;
  ulong uVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  void *pvVar15;
  undefined8 uVar16;
  _Hash_node *p_Var17;
  char *pcVar18;
  long lVar19;
  long lVar20;
  char *pcVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  char *local_160;
  undefined8 uStack_158;
  long *local_150;
  undefined8 uStack_148;
  long *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined8 uStack_128;
  long *local_110;
  undefined8 uStack_108;
  long local_100;
  long local_f0;
  long local_e0;
  long local_d0;
  long *local_c0;
  undefined8 uStack_b8;
  long local_b0 [2];
  long local_a0;
  long local_90;
  long local_80;
  long local_68;
  
  __rwlock = (pthread_rwlock_t *)(this + 0x38);
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  iVar5 = pthread_rwlock_wrlock(__rwlock);
  if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  __rwlock_00 = (pthread_rwlock_t *)(this + 0x88);
  iVar5 = pthread_rwlock_wrlock(__rwlock_00);
  if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023df80 to 0023df83 has its CatchHandler @ 0023e000 */
    std::__throw_system_error(0x23);
  }
  if (*(SessionPoolManager **)(this + 0x70) == this + 0x70) {
                    /* try { // try from 0023d9e4 to 0023da37 has its CatchHandler @ 0023dfdc */
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar16 = tpidr_el0;
    auVar23 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar16);
    lVar8 = *(long *)(auVar23._8_8_ + auVar23._0_8_ + 8);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
      local_160 = "[SessionPool] No DYNAMIC sessions to evict";
      uStack_158 = 0x2a;
                    /* try { // try from 0023dbd8 to 0023dbdb has its CatchHandler @ 0023dfdc */
      FUN_0023c900(3,&PTR_s__builds_software_qiyuan_modules__0028d470,&local_160);
      uVar16 = 0;
    }
    else {
      auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d470);
      FUN_0023c364(*(undefined8 *)(auVar23._0_8_ + 0x18));
      uVar6 = FUN_0023c5a0();
      if (uVar6 < 4) {
        local_160 = "[SessionPool] No DYNAMIC sessions to evict";
        uStack_158 = 0x2a;
                    /* try { // try from 0023dc30 to 0023dc33 has its CatchHandler @ 0023dfdc */
        aimrte::core::Context::Log<>(auVar23._0_8_,3,auVar23._8_8_,&local_160);
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
      }
    }
    goto LAB_0023d928;
  }
                    /* try { // try from 0023d870 to 0023d873 has its CatchHandler @ 0023dfdc */
  std::__cxx11::string::string
            ((string *)&local_130,(string *)(*(SessionPoolManager **)(this + 0x70) + 0x10));
  lVar8 = std::
          _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  *)this,(string *)&local_130);
  if (lVar8 == 0) {
                    /* try { // try from 0023dc48 to 0023dd33 has its CatchHandler @ 0023dfe4 */
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar16 = tpidr_el0;
    auVar23 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar16);
    uVar22 = DAT_0028d498;
    puVar3 = PTR_s_bool_aima_mc_runner_rl_predi_0028d490;
    puVar2 = PTR_s__builds_software_qiyuan_modules__0028d488;
    lVar8 = *(long *)(auVar23._8_8_ + auVar23._0_8_ + 8);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
      local_150 = local_130;
      uStack_148 = uStack_128;
                    /* try { // try from 0023dda0 to 0023dda3 has its CatchHandler @ 0023dfe4 */
      fmt::v8::vformat_abi_cxx11_
                (&local_c0,"[SessionPool] LRU inconsistency: key \'{}\' not in cache",0x36,0xd,
                 &local_150);
                    /* try { // try from 0023ddc0 to 0023ddc3 has its CatchHandler @ 0023dfc0 */
      FUN_0023c484(PTR_kSimpleLogger_0028a4e0,4,uVar22,puVar2,puVar3,local_c0,uStack_b8);
      if (local_c0 != local_b0) {
        operator_delete(local_c0,local_b0[0] + 1);
      }
    }
    else {
      auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d488);
      uVar6 = FUN_0023c7d0();
      if (uVar6 < 5) {
        local_160 = "[SessionPool] LRU inconsistency: key \'{}\' not in cache";
        uStack_158 = 0x36;
        aimrte::core::Context::Log<std::__cxx11::string&>
                  (auVar23._0_8_,4,auVar23._8_8_,&local_160,(string *)&local_130);
      }
    }
LAB_0023d8f0:
    uVar16 = 0;
    pvVar15 = *(void **)(this + 0x70);
    *(long *)(this + 0x80) = *(long *)(this + 0x80) + -1;
    std::__detail::_List_node_base::_M_unhook();
    std::__cxx11::string::_M_dispose((string *)((long)pvVar15 + 0x10));
    operator_delete(pvVar15,0x30);
  }
  else {
    if (*(int *)(lVar8 + 0xa8) != 1) {
                    /* try { // try from 0023d894 to 0023d9b7 has its CatchHandler @ 0023dfe4 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      uVar16 = tpidr_el0;
      auVar23 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar16);
      uVar22 = DAT_0028d4b0;
      puVar3 = PTR_s_bool_aima_mc_runner_rl_predi_0028d4a8;
      puVar2 = PTR_s__builds_software_qiyuan_modules__0028d4a0;
      lVar8 = *(long *)(auVar23._8_8_ + auVar23._0_8_ + 8);
      if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
        local_140 = local_130;
        uStack_138 = uStack_128;
        fmt::v8::vformat_abi_cxx11_
                  ((string *)&local_c0,"[SessionPool] Oldest session is not DYNAMIC type: {}",0x34,
                   0xd,&local_140);
                    /* try { // try from 0023d9d4 to 0023d9d7 has its CatchHandler @ 0023dfd8 */
        FUN_0023c484(PTR_kSimpleLogger_0028a4e0,3,uVar22,puVar2,puVar3,local_c0,uStack_b8);
        std::__cxx11::string::_M_dispose((string *)&local_c0);
      }
      else {
        auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d4a0);
        FUN_0023c364(*(undefined8 *)(auVar23._0_8_ + 0x18));
        uVar6 = FUN_0023c5a0();
        if (uVar6 < 4) {
          local_160 = "[SessionPool] Oldest session is not DYNAMIC type: {}";
          uStack_158 = 0x34;
                    /* try { // try from 0023dc08 to 0023dc0b has its CatchHandler @ 0023dfe4 */
          aimrte::core::Context::Log<std::__cxx11::string&>
                    (auVar23._0_8_,3,auVar23._8_8_,&local_160,(string *)&local_130);
        }
      }
      goto LAB_0023d8f0;
    }
    lVar19 = *(long *)(this + 0x80);
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::erase((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
             *)this,lVar8);
    __rwlock_01 = (pthread_rwlock_t *)(this + 0x120);
    pvVar15 = *(void **)(this + 0x70);
    *(long *)(this + 0x80) = *(long *)(this + 0x80) + -1;
    std::__detail::_List_node_base::_M_unhook();
    std::__cxx11::string::_M_dispose((string *)((long)pvVar15 + 0x10));
    operator_delete(pvVar15,0x30);
    iVar5 = pthread_rwlock_wrlock(__rwlock_01);
    if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023df84 to 0023df87 has its CatchHandler @ 0023dfe4 */
      std::__throw_system_error(0x23);
    }
    psVar1 = (string *)(lVar8 + 0x48);
    uVar9 = std::_Hash_bytes(*(void **)(lVar8 + 0x48),*(ulong *)(lVar8 + 0x50),0xc70f6907);
    uVar13 = *(ulong *)(this + 0xf0);
    uVar14 = 0;
    if (uVar13 != 0) {
      uVar14 = uVar9 / uVar13;
    }
    puVar10 = (undefined8 *)
              std::
              _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              ::_M_find_before_node
                        ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                          *)(this + 0xe8),uVar9 - uVar14 * uVar13,psVar1,uVar9);
    if ((puVar10 == (undefined8 *)0x0) ||
       (p_Var17 = (_Hash_node *)*puVar10, p_Var17 == (_Hash_node *)0x0)) {
LAB_0023dc3c:
      pthread_rwlock_unlock(__rwlock_01);
    }
    else {
      this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(p_Var17 + 0x30);
      if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_0023dd60:
        lVar20 = 0;
        lVar8 = *(long *)(lVar8 + 0xb0);
      }
      else {
        iVar5 = *(int *)(this_00 + 8);
        do {
          if (iVar5 == 0) goto LAB_0023dd60;
          iVar7 = FUN_0024c520(iVar5,iVar5 + 1);
          bVar4 = iVar7 != iVar5;
          iVar5 = iVar7;
        } while (bVar4);
        lVar20 = 0;
        if (*(int *)(this_00 + 8) != 0) {
          lVar20 = *(long *)(p_Var17 + 0x28);
        }
        lVar8 = *(long *)(lVar8 + 0xb0);
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
      }
      if (lVar8 == lVar20) {
        uVar9 = *(ulong *)(this + 0xf0);
        uVar14 = 0;
        if (uVar9 != 0) {
          uVar14 = *(ulong *)(p_Var17 + 0x38) / uVar9;
        }
        uVar14 = *(ulong *)(p_Var17 + 0x38) - uVar14 * uVar9;
        p_Var12 = *(_Hash_node_base **)(*(long *)(this + 0xe8) + uVar14 * 8);
        do {
          p_Var11 = p_Var12;
          p_Var12 = *(_Hash_node_base **)p_Var11;
        } while (p_Var17 != (_Hash_node *)p_Var12);
        std::
        _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        ::_M_erase((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<aima::mc::runner::rl::predictor::IPredictor>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                    *)(this + 0xe8),uVar14,p_Var11,p_Var17);
                    /* try { // try from 0023debc to 0023df5f has its CatchHandler @ 0023dfec */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar16 = tpidr_el0;
        auVar23 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar16);
        lVar8 = FUN_002399c0(*(undefined8 *)(auVar23._8_8_ + auVar23._0_8_ + 8));
        if (lVar8 == 0) {
          local_160 = "[SessionPool] Removed model_path mapping for evicted session: {}";
          uStack_158 = 0x40;
          FUN_0023c9f0(1,&PTR_s__builds_software_qiyuan_modules__0028d4b8,&local_160,psVar1);
        }
        else {
          auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d4b8);
          uVar6 = FUN_0023c7d0();
          if (uVar6 < 2) {
            local_160 = "[SessionPool] Removed model_path mapping for evicted session: {}";
            uStack_158 = 0x40;
            aimrte::core::Context::Log<std::__cxx11::string_const&>
                      (auVar23._0_8_,1,auVar23._8_8_,&local_160,psVar1);
          }
        }
      }
      if (__rwlock_01 != (pthread_rwlock_t *)0x0) goto LAB_0023dc3c;
    }
                    /* try { // try from 0023db48 to 0023dbab has its CatchHandler @ 0023dfe4 */
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar16 = tpidr_el0;
    auVar23 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar16);
    uVar22 = DAT_0028d4e0;
    puVar3 = PTR_s_bool_aima_mc_runner_rl_predi_0028d4d8;
    puVar2 = PTR_s__builds_software_qiyuan_modules__0028d4d0;
    lVar8 = *(long *)(auVar23._8_8_ + auVar23._0_8_ + 8);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
      local_a0 = *(long *)(this + 0x80);
      local_90 = lVar19 * 0x32;
      local_80 = local_a0 * 0x32;
      local_c0 = local_130;
      uStack_b8 = uStack_128;
      local_b0[0] = lVar19;
      fmt::v8::vformat_abi_cxx11_
                ((string *)&local_110,
                 "[SessionPool] Evicted DYNAMIC session: {} (count: {} -> {}, est. memory: ~{}MB -> ~{}MB)"
                 ,0x58,0x4444d,&local_c0);
                    /* try { // try from 0023dd50 to 0023dd53 has its CatchHandler @ 0023df88 */
      FUN_0023c484(PTR_kSimpleLogger_0028a4e0,2,uVar22,puVar2,puVar3,local_110,uStack_108);
      std::__cxx11::string::_M_dispose((string *)&local_110);
    }
    else {
      auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d4d0);
      puVar10 = auVar23._8_8_;
      uVar6 = FUN_0023c7d0();
      if (uVar6 < 3) {
        lVar8 = *(long *)(this + 0x80);
                    /* try { // try from 0023ddec to 0023de5f has its CatchHandler @ 0023dfe4 */
        uVar16 = FUN_0023c364(*(undefined8 *)(auVar23._0_8_ + 0x18));
        uVar6 = FUN_0023c5a0();
        if (uVar6 < 3) {
          if (puVar10 == (undefined8 *)0x0) {
            pcVar18 = "";
            pcVar21 = "";
            uVar22 = 0;
          }
          else {
            pcVar18 = (char *)*puVar10;
            pcVar21 = (char *)puVar10[1];
            uVar22 = *(undefined4 *)(puVar10 + 2);
          }
          local_e0 = lVar19 * 0x32;
          local_d0 = lVar8 * 0x32;
          local_110 = local_130;
          uStack_108 = uStack_128;
          local_100 = lVar19;
          local_f0 = lVar8;
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_c0,
                     "[SessionPool] Evicted DYNAMIC session: {} (count: {} -> {}, est. memory: ~{}MB -> ~{}MB)"
                     ,0x58,0x4444d,&local_110);
                    /* try { // try from 0023de78 to 0023de7b has its CatchHandler @ 0023dfd4 */
          FUN_0023c484(uVar16,2,uVar22,pcVar18,pcVar21,local_c0,uStack_b8);
          std::__cxx11::string::_M_dispose((string *)&local_c0);
        }
      }
    }
    if (param_1 != (string *)0x0) {
      std::__cxx11::string::_M_assign(param_1,(string *)&local_130);
    }
    uVar16 = 1;
  }
  std::__cxx11::string::_M_dispose((string *)&local_130);
LAB_0023d928:
  if (__rwlock_00 != (pthread_rwlock_t *)0x0) {
    pthread_rwlock_unlock(__rwlock_00);
  }
  if (__rwlock != (pthread_rwlock_t *)0x0) {
    pthread_rwlock_unlock(__rwlock);
  }
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return uVar16;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== GetSession @ 0023f440  size=1060 ==== */

/* aima::mc::runner::rl::predictor::SessionPoolManager::GetSession(aima::mc::runner::rl::predictor::SessionKey
   const&, bool) */

void aima::mc::runner::rl::predictor::SessionPoolManager::GetSession
               (SessionKey *param_1,bool param_2)

{
  pthread_rwlock_t *__rwlock;
  pthread_rwlock_t *__rwlock_00;
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  _List_node_base *p_Var8;
  ulong uVar9;
  char in_w2;
  undefined8 *in_x8;
  long lVar10;
  undefined1 auVar11 [16];
  pthread_rwlock_t *local_88;
  undefined8 local_80;
  long *local_78;
  ulong uStack_70;
  long local_68 [2];
  long local_58;
  
  __rwlock = (pthread_rwlock_t *)(param_1 + 0x38);
  local_58 = *(long *)PTR___stack_chk_guard_0028a118;
  SessionKey::ToString_abi_cxx11_();
  do {
    iVar3 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar3 == 0xb);
  if (iVar3 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023f860 to 0023f863 has its CatchHandler @ 0023f89c */
    std::__throw_system_error(0x23);
  }
  uVar5 = std::_Hash_bytes(local_78,uStack_70,0xc70f6907);
  uVar9 = *(ulong *)(param_1 + 8);
  uVar1 = 0;
  if (uVar9 != 0) {
    uVar1 = uVar5 / uVar9;
  }
  plVar6 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>,std::allocator<std::pair<std::__cxx11::string_const,aima::mc::runner::rl::predictor::SessionPoolEntry>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)param_1,uVar5 - uVar1 * uVar9,(string *)&local_78,uVar5);
  if ((plVar6 != (long *)0x0) && (lVar10 = *plVar6, lVar10 != 0)) {
                    /* try { // try from 0023f4e4 to 0023f5ff has its CatchHandler @ 0023f8a8 */
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar2 = tpidr_el0;
    auVar11 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
    lVar7 = *(long *)(auVar11._8_8_ + auVar11._0_8_ + 8);
    if ((lVar7 == 0) || (*(int *)(lVar7 + 8) == 0)) {
      local_88 = (pthread_rwlock_t *)0x255878;
      local_80 = 0x1b;
      FUN_0023c9f0(1,&PTR_s__builds_software_qiyuan_modules__0028d5c0,&local_88,(string *)&local_78)
      ;
      iVar3 = *(int *)(lVar10 + 0xa8);
    }
    else {
      auVar11 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d5c0);
      FUN_0023c364(*(undefined8 *)(auVar11._0_8_ + 0x18));
      uVar4 = FUN_0023c5a0();
      if (uVar4 < 2) {
        local_88 = (pthread_rwlock_t *)0x255878;
        local_80 = 0x1b;
                    /* try { // try from 0023f81c to 0023f81f has its CatchHandler @ 0023f8a8 */
        aimrte::core::Context::Log<std::__cxx11::string_const&>
                  (auVar11._0_8_,1,auVar11._8_8_,&local_88,(string *)&local_78);
      }
      iVar3 = *(int *)(lVar10 + 0xa8);
    }
    if (iVar3 == 1) {
      __rwlock_00 = (pthread_rwlock_t *)(param_1 + 0x88);
      local_88 = __rwlock_00;
      iVar3 = pthread_rwlock_wrlock(__rwlock_00);
      if (iVar3 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023f854 to 0023f857 has its CatchHandler @ 0023f8a8 */
        std::__throw_system_error(0x23);
      }
      local_80 = CONCAT71(local_80._1_7_,1);
      FUN_00239ad0(param_1 + 0x70,(string *)&local_78);
                    /* try { // try from 0023f63c to 0023f63f has its CatchHandler @ 0023f894 */
      p_Var8 = operator_new(0x30);
                    /* try { // try from 0023f64c to 0023f64f has its CatchHandler @ 0023f864 */
      std::__cxx11::string::string((string *)(p_Var8 + 0x10),(string *)&local_78);
      std::__detail::_List_node_base::_M_hook(p_Var8);
      *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + 1;
      pthread_rwlock_unlock(__rwlock_00);
    }
    lVar7 = *(long *)(lVar10 + 0xb8);
    *in_x8 = *(undefined8 *)(lVar10 + 0xb0);
    in_x8[1] = lVar7;
    if (lVar7 != 0) {
      if (*PTR___libc_single_threaded_0028a8d8 == '\0') {
        FUN_0024c590(1,lVar7 + 8);
      }
      else {
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
      }
    }
    pthread_rwlock_unlock(__rwlock);
    goto LAB_0023f580;
  }
  pthread_rwlock_unlock(__rwlock);
  if (in_w2 == '\0') {
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar2 = tpidr_el0;
    auVar11 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
    lVar10 = *(long *)(auVar11._8_8_ + auVar11._0_8_ + 8);
    if ((lVar10 == 0) || (*(int *)(lVar10 + 8) == 0)) {
      local_88 = (pthread_rwlock_t *)0x255898;
      local_80 = 0x37;
      FUN_0023c9f0(1,&PTR_s__builds_software_qiyuan_modules__0028d5d8,&local_88,(string *)&local_78)
      ;
      *in_x8 = 0;
      in_x8[1] = 0;
      goto LAB_0023f580;
    }
    auVar11 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d5d8);
    uVar4 = FUN_0023c7d0();
    if (uVar4 < 2) {
      local_88 = (pthread_rwlock_t *)0x255898;
      local_80 = 0x37;
      aimrte::core::Context::Log<std::__cxx11::string_const&>
                (auVar11._0_8_,1,auVar11._8_8_,&local_88,(string *)&local_78);
      *in_x8 = 0;
      in_x8[1] = 0;
      goto LAB_0023f580;
    }
  }
  else {
    if (*(int *)((ulong)param_2 + 0x80) != 0) {
      CreateDynamicSession(param_1);
      goto LAB_0023f580;
    }
                    /* try { // try from 0023f68c to 0023f7ef has its CatchHandler @ 0023f89c */
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar2 = tpidr_el0;
    auVar11 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar2);
    lVar10 = *(long *)(auVar11._8_8_ + auVar11._0_8_ + 8);
    if ((lVar10 == 0) || (*(int *)(lVar10 + 8) == 0)) {
      local_88 = (pthread_rwlock_t *)0x2558d0;
      local_80 = 0x43;
      FUN_0023c9f0(3,&PTR_s__builds_software_qiyuan_modules__0028d5f0,&local_88,(string *)&local_78)
      ;
      *in_x8 = 0;
      in_x8[1] = 0;
      goto LAB_0023f580;
    }
    auVar11 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d5f0);
    uVar4 = FUN_0023c7d0();
    if (uVar4 < 4) {
      local_88 = (pthread_rwlock_t *)0x2558d0;
      local_80 = 0x43;
                    /* try { // try from 0023f848 to 0023f84b has its CatchHandler @ 0023f89c */
      aimrte::core::Context::Log<std::__cxx11::string_const&>
                (auVar11._0_8_,3,auVar11._8_8_,&local_88,(string *)&local_78);
      *in_x8 = 0;
      in_x8[1] = 0;
      goto LAB_0023f580;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_0023f580:
  if (local_78 != local_68) {
    operator_delete(local_78,local_68[0] + 1);
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_58 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}


