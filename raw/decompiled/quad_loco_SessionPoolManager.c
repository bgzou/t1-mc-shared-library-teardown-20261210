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


