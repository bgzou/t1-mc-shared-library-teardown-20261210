// libmc_runner_rl_bi_loco_wbc.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== WriteActions @ 001b69c0  size=3056 ==== */

/* aima::mc::runner::rl::QD1_BI_WBCRLController::WriteActions() */

void __thiscall
aima::mc::runner::rl::QD1_BI_WBCRLController::WriteActions(QD1_BI_WBCRLController *this)

{
  long *plVar1;
  char cVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined **local_108;
  undefined8 uStack_100;
  char *local_f8;
  long local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_98;
  
  local_98 = *(long *)PTR___stack_chk_guard_0027af60;
  lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
  lVar8 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
  if (lVar8 != 0) {
    lVar16 = lVar9;
    do {
      while( true ) {
        lVar21 = lVar8;
        if (*(int *)(lVar21 + 0x20) < 4) break;
        lVar8 = *(long *)(lVar21 + 0x10);
        lVar16 = lVar21;
        if (*(long *)(lVar21 + 0x10) == 0) goto LAB_001b6a1c;
      }
      lVar8 = *(long *)(lVar21 + 0x18);
    } while (*(long *)(lVar21 + 0x18) != 0);
LAB_001b6a1c:
    if ((lVar9 == lVar16) || (4 < *(int *)(lVar16 + 0x20))) goto LAB_001b6a30;
    FUN_001b0d70(&local_f8,*(undefined8 *)(this + 0x570));
    lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
    lVar8 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
    lVar16 = lVar9;
    if (lVar8 != 0) {
      do {
        while( true ) {
          lVar21 = lVar8;
          if (*(int *)(lVar21 + 0x20) < 4) break;
          lVar8 = *(long *)(lVar21 + 0x10);
          lVar16 = lVar21;
          if (*(long *)(lVar21 + 0x10) == 0) goto LAB_001b6b04;
        }
        lVar8 = *(long *)(lVar21 + 0x18);
      } while (*(long *)(lVar21 + 0x18) != 0);
LAB_001b6b04:
      if ((lVar9 == lVar16) || (4 < *(int *)(lVar16 + 0x20))) goto LAB_001b7580;
      plVar1 = (long *)(lVar16 + 0x28);
      lVar9 = (long)local_e0 - (long)local_e8 >> 3;
      uVar10 = *(long *)(lVar16 + 0x30) - *(long *)(lVar16 + 0x28) >> 7;
      uVar14 = lVar9 * -0x71c71c71c71c71c7;
      if (uVar14 != uVar10) {
        if (uVar14 < uVar10) {
                    /* try { // try from 001b7448 to 001b744b has its CatchHandler @ 001b75d8 */
          std::vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>>::
          _M_default_append((vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>> *
                            )&local_e8,uVar10 + lVar9 * 0x71c71c71c71c71c7);
        }
        else if ((uVar10 < uVar14) && (puVar17 = local_e8 + uVar10 * 9, local_e0 != puVar17)) {
          puVar18 = puVar17;
          do {
            if ((undefined8 *)*puVar18 != puVar18 + 2) {
              operator_delete((undefined8 *)*puVar18,puVar18[2] + 1);
            }
            puVar18 = puVar18 + 9;
          } while (local_e0 != puVar18);
          local_e0 = puVar17;
        }
      }
      local_f8 = (char *)std::chrono::_V2::steady_clock::now();
      lVar8 = *(long *)(lVar16 + 0x28);
      lVar9 = 0;
      local_f0 = local_f0 + 1;
      if (0 < (int)(*(long *)(lVar16 + 0x30) - lVar8 >> 7)) {
        do {
          while( true ) {
            lVar21 = lVar9 * 0x80;
            uVar14 = std::_Hash_bytes(*(void **)(lVar8 + lVar21),
                                      *(ulong *)((string *)(lVar8 + lVar21) + 8),0xc70f6907);
            uVar15 = *(ulong *)(this + 0xd8);
            uVar10 = 0;
            if (uVar15 != 0) {
              uVar10 = uVar14 / uVar15;
            }
            plVar12 = (long *)std::
                              _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              ::_M_find_before_node
                                        ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                          *)(this + 0xd0),uVar14 - uVar10 * uVar15,
                                         (string *)(lVar8 + lVar21),uVar14);
            if ((plVar12 == (long *)0x0) || (*plVar12 == 0)) break;
                    /* try { // try from 001b6bc8 to 001b6c1f has its CatchHandler @ 001b75d8 */
            piVar11 = (int *)std::__detail::
                             _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                             ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                           *)(this + 0xd0),(string *)(*plVar1 + lVar21));
            lVar8 = (long)*piVar11;
            fVar26 = *(float *)(*(long *)(this + 0x920) + lVar8 * 4);
            fVar24 = *(float *)(*(long *)(this + 0x930) + lVar8 * 4);
            fVar27 = *(float *)(*(long *)(this + 0x950) + lVar8 * 4);
            fVar22 = *(float *)(*(long *)(this + 0x960) + lVar8 * 4);
            fVar25 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar8 * 4);
            fVar23 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar8 * 4);
            std::__cxx11::string::_M_assign
                      ((string *)(local_e8 + lVar9 * 9),(string *)(*plVar1 + lVar21));
            local_e8[lVar9 * 9 + 4] = (double)fVar26;
            local_e8[lVar9 * 9 + 5] = (double)fVar24;
            local_e8[lVar9 * 9 + 8] = (double)fVar23;
            local_e8[lVar9 * 9 + 6] =
                 (double)((fVar24 - fVar22) * fVar23 + (fVar26 - fVar27) * fVar25);
            local_e8[lVar9 * 9 + 7] = (double)fVar25;
