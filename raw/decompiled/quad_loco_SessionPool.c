// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== LoadSessionFromPool @ 001e94a4  size=2412 ==== */

/* aima::mc::runner::rl::ACRLController::LoadSessionFromPool(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

undefined8 __thiscall
aima::mc::runner::rl::ACRLController::LoadSessionFromPool
          (ACRLController *this,string *param_1,string *param_2,string *param_3)

{
  char *pcVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  char cVar6;
  uint uVar7;
  long lVar8;
  SessionKey *pSVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined1 auVar10 [8];
  ACRLController *__dest;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  char *local_1c8;
  ACRLController *local_1c0;
  char *local_1b8;
  undefined1 local_1b0 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1a8;
  Context *local_1a0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  char *local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined8 uStack_158;
  string asStack_150 [32];
  string asStack_130 [8];
  long local_128;
  ACRLController *local_110;
  size_t local_108;
  long local_100 [2];
  undefined1 *local_f0 [2];
  undefined1 auStack_e0 [16];
  _Impl *local_d0 [4];
  string asStack_b0 [32];
  string asStack_90 [32];
  undefined4 local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  if (this[0x810] != (ACRLController)0x0) {
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar12 = tpidr_el0;
    auVar14 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar12);
    lVar8 = *(long *)(auVar14._8_8_ + auVar14._0_8_ + 8);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
      uVar12 = 1;
      local_1a0 = (Context *)0x252840;
      local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x29;
      FUN_001e90c0(2,&PTR_s__builds_software_qiyuan_modules__0028cfe8,&local_1a0,param_1);
    }
    else {
      auVar14 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028cfe8);
      FUN_001e8a60(*(undefined8 *)(auVar14._0_8_ + 0x18));
      uVar7 = FUN_001e8ca0();
      if (uVar7 < 3) {
        uVar12 = 1;
        local_1a0 = (Context *)0x252840;
        local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x29;
        aimrte::core::Context::Log<std::__cxx11::string_const&>
                  (auVar14._0_8_,2,auVar14._8_8_,&local_1a0,param_1);
      }
      else {
        uVar12 = 1;
      }
    }
    goto LAB_001e99e0;
  }
  local_f0[0] = auStack_e0;
  FUN_001e4744((path *)local_f0,*(long *)param_2,*(long *)param_2 + *(long *)(param_2 + 8));
                    /* try { // try from 001e951c to 001e951f has its CatchHandler @ 001e9ea8 */
  std::filesystem::__cxx11::path::_List::_List((_List *)local_d0);
                    /* try { // try from 001e9524 to 001e9527 has its CatchHandler @ 001e9ea4 */
  std::filesystem::__cxx11::path::_M_split_cmpts();
                    /* try { // try from 001e952c to 001e952f has its CatchHandler @ 001e9e84 */
  cVar6 = std::filesystem::status((path *)local_f0);
  if ((byte)(cVar6 + 1U) < 2) {
    if (local_d0[0] != (_Impl *)0x0) {
      std::filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                ((_Impl_deleter *)local_d0,local_d0[0]);
    }
    std::__cxx11::string::_M_dispose((string *)local_f0);
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar12 = tpidr_el0;
    auVar14 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar12);
    lVar8 = *(long *)(auVar14._8_8_ + auVar14._0_8_ + 8);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
      uVar12 = 0;
      local_1a0 = (Context *)0x252870;
      local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x29;
      FUN_001e90c0(4,&PTR_s__builds_software_qiyuan_modules__0028d000,&local_1a0,param_2);
    }
    else {
      _local_1b0 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d000);
      uVar7 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_1b0);
      if (uVar7 < 5) {
        local_1a0 = (Context *)0x252870;
        local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x29;
        aimrte::core::Context::Log<std::__cxx11::string_const&>
                  ((Context *)local_1b0,4,local_1a8,&local_1a0,param_2);
      }
      uVar12 = 0;
    }
    goto LAB_001e99e0;
  }
  if (local_d0[0] == (_Impl *)0x0) {
    std::__cxx11::string::_M_dispose((string *)local_f0);
  }
  else {
    std::filesystem::__cxx11::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)local_d0,local_d0[0]);
    std::__cxx11::string::_M_dispose((string *)local_f0);
  }
  if (*(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::data::MotionCommand>,std::allocator<std::pair<std::__cxx11::string_const,mc::data::MotionCommand>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(*(long *)(this + 0x58) + 0x58) ==
      (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::data::MotionCommand>,std::allocator<std::pair<std::__cxx11::string_const,mc::data::MotionCommand>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
       *)0x0) {
LAB_001e9b00:
    lVar8 = *(long *)(this + 0x68);
    bVar2 = false;
    uVar13 = 1;
    if (*(long *)(lVar8 + 0x40) != 0) goto LAB_001e9b1c;
LAB_001e9664:
    FUN_001e4820(asStack_150,&DAT_00252900);
  }
  else {
    lVar8 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::data::MotionCommand>,std::allocator<std::pair<std::__cxx11::string_const,mc::data::MotionCommand>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::find(*(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::data::MotionCommand>,std::allocator<std::pair<std::__cxx11::string_const,mc::data::MotionCommand>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                     **)(*(long *)(this + 0x58) + 0x58),param_1);
    if (lVar8 == 0) {
      aimrte::core::details::g_thread_ctx::__tls_init();
      uVar12 = tpidr_el0;
      auVar14 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar12);
      lVar8 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                        ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)
                         (auVar14._8_8_ + auVar14._0_8_ + 8));
      if (lVar8 != 0) {
        _local_1b0 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d030);
        uVar7 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_1b0);
        if (uVar7 < 3) {
          local_1a0 = (Context *)0x2528d0;
          local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x2b;
          aimrte::core::Context::Log<std::__cxx11::string_const&>
                    ((Context *)local_1b0,2,local_1a8,&local_1a0,param_1);
        }
        goto LAB_001e9b00;
      }
      uVar13 = 1;
      bVar2 = false;
      local_1a0 = (Context *)0x2528d0;
      local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x2b;
      FUN_001e90c0(2,&PTR_s__builds_software_qiyuan_modules__0028d030,&local_1a0,param_1);
    }
    else {
      aimrte::core::details::g_thread_ctx::__tls_init();
      uVar12 = tpidr_el0;
      auVar14 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar12);
      lVar8 = *(long *)(auVar14._8_8_ + auVar14._0_8_ + 8);
      if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
        uVar13 = 0;
        bVar2 = true;
        local_1a0 = (Context *)0x2528a0;
        local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x2a;
        FUN_001e90c0(2,&PTR_s__builds_software_qiyuan_modules__0028d018,&local_1a0,param_1);
      }
      else {
        _local_1b0 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d018);
        uVar7 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_1b0);
        if (uVar7 < 3) {
          local_1a0 = (Context *)0x2528a0;
          local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x2a;
          aimrte::core::Context::Log<std::__cxx11::string_const&>
                    ((Context *)local_1b0,2,local_1a8,&local_1a0,param_1);
        }
        uVar13 = 0;
        bVar2 = true;
      }
    }
    lVar8 = *(long *)(this + 0x68);
    if (*(long *)(lVar8 + 0x40) == 0) goto LAB_001e9664;
