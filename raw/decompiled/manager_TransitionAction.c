// libmc_manager_action.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== TransitionAction @ 0015a4f0  size=8600 ==== */

/* mc::action::ActionManager::TransitionAction(int) */

void __thiscall mc::action::ActionManager::TransitionAction(ActionManager *this,int param_1)

{
  pthread_rwlock_t *ppVar1;
  int *piVar2;
  uint *puVar3;
  void *__src;
  uint *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  int extraout_w1;
  ulong uVar16;
  undefined **ppuVar17;
  long lVar18;
  TaskBase *pTVar19;
  ulong uVar20;
  ulong *puVar21;
  long extraout_x13;
  long extraout_x13_00;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  int *piVar25;
  uint *puVar26;
  string *psVar27;
  long lVar28;
  ulong *puVar29;
  size_t __n;
  ulong *puVar30;
  int *piVar31;
  TransitionTask *pTVar32;
  int iVar33;
  undefined1 auVar34 [16];
  _Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *local_260;
  ulong local_258;
  vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *local_238;
  _Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *local_230;
  int local_1f4 [2];
  int local_1ec;
  ulong *local_1e8;
  ulong *puStack_1e0;
  undefined8 local_1d8;
  ulong *local_1d0;
  ulong *local_1c8;
  undefined8 uStack_1c0;
  ulong *local_1b8;
  ulong *local_1b0;
  ulong *local_1a8;
  ulong *local_1a0;
  ulong *local_198;
  ulong *local_190;
  char *local_188;
  char *local_180;
  char *local_178;
  void *local_170;
  size_t sStack_168;
  void *local_150;
  size_t sStack_148;
  void *local_130;
  size_t sStack_128;
  string asStack_110 [32];
  int local_f0 [8];
  string asStack_d0 [32];
  long *local_b0;
  size_t sStack_a8;
  long local_a0 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ulong local_70;
  long local_68;
  
  psVar27 = *(string **)(*(long *)(this + 0x20) + 8);
  local_68 = *(long *)PTR___stack_chk_guard_001fd710;
  ppVar1 = (pthread_rwlock_t *)(psVar27 + 0x20);
  local_1f4[0] = param_1;
  do {
    iVar11 = pthread_rwlock_rdlock(ppVar1);
  } while (iVar11 == 0xb);
  if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
                    /* try { // try from 0015a55c to 0015a55f has its CatchHandler @ 0015c7e4 */
  std::__cxx11::string::string((string *)&local_170,psVar27);
  pthread_rwlock_unlock(ppVar1);
  lVar28 = *(long *)(*(long *)(this + 0x20) + 8);
  ppVar1 = (pthread_rwlock_t *)(lVar28 + 0x78);
  do {
    iVar11 = pthread_rwlock_rdlock(ppVar1);
  } while (iVar11 == 0xb);
  if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0015c518 to 0015c51b has its CatchHandler @ 0015c824 */
    std::__throw_system_error(0x23);
  }
                    /* try { // try from 0015a59c to 0015a59f has its CatchHandler @ 0015c75c */
  std::__cxx11::string::string((string *)&local_150,(string *)(lVar28 + 0x58));
  pthread_rwlock_unlock(ppVar1);
  if (((sStack_168 != sStack_148) ||
      ((sStack_168 != 0 && (iVar11 = memcmp(local_170,local_150,sStack_168), iVar11 != 0)))) &&
     (*(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xbc) != 300)) {
                    /* try { // try from 0015a5d0 to 0015a62f has its CatchHandler @ 0015c80c */
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar28 = tpidr_el0;
    lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
    lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
    if (lVar13 == 0) {
      local_188 = "id: {}, need transition from {} to {}";
      local_180 = (char *)0x25;
      FUN_0015a2c0(1,&PTR_s__builds_software_qiyuan_modules__001ff3c0,&local_188,local_1f4,
                   (string *)&local_170,(string *)&local_150);
    }
    else {
                    /* try { // try from 0015a75c to 0015a7a3 has its CatchHandler @ 0015c80c */
      auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff3c0);
      uVar12 = FUN_00159e90();
      if (uVar12 < 2) {
        local_188 = "id: {}, need transition from {} to {}";
        local_180 = (char *)0x25;
        aimrte::core::Context::Log<int&,std::__cxx11::string&,std::__cxx11::string&>
                  (auVar34._0_8_,1,auVar34._8_8_,&local_188,local_1f4,(string *)&local_170,
                   (string *)&local_150);
      }
    }
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
                    /* try { // try from 0015a654 to 0015a6a7 has its CatchHandler @ 0015c7dc */
    ActionSelector::GetAction
              (*(ActionSelector **)(this + 0x30),(string *)&local_170,(string *)&local_150,
               (string *)&local_90);
    cVar10 = (char)local_70;
    if ((char)local_70 != '\0') {
                    /* try { // try from 0015a7b4 to 0015a7b7 has its CatchHandler @ 0015c7dc */
      std::__cxx11::string::string((string *)&local_130,(string *)&local_90);
      local_1e8 = (ulong *)0x0;
      puStack_1e0 = (ulong *)0x0;
      local_1d8 = 0;
      local_1d0 = (ulong *)0x0;
      local_1c8 = (ulong *)0x0;
      uStack_1c0 = 0;
      *(undefined4 *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xbc) = 200;
                    /* try { // try from 0015a7f4 to 0015a847 has its CatchHandler @ 0015c7c0 */
      plVar14 = (long *)std::__detail::
                        _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                        ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                      *)(*(long *)(this + 0x20) + 0x18),(string *)&local_170);
      iVar11 = local_1f4[0];
      local_258 = (ulong)local_1f4[0];
      if (local_258 < (ulong)((plVar14[1] - *plVar14 >> 4) * -0x3333333333333333)) {
                    /* try { // try from 0015ac00 to 0015ac03 has its CatchHandler @ 0015c7c0 */
        FUN_00154e50(&local_1e8,*plVar14 + (long)local_1f4[0] * 0x50);
      }
      local_230 = (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                  &local_1e8;
      plVar15 = (long *)std::__detail::
                        _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                        ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                      *)(*(long *)(this + 0x20) + 0x18),(string *)&local_130);
      if (local_258 < (ulong)((plVar15[1] - *plVar15 >> 4) * -0x3333333333333333)) {
                    /* try { // try from 0015ac50 to 0015ac53 has its CatchHandler @ 0015c7c0 */
        FUN_00154e50(&local_1d0,*plVar15 + (long)iVar11 * 0x50);
        if ((local_258 < (ulong)((plVar14[1] - *plVar14 >> 4) * -0x3333333333333333)) ||
           (local_258 < (ulong)((plVar15[1] - *plVar15 >> 4) * -0x3333333333333333)))
        goto LAB_0015a8a8;
      }
      else if (local_258 < (ulong)((plVar14[1] - *plVar14 >> 4) * -0x3333333333333333)) {
LAB_0015a8a8:
        puVar8 = puStack_1e0;
        puVar24 = local_1e8;
        local_260 = (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *
                    )&local_1d0;
        local_1a0 = (ulong *)((ulong)local_1a0 & 0xffffffffffffff00);
        local_188 = (char *)((ulong)local_188 & 0xffffffffffffff00);
        if (local_1e8 != puStack_1e0) {
          uVar12 = 0x3f - (int)LZCOUNT((long)puStack_1e0 - (long)local_1e8 >> 3);
          FUN_00155080(local_1e8,puStack_1e0,
                       -(ulong)(uVar12 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar12 << 1,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,
                       (vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                       &local_1a0);
          if (extraout_x13 < 0x81) {
            FUN_00154d70(puVar24,puVar8);
          }
          else {
            puVar22 = puVar24 + 0x10;
            FUN_00154d70(puVar24,puVar22);
            for (; puVar8 != puVar22; puVar22 = puVar22 + 1) {
              uVar20 = *puVar22;
              uVar16 = puVar22[-1];
              puVar9 = puVar22 + -1;
              puVar23 = puVar22;
              while (puVar30 = puVar9, uVar20 < uVar16) {
                puVar30[1] = uVar16;
                puVar9 = puVar30 + -1;
                puVar23 = puVar30;
                uVar16 = puVar30[-1];
              }
              *puVar23 = uVar20;
            }
          }
        }
        puVar9 = local_1c8;
        puVar23 = local_1d0;
        local_1a0 = (ulong *)((ulong)local_1a0 & 0xffffffffffffff00);
        local_188 = (char *)((ulong)local_188 & 0xffffffffffffff00);
        puVar22 = puVar24;
        if (local_1d0 == local_1c8) {
          cVar10 = '\0';
          local_1b8 = (ulong *)0x0;
          local_1b0 = (ulong *)0x0;
          local_1a8 = (ulong *)0x0;
        }
        else {
          uVar12 = 0x3f - (int)LZCOUNT((long)local_1c8 - (long)local_1d0 >> 3);
          FUN_00155080(local_1d0,local_1c8,
                       -(ulong)(uVar12 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar12 << 1,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,
                       (vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                       &local_1a0);
          if (extraout_x13_00 < 0x81) {
            FUN_00154d70(puVar23,puVar9);
          }
          else {
            puVar30 = puVar23 + 0x10;
            FUN_00154d70(puVar23,puVar30);
            for (; puVar9 != puVar30; puVar30 = puVar30 + 1) {
              uVar16 = puVar30[-1];
              uVar20 = *puVar30;
              puVar29 = puVar30 + -1;
              if (uVar20 < uVar16) {
                do {
                  puVar21 = puVar29;
                  puVar21[1] = uVar16;
                  uVar16 = puVar21[-1];
                  puVar29 = puVar21 + -1;
                } while (uVar20 < uVar16);
              }
              else {
                puVar21 = puVar30;
              }
              *puVar21 = uVar20;
            }
          }
          local_1b8 = (ulong *)0x0;
          local_1b0 = (ulong *)0x0;
          local_1a8 = (ulong *)0x0;
          if (puVar24 == puVar8) {
            cVar10 = '\0';
          }
          else {
            puVar29 = puVar24;
            puVar30 = puVar23;
            do {
              while( true ) {
                uVar16 = *puVar29;
                uVar20 = *puVar30;
                if (uVar20 <= uVar16) break;
                if (local_1b0 == local_1a8) {
                    /* try { // try from 0015af30 to 0015af33 has its CatchHandler @ 0015c7b0 */
                  std::vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
                  _M_realloc_insert<mc::runner::RunnerBase*const&>
                            ((vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                              *)&local_1b8,local_1b0,puVar29);
                }
                else {
                  *local_1b0 = uVar16;
                  local_1b0 = local_1b0 + 1;
                }
                puVar22 = puVar29 + 1;
                puVar29 = puVar22;
                if (puVar8 == puVar22 || puVar9 == puVar30) goto LAB_0015aa20;
              }
              puVar30 = puVar30 + 1;
              puVar22 = puVar29 + 1;
              if (uVar20 < uVar16) {
                puVar22 = puVar29;
              }
              puVar29 = puVar22;
            } while (puVar8 != puVar22 && puVar9 != puVar30);
          }
        }
LAB_0015aa20:
        local_238 = (vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                    &local_1b8;
        lVar13 = (long)puVar8 - (long)puVar22 >> 3;
        if (0 < (long)puVar8 - (long)puVar22) {
          do {
            while (local_1b0 != local_1a8) {
              puVar30 = local_1b0 + 1;
              *local_1b0 = *puVar22;
              puVar22 = puVar22 + 1;
              lVar13 = lVar13 + -1;
              local_1b0 = puVar30;
              if (lVar13 == 0) goto LAB_0015aa70;
            }
                    /* try { // try from 0015aa60 to 0015aa63 has its CatchHandler @ 0015c7b0 */
            std::vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
            _M_realloc_insert<mc::runner::RunnerBase*const&>(local_238,local_1b0,puVar22);
            puVar22 = puVar22 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
LAB_0015aa70:
        local_1a0 = (ulong *)0x0;
        local_198 = (ulong *)0x0;
        local_190 = (ulong *)0x0;
        puVar22 = puVar23;
        if (cVar10 != '\0') {
          do {
            while( true ) {
              uVar16 = *puVar22;
              uVar20 = *puVar24;
              if (uVar20 <= uVar16) break;
              if (local_198 == local_190) {
                std::vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
                _M_realloc_insert<mc::runner::RunnerBase*const&>
                          ((vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_1a0,local_198,puVar22);
              }
              else {
                *local_198 = uVar16;
                local_198 = local_198 + 1;
              }
              puVar23 = puVar22 + 1;
              puVar22 = puVar23;
              if (puVar23 == puVar9 || puVar24 == puVar8) goto LAB_0015aad0;
            }
            puVar24 = puVar24 + 1;
            puVar23 = puVar22 + 1;
            if (uVar20 < uVar16) {
              puVar23 = puVar22;
            }
            puVar22 = puVar23;
          } while (puVar23 != puVar9 && puVar24 != puVar8);
        }
LAB_0015aad0:
        lVar13 = (long)puVar9 - (long)puVar23 >> 3;
        if (0 < (long)puVar9 - (long)puVar23) {
          do {
            while (local_198 != local_190) {
              puVar24 = local_198 + 1;
              *local_198 = *puVar23;
              puVar23 = puVar23 + 1;
              lVar13 = lVar13 + -1;
              local_198 = puVar24;
              if (lVar13 == 0) goto LAB_0015ab20;
            }
                    /* try { // try from 0015ab10 to 0015abc3 has its CatchHandler @ 0015c754 */
            std::vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
            _M_realloc_insert<mc::runner::RunnerBase*const&>
                      ((vector<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                       &local_1a0,local_198,puVar23);
            puVar23 = puVar23 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
LAB_0015ab20:
        puVar8 = local_1b0;
        puVar24 = local_1b8;
        if (local_1b8 != local_1b0) {
          do {
            cVar10 = (**(code **)(*(long *)*puVar24 + 0x40))();
            if (cVar10 == '\0') {
              *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + 8) + (long)local_1f4[0] + 0x130) =
                   0;
                    /* try { // try from 0015ae8c to 0015af1f has its CatchHandler @ 0015c754 */
              aimrte::core::details::g_thread_ctx::__tls_init();
              lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
              lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
              if (lVar28 == 0) {
                local_188 = "id: {}, runner exit check failed: {}";
                local_180 = (char *)0x24;
                    /* try { // try from 0015b1ec to 0015b1ef has its CatchHandler @ 0015c754 */
                mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015b20c to 0015b20f has its CatchHandler @ 0015c7d8 */
                FUN_0015a1b4(1,&PTR_s__builds_software_qiyuan_modules__001ff408,
                             (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                              *)&local_188,local_1f4,&local_b0);
              }
              else {
                auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff408);
                uVar12 = FUN_00159e90();
                if (1 < uVar12) goto LAB_0015aed8;
                local_188 = "id: {}, runner exit check failed: {}";
                local_180 = (char *)0x24;
                    /* try { // try from 0015b44c to 0015b44f has its CatchHandler @ 0015c754 */
                mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015b468 to 0015b46b has its CatchHandler @ 0015c74c */
                aimrte::core::Context::Log<int&,std::__cxx11::string>
                          (auVar34._0_8_,1,auVar34._8_8_,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,&local_b0);
              }
              goto LAB_0015b1bc;
            }
            aimrte::core::details::g_thread_ctx::__tls_init();
            lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
            lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
            if (lVar13 == 0) {
              local_188 = "id: {}, runner exit check success: {}";
              local_180 = (char *)0x25;
              mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015abd8 to 0015abdb has its CatchHandler @ 0015c7d0 */
              FUN_0015a1b4(1,&PTR_s__builds_software_qiyuan_modules__001ff420,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,&local_b0);
LAB_0015abdc:
              std::__cxx11::string::_M_dispose((string *)&local_b0);
            }
            else {
              auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff420);
              uVar12 = FUN_00159e90();
              if (uVar12 < 2) {
                local_188 = "id: {}, runner exit check success: {}";
                local_180 = (char *)0x25;
                    /* try { // try from 0015ad2c to 0015ad2f has its CatchHandler @ 0015c754 */
                mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015ad48 to 0015ad4b has its CatchHandler @ 0015c7c8 */
                aimrte::core::Context::Log<int&,std::__cxx11::string>
                          (auVar34._0_8_,1,auVar34._8_8_,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,&local_b0);
                goto LAB_0015abdc;
              }
            }
            puVar24 = puVar24 + 1;
          } while (puVar8 != puVar24);
          local_258 = (ulong)local_1f4[0];
        }
        puVar8 = local_198;
        *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + 8) + local_258 + 0x130) = 1;
        puVar24 = local_1a0;
        while( true ) {
          if (puVar24 == puVar8) goto LAB_0015aff8;
          cVar10 = (**(code **)(*(long *)*puVar24 + 0x38))();
          if (cVar10 == '\0') break;
          aimrte::core::details::g_thread_ctx::__tls_init();
          lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
          lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
          if (lVar13 == 0) {
            local_188 = "id: {}, runner enter check success: {}";
            local_180 = (char *)0x26;
            mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015ae2c to 0015ae2f has its CatchHandler @ 0015c750 */
            FUN_0015a1b4(1,&PTR_s__builds_software_qiyuan_modules__001ff450,
                         (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                          *)&local_188,local_1f4,&local_b0);
LAB_0015ae30:
            std::__cxx11::string::_M_dispose((string *)&local_b0);
          }
          else {
                    /* try { // try from 0015ad9c to 0015ae17 has its CatchHandler @ 0015c754 */
            auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff450);
            uVar12 = FUN_00159e90();
            if (uVar12 < 2) {
              local_188 = "id: {}, runner enter check success: {}";
              local_180 = (char *)0x26;
                    /* try { // try from 0015ae50 to 0015ae53 has its CatchHandler @ 0015c754 */
              mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015ae6c to 0015ae6f has its CatchHandler @ 0015c7cc */
              aimrte::core::Context::Log<int&,std::__cxx11::string>
                        (auVar34._0_8_,1,auVar34._8_8_,
                         (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                          *)&local_188,local_1f4,&local_b0);
              goto LAB_0015ae30;
            }
          }
          puVar24 = puVar24 + 1;
        }
        *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + 8) + (long)local_1f4[0] + 0x138) = 0;
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
        lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
        if (lVar28 == 0) {
          local_188 = "id: {}, runner enter check failed: {}";
          local_180 = (char *)0x25;
                    /* try { // try from 0015b408 to 0015b40b has its CatchHandler @ 0015c754 */
          mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015b428 to 0015b42b has its CatchHandler @ 0015c7b8 */
          FUN_0015a1b4(1,&PTR_s__builds_software_qiyuan_modules__001ff438,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,&local_b0);
        }
        else {
          auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff438);
          uVar12 = FUN_00159e90();
          if (1 < uVar12) goto LAB_0015aed8;
          local_188 = "id: {}, runner enter check failed: {}";
          local_180 = (char *)0x25;
          mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015b1b8 to 0015b1bb has its CatchHandler @ 0015c7bc */
          aimrte::core::Context::Log<int&,std::__cxx11::string>
                    (auVar34._0_8_,1,auVar34._8_8_,
                     (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                      *)&local_188,local_1f4,&local_b0);
        }
LAB_0015b1bc:
        std::__cxx11::string::_M_dispose((string *)&local_b0);
        goto LAB_0015aed8;
      }
                    /* try { // try from 0015af44 to 0015afbf has its CatchHandler @ 0015c7c0 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
      lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
      if (lVar28 == 0) {
        local_188 = 
        "id: {}, skip transition check: no task slot on current [{}] nor on transition [{}]";
        local_180 = (char *)0x52;
                    /* try { // try from 0015b3e4 to 0015b3e7 has its CatchHandler @ 0015c7c0 */
        FUN_0015a2c0(1,&PTR_s__builds_software_qiyuan_modules__001ff3f0,&local_188,local_1f4,
                     (string *)&local_170,(string *)&local_130);
      }
      else {
        auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff3f0);
        uVar12 = FUN_00159e90();
        if (uVar12 < 2) {
          local_188 = 
          "id: {}, skip transition check: no task slot on current [{}] nor on transition [{}]";
          local_180 = (char *)0x52;
          aimrte::core::Context::Log<int&,std::__cxx11::string&,std::__cxx11::string&>
                    (auVar34._0_8_,1,auVar34._8_8_,&local_188,local_1f4,(string *)&local_170,
                     (string *)&local_130);
        }
      }
      goto LAB_0015aef8;
    }
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
    lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
    if (lVar28 == 0) {
      local_188 = "id: {}, No transition rule from {} to {}, run current action ...";
      local_180 = (char *)0x40;
                    /* try { // try from 0015ac38 to 0015ac3b has its CatchHandler @ 0015c7dc */
      FUN_0015a2c0(4,&PTR_s__builds_software_qiyuan_modules__001ff3d8,&local_188,local_1f4,
                   (string *)&local_170,(string *)&local_150);
    }
    else {
      auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff3d8);
      uVar12 = FUN_00159e90();
      if (uVar12 < 5) {
        local_188 = "id: {}, No transition rule from {} to {}, run current action ...";
        local_180 = (char *)0x40;
                    /* try { // try from 0015aff0 to 0015aff3 has its CatchHandler @ 0015c7dc */
        aimrte::core::Context::Log<int&,std::__cxx11::string&,std::__cxx11::string&>
                  (auVar34._0_8_,4,auVar34._8_8_,&local_188,local_1f4,(string *)&local_170,
                   (string *)&local_150);
      }
    }
    lVar28 = *(long *)(*(long *)(this + 0x20) + 8);
    ppVar1 = (pthread_rwlock_t *)(lVar28 + 0x78);
    iVar11 = pthread_rwlock_wrlock(ppVar1);
    if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0015c3a0 to 0015c3a3 has its CatchHandler @ 0015c7dc */
      std::__throw_system_error(0x23);
    }
                    /* try { // try from 0015a6d8 to 0015a6db has its CatchHandler @ 0015c73c */
    std::__cxx11::string::_M_assign((string *)(lVar28 + 0x58),(string *)&local_170);
    pthread_rwlock_unlock(ppVar1);
    goto LAB_0015a6e4;
  }
  goto LAB_0015a6f8;