LAB_001b6c58:
            lVar9 = lVar9 + 1;
            lVar8 = *plVar1;
            if ((int)(*(long *)(lVar16 + 0x30) - lVar8 >> 7) <= (int)lVar9) goto LAB_001b6d40;
          }
                    /* try { // try from 001b6cac to 001b6d4f has its CatchHandler @ 001b75d8 */
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar3 = tpidr_el0;
          auVar28 = (*(code *)PTR_0027d740)(&PTR_0027d740,uVar3);
          uVar6 = DAT_0027d880;
          puVar5 = PTR_s_void_aima_mc_runner_rl_ACRLC_0027d878;
          puVar4 = PTR_s__builds_software_qiyuan_modules__0027d870;
          lVar8 = *(long *)(auVar28._8_8_ + auVar28._0_8_ + 8);
          if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
            local_d0 = *(undefined8 *)(*plVar1 + lVar21);
            uStack_c8 = *(undefined8 *)(*plVar1 + lVar21 + 8);
                    /* try { // try from 001b6f74 to 001b6f77 has its CatchHandler @ 001b75d8 */
            fmt::v8::vformat_abi_cxx11_
                      ((string *)&local_b8,"action_mapping_index_ not contains joint_name: {}",0x31,
                       0xd,&local_d0);
                    /* try { // try from 001b6f94 to 001b6f97 has its CatchHandler @ 001b75b8 */
            FUN_001b52d0(PTR_kSimpleLogger_0027b3c0,4,uVar6,puVar4,puVar5,local_b8,uStack_b0);
            std::__cxx11::string::_M_dispose((string *)&local_b8);
            goto LAB_001b6c58;
          }
          auVar28 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027d870);
          FUN_001b51b0(*(undefined8 *)(auVar28._0_8_ + 0x18));
          uVar7 = FUN_001b53f0();
          if (4 < uVar7) goto LAB_001b6c58;
          local_108 = (undefined **)0x242838;
          uStack_100 = 0x31;
          aimrte::core::Context::Log<std::__cxx11::string_const&>
                    (auVar28._0_8_,4,auVar28._8_8_,&local_108,*plVar1 + lVar21);
          lVar9 = lVar9 + 1;
          lVar8 = *plVar1;
        } while ((int)lVar9 < (int)(*(long *)(lVar16 + 0x30) - lVar8 >> 7));
      }
LAB_001b6d40:
      lVar9 = *(long *)(this + 0x570);
      p_Var13 = operator_new(0x38);
      puVar5 = PTR___libc_single_threaded_0027b868;
      puVar4 = PTR_vtable_0027b700;
      *(undefined8 *)(p_Var13 + 8) = 0x100000001;
      *(undefined **)p_Var13 = puVar4 + 0x10;
      *(char **)(p_Var13 + 0x10) = local_f8;
      *(long *)(p_Var13 + 0x18) = local_f0;
      cVar2 = *puVar5;
      *(undefined8 **)(p_Var13 + 0x20) = local_e8;
      *(undefined8 **)(p_Var13 + 0x28) = local_e0;
      *(long *)(p_Var13 + 0x30) = local_d8;
      local_e8 = (undefined8 *)0x0;
      local_e0 = (undefined8 *)0x0;
      local_d8 = 0;
      if (cVar2 == '\0') {
        FUN_002425a0(1,p_Var13 + 8);
      }
      else {
        *(undefined4 *)(p_Var13 + 8) = 2;
      }
      std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_108,(void *)(lVar9 + 0x10));
      p_Var20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x18);
      *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x10) = p_Var13 + 0x10;
      *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x18) = p_Var13;
      std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_108);
      if (p_Var20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var20);
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var13);
      puVar18 = local_e0;
      puVar17 = local_e8;
      if (local_e8 != local_e0) {
        do {
          if ((undefined8 *)*puVar17 != puVar17 + 2) {
            operator_delete((undefined8 *)*puVar17,puVar17[2] + 1);
          }
          puVar17 = puVar17 + 9;
        } while (puVar18 != puVar17);
        puVar18 = local_e8;
      }
      if (puVar18 != (undefined8 *)0x0) {
        operator_delete(puVar18,local_d8 - (long)puVar18);
      }
      goto LAB_001b6e54;
    }