LAB_001e9b1c:
    std::__cxx11::string::string(asStack_150,(string *)(lVar8 + 0x38));
  }
  if (*(long *)(param_3 + 8) == 0) {
    param_3 = (string *)(*(long *)(this + 0x68) + 0x78);
  }
                    /* try { // try from 001e9690 to 001e9693 has its CatchHandler @ 001e9e44 */
  std::__cxx11::string::string(asStack_130,param_3);
  if (local_128 == 0) {
                    /* try { // try from 001e96b4 to 001e96c3 has its CatchHandler @ 001e9e3c */
    std::__cxx11::string::_M_replace(asStack_130,0,0,"cpu",3);
  }
  std::__cxx11::string::string((string *)local_f0,param_1);
                    /* try { // try from 001e96cc to 001e96cf has its CatchHandler @ 001e9e7c */
  std::__cxx11::string::string((string *)local_d0,param_2);
                    /* try { // try from 001e96dc to 001e96df has its CatchHandler @ 001e9e74 */
  std::__cxx11::string::string(asStack_b0,asStack_150);
                    /* try { // try from 001e96ec to 001e96ef has its CatchHandler @ 001e9e54 */
  std::__cxx11::string::string(asStack_90,asStack_130);
  local_70 = uVar13;
                    /* try { // try from 001e96f4 to 001e98cb has its CatchHandler @ 001e9e4c */
  pSVar9 = (SessionKey *)predictor::SessionPoolManager::Instance();
  if (bVar2) {
    predictor::SessionPoolManager::GetSession(pSVar9,SUB81((path *)local_f0,0));
    auVar14 = _local_1b0;
    auVar10 = local_1b0;
    local_1b0 = (undefined1  [8])0x0;
    local_1a8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    *(undefined1 (*) [16])(this + 0x800) = auVar14;
    auVar14 = ZEXT816(0);
    if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x808) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x808));
      if (local_1a8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1a8);
      }
