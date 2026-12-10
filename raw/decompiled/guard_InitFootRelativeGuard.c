// libmc_runner_security_guard_t1.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== InitFootRelativeGuard @ 00168480  size=16 ==== */

void __thiscall mc::runner::SecurityGuardT1::InitFootRelativeGuard(SecurityGuardT1 *this)

{
  (*(code *)PTR_InitFootRelativeGuard_002064f0)();
  return;
}



/* ==== InitFootRelativeGuard @ 0016f4f0  size=2444 ==== */

/* mc::runner::SecurityGuardT1::InitFootRelativeGuard() */

void __thiscall mc::runner::SecurityGuardT1::InitFootRelativeGuard(SecurityGuardT1 *this)

{
  void *__s2;
  void *__s1;
  size_t __n;
  size_t __n_00;
  _Impl *p_Var1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [8];
  char cVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  FkPino *pFVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  FkPino *this_00;
  long lVar17;
  char *pcVar18;
  char *pcVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined1 local_230 [16];
  undefined1 local_220 [16];
  undefined1 local_208 [8];
  undefined8 local_200;
  undefined8 *local_1f0;
  long lStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 *local_1d0;
  long lStack_1c8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined4 local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined4 local_140;
  long local_130;
  undefined8 uStack_128;
  long local_120;
  undefined4 local_110;
  undefined4 local_100;
  long *local_f0;
  undefined8 uStack_e8;
  long local_e0 [2];
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_00204718;
  *(undefined2 *)(this + 0x470) = 0;
  *(undefined8 *)(this + 0x490) = 0xffffffffffffffff;
  if (*(long *)(this + 0x480) != *(long *)(this + 0x478)) {
    *(long *)(this + 0x480) = *(long *)(this + 0x478);
  }
  lVar11 = tpidr_el0;
  lVar17 = *(long *)(this + 0x458);
  aimrte::core::details::g_thread_ctx::__tls_init();
  lVar10 = (*(code *)PTR_00206668)(&PTR_00206668);
  uVar16 = DAT_00206770;
  puVar3 = PTR_s_void_mc_runner_SecurityGuardT1_00206768;
  puVar2 = PTR_s__builds_software_qiyuan_modules__00206760;
  lVar10 = *(long *)(lVar11 + lVar10 + 8);
  if ((lVar10 == 0) || (*(int *)(lVar10 + 8) == 0)) {
    local_b0 = *(undefined8 *)(lVar17 + 0x98);
    uStack_a8 = *(undefined8 *)(lVar17 + 0xa0);
    local_a0 = *(undefined8 *)(lVar17 + 0xb8);
    uStack_98 = *(undefined8 *)(lVar17 + 0xc0);
    local_90 = *(undefined8 *)(lVar17 + 0xd8);
    uStack_88 = *(undefined8 *)(lVar17 + 0xe0);
    local_80 = *(undefined8 *)(lVar17 + 0xf8);
    uStack_78 = *(undefined8 *)(lVar17 + 0x100);
    local_c0 = *(undefined4 *)(lVar17 + 0x120);
    local_d0 = *(undefined4 *)(lVar17 + 0x11c);
    local_f0 = (long *)CONCAT71(local_f0._1_7_,*(undefined1 *)(lVar17 + 0x90));
    local_e0[0] = CONCAT44(local_e0[0]._4_4_,*(undefined4 *)(lVar17 + 0x118));
    fmt::v8::vformat_abi_cxx11_
              (&local_130,
               "T1 foot_relative_guard enabled={} thresholds=(|z|>{:.2f}, |x|<{:.2f}) cnt>{} urdf={} torso={} L={} R={}"
               ,0x67,0xdddd1997,&local_f0);
                    /* try { // try from 0016f67c to 0016f67f has its CatchHandler @ 0016fe7c */
    FUN_0016e7b0(PTR_kSimpleLogger_00204970,2,uVar16,puVar2,puVar3,local_130,uStack_128);
LAB_0016f680:
    std::__cxx11::string::_M_dispose((string *)&local_130);
    cVar7 = *(char *)(lVar17 + 0x90);
  }
  else {
    auVar21 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00206760);
    puVar15 = auVar21._8_8_;
    FUN_0016e690(*(undefined8 *)(auVar21._0_8_ + 0x18));
    uVar8 = FUN_0016e8d0();
    if (uVar8 < 3) {
      uVar14 = FUN_0016e690(*(undefined8 *)(auVar21._0_8_ + 0x18));
      uVar8 = FUN_0016e8d0();
      if (uVar8 < 3) {
        if (puVar15 == (undefined8 *)0x0) {
          pcVar18 = "";
          pcVar19 = "";
          uVar16 = 0;
        }
        else {
          pcVar18 = (char *)*puVar15;
          pcVar19 = (char *)puVar15[1];
          uVar16 = *(undefined4 *)(puVar15 + 2);
        }
        local_b0 = *(undefined8 *)(lVar17 + 0x98);
        uStack_a8 = *(undefined8 *)(lVar17 + 0xa0);
        local_a0 = *(undefined8 *)(lVar17 + 0xb8);
        uStack_98 = *(undefined8 *)(lVar17 + 0xc0);
        local_90 = *(undefined8 *)(lVar17 + 0xd8);
        uStack_88 = *(undefined8 *)(lVar17 + 0xe0);
        local_80 = *(undefined8 *)(lVar17 + 0xf8);
        uStack_78 = *(undefined8 *)(lVar17 + 0x100);
        local_d0 = *(undefined4 *)(lVar17 + 0x11c);
        local_c0 = *(undefined4 *)(lVar17 + 0x120);
        local_f0 = (long *)CONCAT71(local_f0._1_7_,*(undefined1 *)(lVar17 + 0x90));
        local_e0[0] = CONCAT44(local_e0[0]._4_4_,*(undefined4 *)(lVar17 + 0x118));
        fmt::v8::vformat_abi_cxx11_
                  (&local_130,
                   "T1 foot_relative_guard enabled={} thresholds=(|z|>{:.2f}, |x|<{:.2f}) cnt>{} urdf={} torso={} L={} R={}"
                   ,0x67,0xdddd1997,&local_f0);
                    /* try { // try from 0016f834 to 0016f837 has its CatchHandler @ 00170008 */
        FUN_0016e7b0(uVar14,2,uVar16,pcVar18,pcVar19,local_130,uStack_128);
        goto LAB_0016f680;
      }
    }
    cVar7 = *(char *)(lVar17 + 0x90);
  }
  if (cVar7 == '\0') goto LAB_0016f5b0;
  mc::ctx::ParamContext::GetUrdfFilePath_abi_cxx11_();
                    /* try { // try from 0016f6b8 to 0016f6bb has its CatchHandler @ 0016fef4 */
  std::operator+((string *)&local_130,"/");
                    /* try { // try from 0016f6cc to 0016f6cf has its CatchHandler @ 0016ff0c */
  FUN_0016e590((string *)&local_1d0,(string *)&local_f0,*(undefined8 *)(lVar17 + 0x98),
               *(undefined8 *)(lVar17 + 0xa0));
  std::__cxx11::string::_M_dispose((string *)&local_f0);
  std::__cxx11::string::_M_dispose((string *)&local_130);
  local_208 = (undefined1  [8])lStack_1c8;
  local_200 = local_1d0;
                    /* try { // try from 0016f6f4 to 0016f6f7 has its CatchHandler @ 0016fefc */
  FUN_0016a4d4((string *)&local_f0,(OpLog *)local_208);
                    /* try { // try from 0016f700 to 0016f703 has its CatchHandler @ 0016ff04 */
  std::filesystem::__cxx11::path::_List::_List((_List *)&local_d0);
                    /* try { // try from 0016f708 to 0016f70b has its CatchHandler @ 0016fe90 */
  std::filesystem::__cxx11::path::_M_split_cmpts();
                    /* try { // try from 0016f710 to 0016f713 has its CatchHandler @ 0016feb4 */
  cVar7 = std::filesystem::status((path *)&local_f0);
  p_Var1 = (_Impl *)CONCAT44(uStack_cc,local_d0);
  if ((byte)(cVar7 + 1U) < 2) {
    if (p_Var1 == (_Impl *)0x0) {
      std::__cxx11::string::_M_dispose((string *)&local_f0);
    }
    else {
      std::filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                ((_Impl_deleter *)&local_d0,p_Var1);
      std::__cxx11::string::_M_dispose((string *)&local_f0);
    }
                    /* try { // try from 0016f73c to 0016f77f has its CatchHandler @ 0016fefc */
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar10 = (*(code *)PTR_00206668)(&PTR_00206668);
    lVar11 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                       ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(lVar11 + lVar10 + 8));
    uVar16 = DAT_00206788;
    puVar3 = PTR_s_void_mc_runner_SecurityGuardT1_00206780;
    puVar2 = PTR_s__builds_software_qiyuan_modules__00206778;
    if (lVar11 == 0) {
      local_1f0 = local_1d0;
      lStack_1e8 = lStack_1c8;
                    /* try { // try from 0016fbb0 to 0016fbb3 has its CatchHandler @ 0016fefc */
      fmt::v8::vformat_abi_cxx11_((string *)&local_f0,&DAT_001d74d8,0x2d,0xd,&local_1f0);
                    /* try { // try from 0016fbd0 to 0016fbd3 has its CatchHandler @ 0016feb8 */
      FUN_0016e7b0(PTR_kSimpleLogger_00204970,3,uVar16,puVar2,puVar3,local_f0,uStack_e8);
      if (local_f0 != local_e0) {
        operator_delete(local_f0,local_e0[0] + 1);
      }
    }
    else {
      local_220 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00206778);
      uVar8 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_220);
      if (uVar8 < 4) {
        local_208 = (undefined1  [8])&DAT_001d74d8;
        local_200 = (undefined8 *)0x2d;
                    /* try { // try from 0016fc20 to 0016fc23 has its CatchHandler @ 0016fefc */
        aimrte::core::Context::Log<std::__cxx11::string_const&>
                  ((Context *)local_220._0_8_,3,local_220._8_8_,(OpLog *)local_208,
                   (string *)&local_1d0);
      }
    }
  }
  else {
    if (p_Var1 == (_Impl *)0x0) {
      std::__cxx11::string::_M_dispose((string *)&local_f0);
    }
    else {
      std::filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                ((_Impl_deleter *)&local_d0,p_Var1);
      std::__cxx11::string::_M_dispose((string *)&local_f0);
    }
                    /* try { // try from 0016f860 to 0016f863 has its CatchHandler @ 00170004 */
    pFVar12 = operator_new(8);
                    /* try { // try from 0016f86c to 0016f86f has its CatchHandler @ 0016ff4c */
    aima::mc::runner::common::fkpino::FkPino::FkPino(pFVar12,(string *)&local_1d0);
    this_00 = *(FkPino **)(this + 0x468);
    *(FkPino **)(this + 0x468) = pFVar12;
    if (this_00 != (FkPino *)0x0) {
      aima::mc::runner::common::fkpino::FkPino::~FkPino(this_00);
      operator_delete(this_00,8);
      if (*(long *)(this + 0x468) == 0) {
                    /* try { // try from 0016f898 to 0016f91b has its CatchHandler @ 0016fefc */
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar10 = (*(code *)PTR_00206668)(&PTR_00206668);
        lVar11 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                           ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(lVar11 + lVar10 + 8));
        uVar16 = DAT_002067a0;
        puVar3 = PTR_s_void_mc_runner_SecurityGuardT1_00206798;
        puVar2 = PTR_s__builds_software_qiyuan_modules__00206790;
        if (lVar11 == 0) {
          local_1e0 = 0;
          uStack_1d8 = 0;
                    /* try { // try from 0016fcf8 to 0016fcfb has its CatchHandler @ 0016fefc */
          fmt::v8::vformat_abi_cxx11_((string *)&local_f0,&DAT_001d7508,0x29,0,&local_1e0);
                    /* try { // try from 0016fd18 to 0016fd1b has its CatchHandler @ 0016fec8 */
          FUN_0016e7b0(PTR_kSimpleLogger_00204970,3,uVar16,puVar2,puVar3,local_f0,uStack_e8);
          std::__cxx11::string::_M_dispose((string *)&local_f0);
        }
        else {
          local_220 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00206790);
          uVar8 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_220);
          if (uVar8 < 4) {
            local_208 = (undefined1  [8])&DAT_001d7508;
            local_200 = (undefined8 *)0x29;
            aimrte::core::Context::Log<>
                      ((Context *)local_220._0_8_,3,local_220._8_8_,(OpLog *)local_208);
          }
        }
        goto LAB_0016f788;
      }
    }
    aima::mc::runner::common::fkpino::FkPino::linkNames_abi_cxx11_();
    lVar10 = (long)(local_220._8_8_ - local_220._0_8_) >> 5;
    if (lVar10 != 0) {
      __s2 = *(void **)(lVar17 + 0xd8);
      __n = *(size_t *)(lVar17 + 0xe0);
      lVar20 = 0;
      puVar15 = (undefined8 *)local_220._0_8_;
      do {
        while( true ) {
          __s1 = (void *)*puVar15;
          __n_00 = puVar15[1];
          uVar16 = (undefined4)lVar20;
          if (__n_00 != __n) break;
          if ((__n == 0) || (iVar9 = memcmp(__s1,__s2,__n), iVar9 == 0)) {
            *(undefined4 *)(this + 0x490) = uVar16;
          }
          else if (__n == *(size_t *)(lVar17 + 0x100)) {
LAB_0016f99c:
            iVar9 = memcmp(__s1,*(void **)(lVar17 + 0xf8),__n_00);
            if (iVar9 == 0) {
              *(undefined4 *)(this + 0x494) = uVar16;
              goto LAB_0016f9bc;
            }
          }
LAB_0016f948:
          lVar20 = lVar20 + 1;
          puVar15 = puVar15 + 4;
          if (lVar20 == lVar10) goto LAB_0016f9cc;
        }
        if (*(size_t *)(lVar17 + 0x100) != __n_00) goto LAB_0016f948;
        if (__n_00 != 0) goto LAB_0016f99c;
        *(undefined4 *)(this + 0x494) = uVar16;
LAB_0016f9bc:
        lVar20 = lVar20 + 1;
        puVar15 = puVar15 + 4;
      } while (lVar20 != lVar10);
    }