LAB_001b7580:
                    /* try { // try from 001b758c to 001b758f has its CatchHandler @ 001b75d8 */
    auVar28 = std::__throw_out_of_range("map::at");
    goto LAB_001b7590;
  }
LAB_001b6a30:
  aimrte::core::details::g_thread_ctx::__tls_init();
  uVar3 = tpidr_el0;
  auVar28 = (*(code *)PTR_0027d740)(&PTR_0027d740,uVar3);
  lVar9 = *(long *)(auVar28._8_8_ + auVar28._0_8_ + 8);
  if ((lVar9 == 0) || (*(int *)(lVar9 + 8) == 0)) {
    local_108 = &PTR_s__builds_software_qiyuan_modules__0027d858;
    local_f8 = "robot config can not contain tag!";
    local_f0 = 0x21;
    aimrte::core::DefaultLogImpl<>(4,(source_location *)&local_108,(basic_format_string *)&local_f8)
    ;
  }
  else {
    auVar28 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027d858);
    FUN_001b51b0(*(undefined8 *)(auVar28._0_8_ + 0x18));
    uVar7 = FUN_001b53f0();
    if (uVar7 < 5) {
      local_f8 = "robot config can not contain tag!";
      local_f0 = 0x21;
      aimrte::core::Context::Log<>(auVar28._0_8_,4,auVar28._8_8_,&local_f8);
    }
  }
LAB_001b6e54:
  lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
  lVar8 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
  lVar16 = lVar9;
  if (lVar8 == 0) {
LAB_001b6ea0:
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar3 = tpidr_el0;
    auVar28 = (*(code *)PTR_0027d740)(&PTR_0027d740,uVar3);
    lVar9 = *(long *)(auVar28._8_8_ + auVar28._0_8_ + 8);
    if ((lVar9 == 0) || (*(int *)(lVar9 + 8) == 0)) {
      local_108 = &PTR_s__builds_software_qiyuan_modules__0027d888;
      local_f8 = "robot config can not contain tag!";
      local_f0 = 0x21;
      aimrte::core::DefaultLogImpl<>
                (4,(source_location *)&local_108,(basic_format_string *)&local_f8);
    }
    else {
      auVar28 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027d888);
      FUN_001b51b0(*(undefined8 *)(auVar28._0_8_ + 0x18));
      uVar7 = FUN_001b53f0();
      if (uVar7 < 5) {
        local_f8 = "robot config can not contain tag!";
        local_f0 = 0x21;
        aimrte::core::Context::Log<>(auVar28._0_8_,4,auVar28._8_8_,&local_f8);
      }
    }
  }
  else {
    do {
      while( true ) {
        lVar21 = lVar8;
        if (*(int *)(lVar21 + 0x20) < 5) break;
        lVar8 = *(long *)(lVar21 + 0x10);
        lVar16 = lVar21;
        if (*(long *)(lVar21 + 0x10) == 0) goto LAB_001b6e8c;
      }
      lVar8 = *(long *)(lVar21 + 0x18);
    } while (*(long *)(lVar21 + 0x18) != 0);
LAB_001b6e8c:
    if ((lVar9 == lVar16) || (5 < *(int *)(lVar16 + 0x20))) goto LAB_001b6ea0;
    FUN_001b0d70(&local_f8,*(undefined8 *)(this + 0x5a8));
    puVar17 = local_e0;
    lVar9 = *(long *)(*(long *)(this + 0x58) + 0x38) + 8;
    lVar8 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x38) + 0x10);
    lVar16 = lVar9;
    if (lVar8 == 0) {
LAB_001b7570:
                    /* try { // try from 001b757c to 001b757f has its CatchHandler @ 001b75b0 */
      std::__throw_out_of_range("map::at");
      goto LAB_001b7580;
    }
    do {
      while( true ) {
        lVar21 = lVar8;
        if (*(int *)(lVar21 + 0x20) < 5) break;
        lVar8 = *(long *)(lVar21 + 0x10);
        lVar16 = lVar21;
        if (*(long *)(lVar21 + 0x10) == 0) goto LAB_001b700c;
      }
      lVar8 = *(long *)(lVar21 + 0x18);
    } while (*(long *)(lVar21 + 0x18) != 0);