LAB_001e9738:
      auVar10 = *(undefined1 (*) [8])(this + 0x800);
      auVar14 = _local_1b0;
    }
  }
  else {
                    /* try { // try from 001e9b30 to 001e9bb3 has its CatchHandler @ 001e9e4c */
    predictor::SessionPoolManager::CreateDynamicSession(pSVar9);
    p_Var5 = local_198;
    auVar10 = (undefined1  [8])local_1a0;
    this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x808);
    local_1a0 = (Context *)0x0;
    local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    *(undefined1 (*) [8])(this + 0x800) = auVar10;
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x808) = p_Var5;
    auVar14 = _local_1b0;
    if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
      if (local_198 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_198);
      }
      goto LAB_001e9738;
    }
  }
  _local_1b0 = auVar14;
  if (auVar10 == (undefined1  [8])0x0) {
                    /* try { // try from 001e9be4 to 001e9c37 has its CatchHandler @ 001e9e4c */
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar12 = tpidr_el0;
    auVar14 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar12);
    lVar8 = *(long *)(auVar14._8_8_ + auVar14._0_8_ + 8);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
      local_1a0 = (Context *)0x252910;
      local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x3e;
                    /* try { // try from 001e9ce4 to 001e9ce7 has its CatchHandler @ 001e9e4c */
      FUN_001e90c0(4,&PTR_s__builds_software_qiyuan_modules__0028d048,&local_1a0,param_1);
      uVar12 = 0;
    }
    else {
      auVar14 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d048);
      _local_1b0 = auVar14;
      uVar7 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_1b0);
      if (uVar7 < 5) {
        local_1a0 = (Context *)0x252910;
        local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x3e;
                    /* try { // try from 001e9d7c to 001e9d7f has its CatchHandler @ 001e9e4c */
        aimrte::core::Context::Log<std::__cxx11::string_const&>
                  ((Context *)local_1b0,4,local_1a8,&local_1a0,param_1);
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
      }
    }
  }
  else {
    predictor::SessionKey::ToString_abi_cxx11_();
    __dest = *(ACRLController **)(this + 0x818);
    if (local_110 == (ACRLController *)local_100) {
      if (local_108 != 0) {
        if (local_108 == 1) {
          *__dest = local_100[0]._0_1_;
          __dest = *(ACRLController **)(this + 0x818);
        }
        else {
          memcpy(__dest,(ACRLController *)local_100,local_108);
          __dest = *(ACRLController **)(this + 0x818);
        }
      }
      *(size_t *)(this + 0x820) = local_108;
      __dest[local_108] = (ACRLController)0x0;
    }
    else {
      if (__dest == this + 0x828) {
        *(ACRLController **)(this + 0x818) = local_110;
        *(size_t *)(this + 0x820) = local_108;
        *(long *)(this + 0x828) = local_100[0];
      }
      else {
        lVar8 = *(long *)(this + 0x828);
        *(ACRLController **)(this + 0x818) = local_110;
        *(size_t *)(this + 0x820) = local_108;
        *(long *)(this + 0x828) = local_100[0];
        if (__dest != (ACRLController *)0x0) {
          local_110 = __dest;
          local_100[0] = lVar8;
          goto LAB_001e9794;
        }
      }
      local_110 = (ACRLController *)local_100;
    }
LAB_001e9794:
    local_1c0 = (ACRLController *)local_100;
    local_108 = 0;
    *local_110 = (ACRLController)0x0;
    std::__cxx11::string::_M_dispose((string *)&local_110);
    std::__cxx11::string::_M_assign((string *)(this + 0x838),(string *)local_f0);
    std::__cxx11::string::_M_assign((string *)(this + 0x858),(string *)local_d0);
    std::__cxx11::string::_M_assign((string *)(this + 0x878),asStack_b0);
    std::__cxx11::string::_M_assign((string *)(this + 0x898),asStack_90);
    *(undefined4 *)(this + 0x8b8) = local_70;
    this[0x810] = (ACRLController)0x1;
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar12 = tpidr_el0;
    auVar14 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar12);
    uVar13 = DAT_0028d070;
    puVar4 = PTR_s_bool_aima_mc_runner_rl_ACRLC_0028d068;
    puVar3 = PTR_s__builds_software_qiyuan_modules__0028d060;
    lVar8 = *(long *)(auVar14._8_8_ + auVar14._0_8_ + 8);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 8) == 0)) {
      local_170 = *(undefined8 *)param_1;
      uStack_168 = *(undefined8 *)(param_1 + 8);
      local_160 = "PRESET";
      if (!bVar2) {
        local_160 = "DYNAMIC";
      }
      uStack_158 = 0;
      fmt::v8::vformat_abi_cxx11_
                ((string *)&local_110,
                 "[ACRLController] Successfully loaded model \'{}\' from Session Pool (type: {})",
                 0x4c,0xcd,&local_170);
                    /* try { // try from 001e9bd0 to 001e9bd3 has its CatchHandler @ 001e9e10 */
      FUN_001e8b80(PTR_kSimpleLogger_0028a4e0,2,uVar13,puVar3,puVar4,local_110,local_108);
      uVar12 = 1;
      std::__cxx11::string::_M_dispose((string *)&local_110);
    }
    else {
      auVar14 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d060);
      puVar11 = auVar14._8_8_;
      FUN_001e8a60(*(undefined8 *)(auVar14._0_8_ + 0x18));
      uVar7 = FUN_001e8ca0();
      if (uVar7 < 3) {
        pcVar1 = "PRESET";
        if (!bVar2) {
          pcVar1 = "DYNAMIC";
        }
        uVar12 = FUN_001e8a60(*(undefined8 *)(auVar14._0_8_ + 0x18));
        uVar7 = FUN_001e8ca0();
        if (uVar7 < 3) {
          if (puVar11 == (undefined8 *)0x0) {
            uVar13 = 0;
            local_1c8 = "";
            local_1b8 = "";
          }
          else {
            local_1c8 = (char *)*puVar11;
            local_1b8 = (char *)puVar11[1];
            uVar13 = *(undefined4 *)(puVar11 + 2);
          }
          local_190 = *(undefined8 *)param_1;
          uStack_188 = *(undefined8 *)(param_1 + 8);
          local_178 = 0;
          local_180 = pcVar1;
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_110,
                     "[ACRLController] Successfully loaded model \'{}\' from Session Pool (type: {})"
                     ,0x4c,0xcd,&local_190);
                    /* try { // try from 001e98e4 to 001e98e7 has its CatchHandler @ 001e9ea0 */
          FUN_001e8b80(uVar12,2,uVar13,local_1c8,local_1b8,local_110,local_108);
          if (local_110 != local_1c0) {
            operator_delete(local_110,local_100[0] + 1);
          }
        }
      }
      uVar12 = 1;
    }
  }
  std::__cxx11::string::_M_dispose(asStack_90);
  std::__cxx11::string::_M_dispose(asStack_b0);
  std::__cxx11::string::_M_dispose((string *)local_d0);
  std::__cxx11::string::_M_dispose((string *)local_f0);
  std::__cxx11::string::_M_dispose(asStack_130);
  std::__cxx11::string::_M_dispose(asStack_150);