LAB_0015aff8:
  *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + 8) + (long)local_1f4[0] + 0x138) = 1;
  local_1ec = 0;
  uVar16 = 0;
  uVar20 = (plVar15[1] - *plVar15 >> 4) * -0x3333333333333333;
  if (uVar20 != 0) {
    do {
      if (*(char *)(*(long *)(*(long *)(this + 0x20) + 8) + uVar16 + 0x138) == '\0') {
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
        lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
        if (lVar28 == 0) {
          local_188 = "id: {}, task enter check failed: index = {}";
          local_180 = (char *)0x2b;
          ppuVar17 = &PTR_s__builds_software_qiyuan_modules__001ff468;
          goto LAB_0015b598;
        }
        auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff468);
        uVar12 = FUN_00159e90();
        if (1 < uVar12) goto LAB_0015aed8;
        local_188 = "id: {}, task enter check failed: index = {}";
        local_180 = (char *)0x2b;
        goto LAB_0015b380;
      }
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
      lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
      if (lVar13 == 0) {
        local_188 = "id: {}, task enter check success: index = {}";
        local_180 = (char *)0x2c;
        FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff480,
                     (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                      *)&local_188,local_1f4,&local_1ec);
      }
      else {
                    /* try { // try from 0015b05c to 0015b19f has its CatchHandler @ 0015c754 */
        auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff480);
        uVar12 = FUN_00159e90();
        if (uVar12 < 2) {
          local_188 = "id: {}, task enter check success: index = {}";
          local_180 = (char *)0x2c;
          aimrte::core::Context::Log<int&,int&>
                    (auVar34._0_8_,1,auVar34._8_8_,
                     (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                      *)&local_188,local_1f4,&local_1ec);
        }
      }
      local_1ec = local_1ec + 1;
      uVar16 = (ulong)local_1ec;
    } while (uVar16 < uVar20);
  }
  iVar11 = *(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb0);
  local_1ec = 0;
  if (0 < iVar11) {
    do {
      if (*(char *)(*(long *)(*(long *)(this + 0x20) + 8) + (long)local_1ec + 0x130) == '\0') {
                    /* try { // try from 0015b470 to 0015bcff has its CatchHandler @ 0015c754 */
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
        lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
        if (lVar28 == 0) {
          local_188 = "id: {}, task exit check failed: index = {}";
          local_180 = (char *)0x2a;
          ppuVar17 = &PTR_s__builds_software_qiyuan_modules__001ff498;
LAB_0015b598:
          FUN_0015a0b0(1,ppuVar17,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,&local_1ec);
        }
        else {
          auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff498);
          uVar12 = FUN_00159e90();
          if (uVar12 < 2) {
            local_188 = "id: {}, task exit check failed: index = {}";
            local_180 = (char *)0x2a;
LAB_0015b380:
            aimrte::core::Context::Log<int&,int&>
                      (auVar34._0_8_,1,auVar34._8_8_,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,&local_1ec);
          }
        }
        goto LAB_0015aed8;
      }
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
      lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
      if (lVar13 == 0) {
        local_188 = "id: {}, task exit check success: index = {}";
        local_180 = (char *)0x2b;
        FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff4b0,
                     (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                      *)&local_188,local_1f4,&local_1ec);
      }
      else {
                    /* try { // try from 0015b258 to 0015b393 has its CatchHandler @ 0015c754 */
        auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff4b0);
        uVar12 = FUN_00159e90();
        if (uVar12 < 2) {
          local_188 = "id: {}, task exit check success: index = {}";
          local_180 = (char *)0x2b;
          aimrte::core::Context::Log<int&,int&>
                    (auVar34._0_8_,1,auVar34._8_8_,
                     (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                      *)&local_188,local_1f4,&local_1ec);
        }
      }
      local_1ec = local_1ec + 1;
    } while (local_1ec < iVar11);
  }
  if (*(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb4) == 0) {
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
    lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
    if (lVar13 == 0) {
      local_188 = "id: {}, action is not running, running_count {}, can switch action";
      local_180 = (char *)0x42;
      local_1ec = *(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb4);
      FUN_00159fa4(1,&PTR_s__builds_software_qiyuan_modules__001ff4e0,
                   (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                   &local_188,local_1f4,&local_1ec);
      lVar13 = *(long *)(this + 0x20);
    }
    else {
      auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff4e0);
      uVar12 = FUN_00159e90();
      lVar13 = *(long *)(this + 0x20);
      if (uVar12 < 2) {
        local_188 = "id: {}, action is not running, running_count {}, can switch action";
        local_180 = (char *)0x42;
        local_1ec = *(int *)(*(long *)(lVar13 + 8) + 0xb4);
                    /* try { // try from 0015c0e0 to 0015c2bb has its CatchHandler @ 0015c754 */
        aimrte::core::Context::Log<int&,int>
                  (auVar34._0_8_,1,auVar34._8_8_,
                   (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                   &local_188,local_1f4,&local_1ec);
        lVar13 = *(long *)(this + 0x20);
      }
    }
    *(undefined1 *)(*(long *)(lVar13 + 8) + 0xb8) = 0;
    if (*(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb4) == 0) {
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
      lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
      if (lVar13 == 0) {
        local_188 = "id: {}, action is not running, running_count {}, can switch action";
        local_180 = (char *)0x42;
        local_1ec = *(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb4);
        FUN_00159fa4(1,&PTR_s__builds_software_qiyuan_modules__001ff510,
                     (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                      *)&local_188,local_1f4,&local_1ec);
        lVar13 = *(long *)(this + 0x20);
      }
      else {
        auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff510);
        uVar12 = FUN_00159e90();
        lVar13 = *(long *)(this + 0x20);
        if (uVar12 < 2) {
          local_188 = "id: {}, action is not running, running_count {}, can switch action";
          local_180 = (char *)0x42;
          local_1ec = *(int *)(*(long *)(lVar13 + 8) + 0xb4);
          aimrte::core::Context::Log<int&,int>
                    (auVar34._0_8_,1,auVar34._8_8_,
                     (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                      *)&local_188,local_1f4,&local_1ec);
          lVar13 = *(long *)(this + 0x20);
        }
      }
      if (*(char *)(*(long *)(lVar13 + 8) + 0xb8) == '\0') {
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
        lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
        uVar7 = DAT_001ff538;
        puVar6 = PTR_s_void_mc_action_ActionManager__001ff530;
        puVar5 = PTR_s__builds_software_qiyuan_modules__001ff528;
        if (lVar13 == 0) {
          local_f0[0] = local_1f4[0];
          fmt::v8::vformat_abi_cxx11_(&local_b0,"id: {}, action can switch action",0x20,1,local_f0);
                    /* try { // try from 0015c2d8 to 0015c2db has its CatchHandler @ 0015c7a8 */
          FUN_00159c50(PTR_kSimpleLogger_001fd948,1,uVar7,puVar5,puVar6,local_b0,sStack_a8);
          if (local_b0 != local_a0) {
            operator_delete(local_b0,local_a0[0] + 1);
          }
        }
        else {
          auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff528);
          uVar12 = FUN_00159e90();
          if (uVar12 < 2) {
            local_188 = "id: {}, action can switch action";
            local_180 = (char *)0x20;
            aimrte::core::Context::Log<int&>
                      (auVar34._0_8_,1,auVar34._8_8_,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4);
          }
        }
        iVar33 = (int)uVar20;
        local_1ec = 0;
        if (iVar11 <= iVar33) {
          iVar11 = iVar33;
        }
        if (0 < iVar11) {
          do {
            *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + 8) + (long)local_1ec + 0x130) = 0;
            aimrte::core::details::g_thread_ctx::__tls_init();
            lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
            lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
            if (lVar13 == 0) {
              local_188 = "id: {}, clear exit flag: index = {}";
              local_180 = (char *)0x23;
              FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff540,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,&local_1ec);
            }
            else {
              auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff540);
              uVar12 = FUN_00159e90();
              if (uVar12 < 2) {
                local_188 = "id: {}, clear exit flag: index = {}";
                local_180 = (char *)0x23;
                aimrte::core::Context::Log<int&,int&>
                          (auVar34._0_8_,1,auVar34._8_8_,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,&local_1ec);
              }
            }
            local_1ec = local_1ec + 1;
          } while (local_1ec < iVar11);
          local_1ec = 0;
          do {
            *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + 8) + (long)local_1ec + 0x138) = 0;
            aimrte::core::details::g_thread_ctx::__tls_init();
            lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
            lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
            if (lVar13 == 0) {
              local_188 = "id: {}, clear enter flag: index = {}";
              local_180 = (char *)0x24;
              FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff558,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,&local_1ec);
            }
            else {
              auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff558);
              uVar12 = FUN_00159e90();
              if (uVar12 < 2) {
                local_188 = "id: {}, clear enter flag: index = {}";
                local_180 = (char *)0x24;
                aimrte::core::Context::Log<int&,int&>
                          (auVar34._0_8_,1,auVar34._8_8_,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,&local_1ec);
              }
            }
            local_1ec = local_1ec + 1;
          } while (local_1ec < iVar11);
        }
        data::ActionInfo::operator()[abi_cxx11_();
        FUN_00154f94((string *)&local_170,asStack_d0);
        std::__cxx11::string::_M_dispose(asStack_d0);
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
        lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
        if (lVar13 == 0) {
          local_188 = "id: {}, update current action: {}";
          local_180 = (char *)0x21;
          data::ActionInfo::operator()[abi_cxx11_();
                    /* try { // try from 0015c098 to 0015c09b has its CatchHandler @ 0015c7ac */
          FUN_0015a1b4(1,&PTR_s__builds_software_qiyuan_modules__001ff570,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,&local_b0);
LAB_0015c09c:
          std::__cxx11::string::_M_dispose((string *)&local_b0);
        }
        else {
          auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff570);
          uVar12 = FUN_00159e90();
          if (uVar12 < 2) {
            local_188 = "id: {}, update current action: {}";
            local_180 = (char *)0x21;
            data::ActionInfo::operator()[abi_cxx11_();
                    /* try { // try from 0015c444 to 0015c447 has its CatchHandler @ 0015c7a4 */
            aimrte::core::Context::Log<int&,std::__cxx11::string>
                      (auVar34._0_8_,1,auVar34._8_8_,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,&local_b0);
            goto LAB_0015c09c;
          }
        }
        data::ActionInfo::operator()[abi_cxx11_();
        if ((sStack_a8 == sStack_128) &&
           ((sStack_a8 == 0 || (iVar11 = memcmp(local_b0,local_130,sStack_a8), iVar11 == 0)))) {
          std::__cxx11::string::_M_dispose((string *)&local_b0);
          aimrte::core::details::g_thread_ctx::__tls_init();
          lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
          lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
          if (lVar28 == 0) {
            local_188 = 
            "id: {}, current action is the same as target action, no need to transition, curr action {}, transition action {}"
            ;
            local_180 = (char *)0x70;
                    /* try { // try from 0015c65c to 0015c65f has its CatchHandler @ 0015c754 */
            data::ActionInfo::operator()[abi_cxx11_();
                    /* try { // try from 0015c680 to 0015c683 has its CatchHandler @ 0015c71c */
            FUN_0015a3d4(2,&PTR_s__builds_software_qiyuan_modules__001ff588,
                         (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                          *)&local_188,local_1f4,(string *)&local_b0,(string *)&local_130);
          }
          else {
            auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff588);
            uVar12 = FUN_00159e90();
            lVar28 = *(long *)(this + 0x20);
            if (2 < uVar12) goto LAB_0015b678;
            local_188 = 
            "id: {}, current action is the same as target action, no need to transition, curr action {}, transition action {}"
            ;
            local_180 = (char *)0x70;
            data::ActionInfo::operator()[abi_cxx11_();
                    /* try { // try from 0015c628 to 0015c62b has its CatchHandler @ 0015c770 */
            aimrte::core::Context::Log<int&,std::__cxx11::string,std::__cxx11::string&>
                      (auVar34._0_8_,2,auVar34._8_8_,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,(string *)&local_b0,(string *)&local_130);
          }
          std::__cxx11::string::_M_dispose((string *)&local_b0);
          lVar28 = *(long *)(this + 0x20);
          goto LAB_0015b678;
        }
        std::__cxx11::string::_M_dispose((string *)&local_b0);
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
        lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
        if (lVar13 == 0) {
          local_188 = 
          "id: {}, current action is not the same as target action, need to transition, curr action {}, transition action {}"
          ;
          local_180 = (char *)0x71;
                    /* try { // try from 0015c46c to 0015c46f has its CatchHandler @ 0015c754 */
          data::ActionInfo::operator()[abi_cxx11_();
                    /* try { // try from 0015c490 to 0015c493 has its CatchHandler @ 0015c7d4 */
          FUN_0015a3d4(1,&PTR_s__builds_software_qiyuan_modules__001ff5a0,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,(string *)&local_b0,(string *)&local_130);
LAB_0015c494:
          std::__cxx11::string::_M_dispose((string *)&local_b0);
          lVar13 = *(long *)(this + 0x20);
        }
        else {
          auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff5a0);
          uVar12 = FUN_00159e90();
          lVar13 = *(long *)(this + 0x20);
          if (uVar12 < 2) {
            local_188 = 
            "id: {}, current action is not the same as target action, need to transition, curr action {}, transition action {}"
            ;
            local_180 = (char *)0x71;
                    /* try { // try from 0015c548 to 0015c54b has its CatchHandler @ 0015c754 */
            data::ActionInfo::operator()[abi_cxx11_();
                    /* try { // try from 0015c568 to 0015c56b has its CatchHandler @ 0015c82c */
            aimrte::core::Context::Log<int&,std::__cxx11::string,std::__cxx11::string&>
                      (auVar34._0_8_,1,auVar34._8_8_,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,(string *)&local_b0,(string *)&local_130);
            goto LAB_0015c494;
          }
        }
        plVar14 = (long *)std::__detail::
                          _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                          ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                        *)(lVar13 + 0x18),(string *)&local_170);
        piVar25 = (int *)plVar14[1];
        if (piVar25 != (int *)*plVar14) {
          piVar31 = (int *)*plVar14 + 6;
          do {
            iVar11 = *piVar31;
            lVar18 = *(long *)(this + 0x68);
            aimrte::core::details::g_thread_ctx::__tls_init();
            lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
            lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
            if (lVar13 == 0) {
              local_188 = "id {}, clear cur runner task: index = {}";
              local_180 = (char *)0x28;
              FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff5b8,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,piVar31);
            }
            else {
              auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff5b8);
              uVar12 = FUN_00159e90();
              if (uVar12 < 2) {
                local_188 = "id {}, clear cur runner task: index = {}";
                local_180 = (char *)0x28;
                    /* try { // try from 0015c31c to 0015c39b has its CatchHandler @ 0015c754 */
                aimrte::core::Context::Log<int&,int&>
                          (auVar34._0_8_,1,auVar34._8_8_,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,piVar31);
              }
            }
            TransitionTask::ClearRunners(*(TransitionTask **)(lVar18 + (long)iVar11 * 0x10));
            TaskBase::SetPeriodMs(*(TaskBase **)(lVar18 + (long)iVar11 * 0x10),10);
            piVar2 = piVar31 + 0xe;
            piVar31 = piVar31 + 0x14;
          } while (piVar25 != piVar2);
        }
        plVar15 = (long *)std::__detail::
                          _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                          ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<mc::action::RunnerTask,std::allocator<mc::action::RunnerTask>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                        *)(*(long *)(this + 0x20) + 0x18),(string *)&local_130);
        piVar31 = (int *)plVar14[1];
        piVar25 = (int *)*plVar14 + 6;
        if (piVar31 != (int *)*plVar14) {
          do {
            aimrte::core::details::g_thread_ctx::__tls_init();
            lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
            lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
            if (lVar13 == 0) {
              local_188 = "id {}, check exit target runner task: index = {}";
              local_180 = (char *)0x30;
              FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff5d0,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,piVar25);
            }
            else {
              auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff5d0);
              uVar12 = FUN_00159e90();
              if (uVar12 < 2) {
                local_188 = "id {}, check exit target runner task: index = {}";
                local_180 = (char *)0x30;
                aimrte::core::Context::Log<int&,int&>
                          (auVar34._0_8_,1,auVar34._8_8_,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,piVar25);
              }
            }
            lVar13 = *plVar15;
            if (plVar15[1] != lVar13) {
              do {
                if (*piVar25 == *(int *)(lVar13 + 0x18)) {
                  aimrte::core::details::g_thread_ctx::__tls_init();
                  lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
                  lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
                  if (lVar13 == 0) {
                    local_188 = "id {}, target runner task is exist: index = {}";
                    local_180 = (char *)0x2e;
                    /* try { // try from 0015c050 to 0015c07b has its CatchHandler @ 0015c754 */
                    FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff5e8,
                                 (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                                  *)&local_188,local_1f4,piVar25);
                  }
                  else {
                    auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff5e8);
                    uVar12 = FUN_00159e90();
                    if (uVar12 < 2) {
                      local_188 = "id {}, target runner task is exist: index = {}";
                      local_180 = (char *)0x2e;
                      aimrte::core::Context::Log<int&,int&>
                                (auVar34._0_8_,1,auVar34._8_8_,
                                 (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                                  *)&local_188,local_1f4,piVar25);
                    }
                  }
                  goto LAB_0015bc28;
                }
                lVar13 = lVar13 + 0x50;
              } while (plVar15[1] != lVar13);
            }
            aimrte::core::details::g_thread_ctx::__tls_init();
            lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
            lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
            if (lVar13 == 0) {
              local_188 = "id {}, curr runner task is not need exist: index = {}";
              local_180 = (char *)0x35;
              FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff600,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,piVar25);
            }
            else {
              auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff600);
              uVar12 = FUN_00159e90();
              if (uVar12 < 2) {
                local_188 = "id {}, curr runner task is not need exist: index = {}";
                local_180 = (char *)0x35;
                    /* try { // try from 0015c4dc to 0015c513 has its CatchHandler @ 0015c754 */
                aimrte::core::Context::Log<int&,int&>
                          (auVar34._0_8_,1,auVar34._8_8_,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,piVar25);
              }
            }
            TransitionTask::TaskExit
                      (*(TransitionTask **)(*(long *)(this + 0x68) + (long)*piVar25 * 0x10));