LAB_001b700c:
    if ((lVar9 == lVar16) || (5 < *(int *)(lVar16 + 0x20))) goto LAB_001b7570;
    plVar1 = (long *)(lVar16 + 0x28);
    lVar9 = (long)local_e0 - (long)local_e8 >> 3;
    uVar10 = *(long *)(lVar16 + 0x30) - *(long *)(lVar16 + 0x28) >> 7;
    uVar14 = lVar9 * -0x71c71c71c71c71c7;
    if (uVar14 != uVar10) {
      if (uVar14 < uVar10) {
                    /* try { // try from 001b745c to 001b745f has its CatchHandler @ 001b75b0 */
        std::vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>>::
        _M_default_append((vector<mc::data::JointCommand,std::allocator<mc::data::JointCommand>> *)
                          &local_e8,uVar10 + lVar9 * 0x71c71c71c71c71c7);
      }
      else if ((uVar10 < uVar14) && (puVar18 = local_e8 + uVar10 * 9, local_e0 != puVar18)) {
        puVar19 = puVar18;
        do {
          if ((undefined8 *)*puVar19 != puVar19 + 2) {
            operator_delete((undefined8 *)*puVar19,puVar19[2] + 1);
          }
          puVar19 = puVar19 + 9;
        } while (puVar17 != puVar19);
        local_e0 = puVar18;
      }
    }
    local_f8 = (char *)std::chrono::_V2::steady_clock::now();
    lVar8 = *(long *)(lVar16 + 0x28);
    lVar9 = 0;
    local_f0 = local_f0 + 1;
    if (0 < (int)(*(long *)(lVar16 + 0x30) - lVar8 >> 7)) {
      do {
        while( true ) {
          lVar21 = lVar9 * 0x80;
          uVar14 = std::_Hash_bytes(*(void **)(lVar8 + lVar21),
                                    *(ulong *)((string *)(lVar8 + lVar21) + 8),0xc70f6907);
          uVar15 = *(ulong *)(this + 0xd8);
          uVar10 = 0;
          if (uVar15 != 0) {
            uVar10 = uVar14 / uVar15;
          }
          plVar12 = (long *)std::
                            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                            ::_M_find_before_node
                                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                        *)(this + 0xd0),uVar14 - uVar10 * uVar15,
                                       (string *)(lVar8 + lVar21),uVar14);
          if ((plVar12 == (long *)0x0) || (*plVar12 == 0)) break;
                    /* try { // try from 001b70d0 to 001b7127 has its CatchHandler @ 001b75b0 */
          piVar11 = (int *)std::__detail::
                           _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                           ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                         *)(this + 0xd0),(string *)(*plVar1 + lVar21));
          lVar8 = (long)*piVar11;
          fVar26 = *(float *)(*(long *)(this + 0x920) + lVar8 * 4);
          fVar24 = *(float *)(*(long *)(this + 0x930) + lVar8 * 4);
          fVar27 = *(float *)(*(long *)(this + 0x950) + lVar8 * 4);
          fVar22 = *(float *)(*(long *)(this + 0x960) + lVar8 * 4);
          fVar25 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0x90) + lVar8 * 4);
          fVar23 = *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xa8) + lVar8 * 4);
          std::__cxx11::string::_M_assign
                    ((string *)(local_e8 + lVar9 * 9),(string *)(*plVar1 + lVar21));
          local_e8[lVar9 * 9 + 4] = (double)fVar26;
          local_e8[lVar9 * 9 + 5] = (double)fVar24;
          local_e8[lVar9 * 9 + 8] = (double)fVar23;
          local_e8[lVar9 * 9 + 6] =
               (double)((fVar24 - fVar22) * fVar23 + (fVar26 - fVar27) * fVar25);
          local_e8[lVar9 * 9 + 7] = (double)fVar25;
