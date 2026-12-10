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