LAB_0015bc28:
            piVar2 = piVar25 + 0xe;
            piVar25 = piVar25 + 0x14;
          } while (piVar31 != piVar2);
        }
        data::ActionInfo::operator=
                  (*(ActionInfo **)(*(long *)(this + 0x20) + 8),(string *)&local_130);
        puVar4 = (uint *)plVar15[1];
        puVar26 = (uint *)*plVar15 + 6;
        if (puVar4 != (uint *)*plVar15) {
          do {
            aimrte::core::details::g_thread_ctx::__tls_init();
            lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
            lVar13 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
            if (lVar13 == 0) {
              local_188 = "id {}, add target runner task: index = {}";
              local_180 = (char *)0x29;
              FUN_0015a0b0(1,&PTR_s__builds_software_qiyuan_modules__001ff618,
                           (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                            *)&local_188,local_1f4,puVar26);
            }
            else {
              auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff618);
              uVar12 = FUN_00159e90();
              if (uVar12 < 2) goto LAB_0015c4ec;
            }
            while( true ) {
              lVar13 = *(long *)(this + 0x68);
              lVar18 = (long)(int)*puVar26 * 0x10;
              pTVar32 = *(TransitionTask **)(lVar13 + lVar18);
              local_188 = (char *)0x0;
              local_180 = (char *)0x0;
              local_178 = (char *)0x0;
              uVar16 = *(long *)(puVar26 + -4) - *(long *)(puVar26 + -6);
              auVar34._8_8_ = uVar16;
              auVar34._0_8_ = pTVar32;
              if (uVar16 == 0) break;
              if (uVar16 < 0x7ffffffffffffff9) {
                local_180 = operator_new(uVar16);
                goto LAB_0015bd04;
              }
              if (-1 < (long)uVar16) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0015c584 to 0015c60b has its CatchHandler @ 0015c754 */
                std::__throw_bad_alloc();
              }
              std::__throw_bad_array_new_length();
LAB_0015c4ec:
              local_188 = "id {}, add target runner task: index = {}";
              local_180 = (char *)0x29;
              aimrte::core::Context::Log<int&,int&>
                        (auVar34._0_8_,1,auVar34._8_8_,
                         (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                          *)&local_188,local_1f4,puVar26);
            }
            local_180 = (char *)0x0;