LAB_001e99e0:
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return uVar12;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== PreRunOnce @ 001eafd4  size=1296 ==== */

/* aima::mc::runner::rl::ACRLController::PreRunOnce() */

void __thiscall aima::mc::runner::rl::ACRLController::PreRunOnce(ACRLController *this)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  void *pvVar6;
  long *plVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ACRLController *pAVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  void *local_e8;
  long local_e0;
  long local_d8;
  undefined8 uStack_d0;
  long local_c8;
  undefined8 *puStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 *puStack_a0;
  long local_98;
  ulong uStack_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  
  lVar12 = *(long *)(this + 0x68);
  lVar9 = *(long *)(this + 0x928);
  local_78 = *(long *)PTR___stack_chk_guard_0028a118;
  lVar13 = (long)*(int *)(lVar12 + 0x28);
  pvVar6 = *(void **)(this + 0x920);
  lVar10 = lVar13;
  if (lVar13 != lVar9) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar13) && (pvVar6 = malloc(lVar13 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    lVar12 = *(long *)(this + 0x68);
    *(void **)(this + 0x920) = pvVar6;
    *(long *)(this + 0x928) = lVar13;
    lVar9 = (long)*(int *)(lVar12 + 0x28);
    lVar10 = lVar9;
  }
  if ((0 < lVar13) && (lVar13 << 2 != 0)) {
    memset(pvVar6,0,lVar13 << 2);
  }
  pvVar6 = *(void **)(this + 0x930);
  if (*(long *)(this + 0x938) != lVar9) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar9) && (pvVar6 = malloc(lVar10 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    *(void **)(this + 0x930) = pvVar6;
    lVar12 = *(long *)(this + 0x68);
    *(long *)(this + 0x938) = lVar9;
  }
  if ((0 < lVar9) && (lVar9 << 2 != 0)) {
    memset(pvVar6,0,lVar9 << 2);
  }
  pvVar6 = *(void **)(this + 0x940);
  lVar9 = (long)(**(int **)(this + 0x7e0) * *(int *)(lVar12 + 0x2c));
  lVar10 = *(long *)(this + 0x948);
  if (lVar9 != *(long *)(this + 0x948)) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar9) && (pvVar6 = malloc(lVar9 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    *(void **)(this + 0x940) = pvVar6;
    lVar12 = *(long *)(this + 0x68);
    *(long *)(this + 0x948) = lVar9;
    lVar10 = lVar9;
  }
  if ((0 < lVar10) && (lVar10 << 2 != 0)) {
    memset(pvVar6,0,lVar10 << 2);
  }
  lVar9 = *(long *)(this + 0x958);
  lVar10 = (long)*(int *)(lVar12 + 0x30);
  pvVar6 = *(void **)(this + 0x950);
  if (lVar10 != lVar9) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar10) && (pvVar6 = malloc(lVar10 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    lVar9 = (long)*(int *)(*(long *)(this + 0x68) + 0x30);
    *(void **)(this + 0x950) = pvVar6;
    *(long *)(this + 0x958) = lVar10;
  }
  if ((0 < lVar10) && (lVar10 << 2 != 0)) {
    memset(pvVar6,0,lVar10 << 2);
  }
  uStack_90 = (ulong)(uint)uStack_90;
  local_98 = lVar9;
  Eigen::internal::call_dense_assignment_loop<Eigen::Matrix<float,_1,1,0,_1,1>>
            ((Matrix *)(this + 0x960),(CwiseNullaryOp *)&local_98,(assign_op *)&local_b8);
  uStack_90 = uStack_90 & 0xffffffff;
  local_98 = (long)*(int *)(*(long *)(this + 0x68) + 0x2c);
  Eigen::internal::call_dense_assignment_loop<Eigen::Matrix<float,_1,1,0,_1,1>>
            ((Matrix *)(this + 0x78),(CwiseNullaryOp *)&local_98,(assign_op *)&local_b8);
  lVar9 = *(long *)(this + 0x68);
  lVar10 = (long)*(int *)(lVar9 + 0x28);
  if (lVar10 == *(long *)(this + 0x90)) {
    pvVar6 = *(void **)(this + 0x88);
    lVar10 = *(long *)(this + 0x90);
  }
  else {
    free(*(void **)(this + 0x88));
    pvVar6 = (void *)0x0;
    if ((0 < lVar10) && (pvVar6 = malloc(lVar10 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    *(void **)(this + 0x88) = pvVar6;
    lVar9 = *(long *)(this + 0x68);
    *(long *)(this + 0x90) = lVar10;
  }
  if ((0 < lVar10) && (lVar10 << 2 != 0)) {
    memset(pvVar6,0,lVar10 << 2);
  }
  lVar10 = (long)*(int *)(lVar9 + 0x2c);
  local_e8 = (void *)0x0;
  local_e0 = 0;
  uVar14 = (ulong)**(int **)(this + 0x7e0);
  if (lVar10 != 0) {
    if (lVar10 < 1) {
      local_e0 = lVar10;
    }
    else {
      pvVar6 = calloc(lVar10 << 2,1);
      if (pvVar6 == (void *)0x0) {
LAB_001eb47c:
                    /* WARNING: Subroutine does not return */
        Eigen::internal::throw_std_bad_alloc();
      }
      local_e8 = pvVar6;
      local_e0 = lVar10;
    }
  }
  lVar10 = *(long *)(this + 0x918);
  uVar8 = *(ulong *)(this + 0x908);
  lVar9 = *(long *)(this + 0x900);
  uVar2 = ((long)(lVar9 - uVar8) >> 4) +
          ((lVar10 - (long)*(undefined8 **)(this + 0x8f8) >> 3) - (ulong)(lVar10 != 0)) * 0x20 +
          (*(long *)(this + 0x8f0) - *(long *)(this + 0x8e0) >> 4);
  if (uVar2 < uVar14) {
    local_88 = *(undefined8 *)(this + 0x910);
    local_98 = lVar9;
    uStack_90 = uVar8;
    local_80 = lVar10;
                    /* try { // try from 001eb468 to 001eb46b has its CatchHandler @ 001eb4e4 */
    std::deque<Eigen::Matrix<float,-1,1,0,-1,1>,std::allocator<Eigen::Matrix<float,-1,1,0,-1,1>>>::
    _M_fill_insert((deque<Eigen::Matrix<float,_1,1,0,_1,1>,std::allocator<Eigen::Matrix<float,_1,1,0,_1,1>>>
                    *)(this + 0x8d0),(CwiseNullaryOp *)&local_98,uVar14 - uVar2,&local_e8);
  }
  else if (uVar14 < uVar2) {
    uStack_d0 = *(undefined8 *)(this + 0x8e8);
    local_d8 = *(long *)(this + 0x8e0);
    local_c8 = *(long *)(this + 0x8f0);
    puStack_c0 = *(undefined8 **)(this + 0x8f8);
    FUN_001e3e80(&local_d8,uVar14);
    puVar3 = puStack_c0;
    local_b8 = local_d8;
    uStack_b0 = uStack_d0;
    local_a8 = local_c8;
    puStack_a0 = puStack_c0;
    local_88 = *(undefined8 *)(this + 0x910);
    local_98 = lVar9;
    uStack_90 = uVar8;
    local_80 = lVar10;
    FUN_001e3d90((assign_op *)&local_b8,(CwiseNullaryOp *)&local_98);
    lVar10 = *(long *)(this + 0x918);
    while (puVar3 = puVar3 + 1, puVar3 < (undefined8 *)(lVar10 + 8U)) {
      operator_delete((void *)*puVar3,0x200);
    }
    *(undefined8 *)(this + 0x908) = uStack_d0;
    *(long *)(this + 0x900) = local_d8;
    *(undefined8 **)(this + 0x918) = puStack_c0;
    *(long *)(this + 0x910) = local_c8;
  }
  free(local_e8);
  (**(code **)(*(long *)this + 0xa0))(this);
  (**(code **)(*(long *)this + 0xa8))(this);
  dVar5 = DAT_00253630;
  dVar4 = DAT_002525e0;
  if (0 < *(int *)(*(long *)(this + 0x68) + 0x30)) {
    pAVar11 = this + 0x698;
    puVar1 = PTR_vtable_0028a878 + 0x10;
    lVar10 = 0;
    do {
      lVar12 = *(long *)(this + 0x960);
      lVar9 = *(long *)(*(long *)(this + 0x7f0) + 8);
      plVar7 = operator_new(0x20);
      fVar16 = *(float *)(lVar12 + lVar10 * 4);
      fVar15 = *(float *)(lVar9 + lVar10 * 4);
      *plVar7 = (long)puVar1;
      plVar7[1] = 0x100000001;
      this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)pAVar11;
      plVar7[3] = (long)(double)fVar16;
      *(long **)pAVar11 = plVar7;
      plVar7[2] = (long)(dVar5 / (1.0 / ((double)fVar15 * dVar4) + dVar5));
      *(long **)(pAVar11 + -8) = plVar7 + 2;
      if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
      }
      lVar10 = lVar10 + 1;
      pAVar11 = pAVar11 + 0x10;
    } while ((int)lVar10 < *(int *)(*(long *)(this + 0x68) + 0x30));
  }
  if (local_78 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_78 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== WriteActions @ 001ed160  size=4 ==== */

/* aima::mc::runner::rl::ACRLController::WriteActions() */

void aima::mc::runner::rl::ACRLController::WriteActions(void)

{
  return;
}