LAB_0016f9cc:
    if ((-1 < *(int *)(this + 0x490)) && (-1 < *(int *)(this + 0x494))) {
      this[0x470] = (SecurityGuardT1)0x1;
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar10 = (*(code *)PTR_00206668)(&PTR_00206668);
      lVar11 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                         ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(lVar11 + lVar10 + 8));
      if (lVar11 == 0) {
                    /* try { // try from 0016fc30 to 0016fc33 has its CatchHandler @ 0016ff34 */
        aima::mc::runner::common::fkpino::FkPino::qComponentNames_abi_cxx11_();
        uVar16 = DAT_002067d0;
        puVar3 = PTR_s_void_mc_runner_SecurityGuardT1_002067c8;
        puVar2 = PTR_s__builds_software_qiyuan_modules__002067c0;
        local_d0 = *(undefined4 *)(this + 0x490);
        local_c0 = *(undefined4 *)(this + 0x494);
        local_e0[0] = (long)(local_220._8_8_ - local_220._0_8_) >> 5;
        local_f0 = (long *)((long)local_200 - (long)local_208 >> 5);
                    /* try { // try from 0016fc88 to 0016fc8b has its CatchHandler @ 0016feec */
        fmt::v8::vformat_abi_cxx11_
                  ((string *)&local_130,&DAT_001d7588,0x70,0x1144,(string *)&local_f0);
                    /* try { // try from 0016fca8 to 0016fcab has its CatchHandler @ 0016fecc */
        FUN_0016e7b0(PTR_kSimpleLogger_00204970,2,uVar16,puVar2,puVar3,local_130,uStack_128);
        std::__cxx11::string::_M_dispose((string *)&local_130);
LAB_0016fcb4:
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)local_208);
      }
      else {
        local_230 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__002067c0);
        uVar8 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_230);
        if (uVar8 < 3) {
          aima::mc::runner::common::fkpino::FkPino::qComponentNames_abi_cxx11_();
          puVar15 = local_200;
          auVar6 = local_208;
          uVar5 = local_220._8_8_;
          uVar4 = local_220._0_8_;
          uVar14 = local_230._8_8_;
                    /* try { // try from 0016faf0 to 0016fb5b has its CatchHandler @ 0016ff2c */
          uVar13 = FUN_0016e690(*(undefined8 *)(local_230._0_8_ + 0x18));
          uVar8 = FUN_0016e8d0();
          if (uVar8 < 3) {
            if ((undefined8 *)uVar14 == (undefined8 *)0x0) {
              pcVar18 = "";
              pcVar19 = "";
              uVar16 = 0;
            }
            else {
              pcVar18 = *(char **)uVar14;
              pcVar19 = *(char **)(uVar14 + 8);
              uVar16 = *(undefined4 *)(uVar14 + 0x10);
            }
            local_110 = *(undefined4 *)(this + 0x490);
            local_100 = *(undefined4 *)(this + 0x494);
            local_130 = (long)puVar15 - (long)auVar6 >> 5;
            local_120 = (long)(uVar5 - uVar4) >> 5;
            fmt::v8::vformat_abi_cxx11_
                      ((string *)&local_f0,&DAT_001d7588,0x70,0x1144,(string *)&local_130);
                    /* try { // try from 0016fb74 to 0016fb77 has its CatchHandler @ 0016ff3c */
            FUN_0016e7b0(uVar13,2,uVar16,pcVar18,pcVar19,local_f0,uStack_e8);
            std::__cxx11::string::_M_dispose((string *)&local_f0);
          }
          goto LAB_0016fcb4;
        }
      }
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)local_220);
      std::__cxx11::string::_M_dispose((string *)&local_1d0);
      goto LAB_0016f5b0;
    }
                    /* try { // try from 0016f9dc to 0016fac7 has its CatchHandler @ 0016ff34 */
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar10 = (*(code *)PTR_00206668)(&PTR_00206668);
    lVar11 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                       ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(lVar11 + lVar10 + 8));
    uVar16 = DAT_002067b8;
    puVar3 = PTR_s_void_mc_runner_SecurityGuardT1_002067b0;
    puVar2 = PTR_s__builds_software_qiyuan_modules__002067a8;
    if (lVar11 == 0) {
      local_170 = *(undefined8 *)(lVar17 + 0xd8);
      uStack_168 = *(undefined8 *)(lVar17 + 0xe0);
      local_160 = *(undefined8 *)(lVar17 + 0xf8);
      uStack_158 = *(undefined8 *)(lVar17 + 0x100);
      local_150 = *(undefined4 *)(this + 0x490);
      local_140 = *(undefined4 *)(this + 0x494);
                    /* try { // try from 0016fd6c to 0016fd6f has its CatchHandler @ 0016ff34 */
      fmt::v8::vformat_abi_cxx11_((string *)&local_f0,&DAT_001d7538,0x4f,0x11dd,&local_170);
                    /* try { // try from 0016fd8c to 0016fd8f has its CatchHandler @ 00170010 */
      FUN_0016e7b0(PTR_kSimpleLogger_00204970,3,uVar16,puVar2,puVar3,local_f0,uStack_e8);
      if (local_f0 != local_e0) {
        operator_delete(local_f0,local_e0[0] + 1);
      }
    }
    else {
      _local_208 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__002067a8);
      uVar8 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_208);
      puVar15 = local_200;
      if (uVar8 < 4) {
                    /* try { // try from 0016fdcc to 0016fe27 has its CatchHandler @ 0016ff34 */
        uVar14 = FUN_0016e690(*(undefined8 *)((long)local_208 + 0x18));
        uVar8 = FUN_0016e8d0();
        if (uVar8 < 4) {
          if (puVar15 == (undefined8 *)0x0) {
            pcVar18 = "";
            pcVar19 = "";
            uVar16 = 0;
          }
          else {
            pcVar18 = (char *)*puVar15;
            pcVar19 = (char *)puVar15[1];
            uVar16 = *(undefined4 *)(puVar15 + 2);
          }
          local_1b0 = *(undefined8 *)(lVar17 + 0xd8);
          uStack_1a8 = *(undefined8 *)(lVar17 + 0xe0);
          local_1a0 = *(undefined8 *)(lVar17 + 0xf8);
          uStack_198 = *(undefined8 *)(lVar17 + 0x100);
          local_190 = *(undefined4 *)(this + 0x490);
          local_180 = *(undefined4 *)(this + 0x494);
          fmt::v8::vformat_abi_cxx11_((string *)&local_f0,&DAT_001d7538,0x4f,0x11dd,&local_1b0);
                    /* try { // try from 0016fe40 to 0016fe43 has its CatchHandler @ 0016ff1c */
          FUN_0016e7b0(uVar14,3,uVar16,pcVar18,pcVar19,local_f0,uStack_e8);
          std::__cxx11::string::_M_dispose((string *)&local_f0);
        }
      }
    }
    pFVar12 = *(FkPino **)(this + 0x468);
    *(undefined8 *)(this + 0x468) = 0;
    if (pFVar12 != (FkPino *)0x0) {
      aima::mc::runner::common::fkpino::FkPino::~FkPino(pFVar12);
      operator_delete(pFVar12,8);
    }
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)local_220);
  }
LAB_0016f788:
  std::__cxx11::string::_M_dispose((string *)&local_1d0);
LAB_0016f5b0:
  if (local_68 - *(long *)PTR___stack_chk_guard_00204718 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_00204718,0,
                     local_68 - *(long *)PTR___stack_chk_guard_00204718);
  }
  return;
}