LAB_001b7160:
          lVar9 = lVar9 + 1;
          lVar8 = *plVar1;
          if ((int)(*(long *)(lVar16 + 0x30) - lVar8 >> 7) <= (int)lVar9) goto LAB_001b7248;
        }
                    /* try { // try from 001b71b4 to 001b73db has its CatchHandler @ 001b75b0 */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar3 = tpidr_el0;
        auVar28 = (*(code *)PTR_0027d740)(&PTR_0027d740,uVar3);
        uVar6 = DAT_0027d8b0;
        puVar5 = PTR_s_void_aima_mc_runner_rl_ACRLC_0027d8a8;
        puVar4 = PTR_s__builds_software_qiyuan_modules__0027d8a0;
        lVar8 = *(long *)(auVar28._8_8_ + auVar28._0_8_ + 8);
        if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
          local_d0 = *(undefined8 *)(*plVar1 + lVar21);
          uStack_c8 = *(undefined8 *)(*plVar1 + lVar21 + 8);
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_b8,"action_mapping_index_ not contains joint_name: {}",0x31,
                     0xd,&local_d0);
                    /* try { // try from 001b73f8 to 001b73fb has its CatchHandler @ 001b75e0 */
          FUN_001b52d0(PTR_kSimpleLogger_0027b3c0,4,uVar6,puVar4,puVar5,local_b8,uStack_b0);
          std::__cxx11::string::_M_dispose((string *)&local_b8);
          goto LAB_001b7160;
        }
        auVar28 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0027d8a0);
        FUN_001b51b0(*(undefined8 *)(auVar28._0_8_ + 0x18));
        uVar7 = FUN_001b53f0();
        if (4 < uVar7) goto LAB_001b7160;
        local_108 = (undefined **)0x242838;
        uStack_100 = 0x31;
        aimrte::core::Context::Log<std::__cxx11::string_const&>
                  (auVar28._0_8_,4,auVar28._8_8_,&local_108,*plVar1 + lVar21);
        lVar9 = lVar9 + 1;
        lVar8 = *plVar1;
      } while ((int)lVar9 < (int)(*(long *)(lVar16 + 0x30) - lVar8 >> 7));
    }
LAB_001b7248:
    lVar9 = *(long *)(this + 0x5a8);
    p_Var13 = operator_new(0x38);
    puVar5 = PTR___libc_single_threaded_0027b868;
    puVar4 = PTR_vtable_0027b700;
    *(undefined8 *)(p_Var13 + 8) = 0x100000001;
    *(undefined **)p_Var13 = puVar4 + 0x10;
    *(char **)(p_Var13 + 0x10) = local_f8;
    *(long *)(p_Var13 + 0x18) = local_f0;
    cVar2 = *puVar5;
    *(undefined8 **)(p_Var13 + 0x20) = local_e8;
    *(undefined8 **)(p_Var13 + 0x28) = local_e0;
    *(long *)(p_Var13 + 0x30) = local_d8;
    local_e8 = (undefined8 *)0x0;
    local_e0 = (undefined8 *)0x0;
    local_d8 = 0;
    if (cVar2 == '\0') {
      FUN_002425a0(1,p_Var13 + 8);
    }
    else {
      *(undefined4 *)(p_Var13 + 8) = 2;
    }
    std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_108,(void *)(lVar9 + 0x10));
    p_Var20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x18);
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x10) = p_Var13 + 0x10;
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x18) = p_Var13;
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_108);
    if (p_Var20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var20);
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var13);
    puVar18 = local_e0;
    puVar17 = local_e8;
    if (local_e8 != local_e0) {
      do {
        if ((undefined8 *)*puVar17 != puVar17 + 2) {
          operator_delete((undefined8 *)*puVar17,puVar17[2] + 1);
        }
        puVar17 = puVar17 + 9;
      } while (puVar18 != puVar17);
      puVar18 = local_e8;
    }
    if (puVar18 != (undefined8 *)0x0) {
      operator_delete(puVar18,local_d8 - (long)puVar18);
    }
  }
  auVar28._8_8_ = 0;
  auVar28._0_8_ = PTR___stack_chk_guard_0027af60;
  if (local_98 == *(long *)PTR___stack_chk_guard_0027af60) {
    return;
  }
LAB_001b7590:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar28._0_8_,auVar28._8_8_);
}



/* ==== WriteActions @ 0020b560  size=4 ==== */

/* aima::mc::runner::rl::ACRLController::WriteActions() */

void aima::mc::runner::rl::ACRLController::WriteActions(void)

{
  return;
}