LAB_0015bd04:
            local_178 = local_180 + uVar16;
            __src = *(void **)(puVar26 + -6);
            __n = (long)*(void **)(puVar26 + -4) - (long)__src;
            local_188 = local_180;
            if (__src != *(void **)(puVar26 + -4)) {
              local_180 = memmove(local_180,__src,__n);
            }
            local_180 = local_180 + __n;
                    /* try { // try from 0015bd40 to 0015bd43 has its CatchHandler @ 0015c794 */
            TransitionTask::AddRunners
                      (pTVar32,(_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                                *)&local_188);
            std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
            ~_Vector_base((_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                           *)&local_188);
            if (*(long *)(puVar26 + -6) == *(long *)(puVar26 + -4)) {
              pTVar19 = *(TaskBase **)(lVar13 + lVar18);
              std::__cxx11::to_string((__cxx11 *)(ulong)*puVar26,(int)lVar13);
                    /* try { // try from 0015c008 to 0015c00b has its CatchHandler @ 0015c78c */
              std::operator+("mc_t",asStack_d0);
                    /* try { // try from 0015c014 to 0015c017 has its CatchHandler @ 0015c774 */
              TaskBase::SetName(pTVar19,(string *)&local_b0);
              std::__cxx11::string::_M_dispose((string *)&local_b0);
              std::__cxx11::string::_M_dispose(asStack_d0);
            }
            else {
              pTVar19 = *(TaskBase **)(lVar13 + lVar18);
                    /* try { // try from 0015bd74 to 0015bd77 has its CatchHandler @ 0015c754 */
              mc::runner::RunnerBase::Name_abi_cxx11_();
                    /* try { // try from 0015bd8c to 0015bd8f has its CatchHandler @ 0015c81c */
              std::operator+(asStack_110,"_t");
                    /* try { // try from 0015bd98 to 0015bd9b has its CatchHandler @ 0015c814 */
              std::__cxx11::to_string((__cxx11 *)(ulong)*puVar26,extraout_w1);
                    /* try { // try from 0015bda8 to 0015bdab has its CatchHandler @ 0015c714 */
              std::operator+((string *)local_f0,asStack_d0);
                    /* try { // try from 0015bdb4 to 0015bdb7 has its CatchHandler @ 0015c688 */
              TaskBase::SetName(pTVar19,(string *)&local_b0);
              std::__cxx11::string::_M_dispose((string *)&local_b0);
              std::__cxx11::string::_M_dispose(asStack_d0);
              std::__cxx11::string::_M_dispose((string *)local_f0);
              std::__cxx11::string::_M_dispose(asStack_110);
            }
                    /* try { // try from 0015bdec to 0015bff7 has its CatchHandler @ 0015c754 */
            TaskBase::SetPeriodMs(*(TaskBase **)(lVar13 + lVar18),(int)*(double *)(puVar26 + 2));
            TaskBase::SetPriority(*(TaskBase **)(lVar13 + lVar18),(int)*(double *)(puVar26 + 4));
            TaskBase::SetCpuAffinity(*(TaskBase **)(lVar13 + lVar18),(vector *)(puVar26 + 6));
            TransitionTask::SetFirstTransition(*(TransitionTask **)(lVar13 + lVar18));
            puVar3 = puVar26 + 0xe;
            puVar26 = puVar26 + 0x14;
          } while (puVar4 != puVar3);
        }
        *(undefined4 *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xbc) = 300;
        *(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb0) = iVar33;
        *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb8) = 1;
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
        lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
        if (lVar28 == 0) {
          local_188 = &DAT_001cf370;
          local_180 = (char *)0x56;
          FUN_0015a2c0(2,&PTR_s__builds_software_qiyuan_modules__001ff630,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,(string *)&local_170,(string *)&local_130);
        }
        else {
          auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff630);
          uVar12 = FUN_00159e90();
          if (uVar12 < 3) {
            local_188 = &DAT_001cf370;
            local_180 = (char *)0x56;
            aimrte::core::Context::Log<int&,std::__cxx11::string&,std::__cxx11::string&>
                      (auVar34._0_8_,2,auVar34._8_8_,
                       (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>
                        *)&local_188,local_1f4,(string *)&local_170,(string *)&local_130);
          }
        }
      }
      std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
      ~_Vector_base((_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *
                    )&local_1a0);
      std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
      ~_Vector_base((_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *
                    )local_238);
      std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
      ~_Vector_base(local_260);
      std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::
      ~_Vector_base(local_230);
      std::__cxx11::string::_M_dispose((string *)&local_130);
      if ((char)local_70 != '\0') {
        local_70 = local_70 & 0xffffffffffffff00;
        std::__cxx11::string::_M_dispose((string *)&local_90);
      }
      std::__cxx11::string::_M_dispose((string *)&local_150);
      std::__cxx11::string::_M_dispose((string *)&local_170);
      goto LAB_0015a708;
    }
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
    lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
    if (lVar28 == 0) {
      local_188 = "id: {}, action is running, running_count {}, can not switch action";
      local_180 = (char *)0x42;
      local_1ec = *(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb4);
      FUN_00159fa4(1,&PTR_s__builds_software_qiyuan_modules__001ff4f8,
                   (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                   &local_188,local_1f4,&local_1ec);
      lVar28 = *(long *)(this + 0x20);
    }
    else {
      auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff4f8);
      uVar12 = FUN_00159e90();
      lVar28 = *(long *)(this + 0x20);
      if (uVar12 < 2) {
        local_188 = "id: {}, action is running, running_count {}, can not switch action";
        local_180 = (char *)0x42;
        local_1ec = *(int *)(*(long *)(lVar28 + 8) + 0xb4);
                    /* try { // try from 0015c3d8 to 0015c42b has its CatchHandler @ 0015c754 */
        aimrte::core::Context::Log<int&,int>
                  (auVar34._0_8_,1,auVar34._8_8_,
                   (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                   &local_188,local_1f4,&local_1ec);
        lVar28 = *(long *)(this + 0x20);
      }
    }
LAB_0015b678:
    *(undefined1 *)(*(long *)(lVar28 + 8) + 0xb8) = 1;
  }
  else {
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar13 = (*(code *)PTR_001ff388)(&PTR_001ff388);
    lVar28 = FUN_00154e30(*(undefined8 *)(lVar28 + lVar13 + 8));
    if (lVar28 == 0) {
      local_188 = "id: {}, action is running, running_count {}, can not switch action";
      local_180 = (char *)0x42;
      local_1ec = *(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb4);
      FUN_00159fa4(1,&PTR_s__builds_software_qiyuan_modules__001ff4c8,
                   (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                   &local_188,local_1f4,&local_1ec);
    }
    else {
      auVar34 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__001ff4c8);
      uVar12 = FUN_00159e90();
      if (uVar12 < 2) {
        local_188 = "id: {}, action is running, running_count {}, can not switch action";
        local_180 = (char *)0x42;
        local_1ec = *(int *)(*(long *)(*(long *)(this + 0x20) + 8) + 0xb4);
        aimrte::core::Context::Log<int&,int>
                  (auVar34._0_8_,1,auVar34._8_8_,
                   (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
                   &local_188,local_1f4,&local_1ec);
      }
    }
  }
LAB_0015aed8:
  std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::~_Vector_base
            ((_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
             &local_1a0);
  std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::~_Vector_base
            ((_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
             local_238);
LAB_0015aef8:
  local_260 = (_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>> *)
              &local_1d0;
  std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::~_Vector_base
            (local_260);
  std::_Vector_base<mc::runner::RunnerBase*,std::allocator<mc::runner::RunnerBase*>>::~_Vector_base
            (local_230);
  std::__cxx11::string::_M_dispose((string *)&local_130);
LAB_0015a6e4:
  if ((char)local_70 != '\0') {
    local_70 = local_70 & 0xffffffffffffff00;
    std::__cxx11::string::_M_dispose((string *)&local_90);
  }
LAB_0015a6f8:
  std::__cxx11::string::_M_dispose((string *)&local_150);
  std::__cxx11::string::_M_dispose((string *)&local_170);
LAB_0015a708:
  if (local_68 - *(long *)PTR___stack_chk_guard_001fd710 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_001fd710,0,
                     local_68 - *(long *)PTR___stack_chk_guard_001fd710);
  }
  return;
}



