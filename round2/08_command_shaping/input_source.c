// libmc_manager_input.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== SetInputSource @ 00111160  size=2132 ==== */

/* mc::manager::input::InputManager::SetInputSource(int, mc::manager::input::InputSource const&) */

undefined8 __thiscall
mc::manager::input::InputManager::SetInputSource
          (InputManager *this,int param_1,InputSource *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  undefined1 *puVar6;
  string *psVar7;
  InputManager *pIVar8;
  undefined8 *puVar9;
  _Hash_node *p_Var10;
  long lVar11;
  ulong uVar12;
  undefined **ppuVar13;
  size_t __n;
  long lVar14;
  InputManager *pIVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  InputManager *local_88;
  undefined8 *local_80;
  long *local_78;
  ulong local_70;
  long local_68 [2];
  long local_58;
  
  local_58 = *(long *)PTR___stack_chk_guard_0013fe30;
  std::__cxx11::string::string((string *)&local_78,(string *)param_2);
  if (local_70 == 0) {
    aimrte::core::details::g_thread_ctx::__tls_init();
    uVar16 = tpidr_el0;
    auVar18 = (*(code *)PTR_001406f0)(&PTR_001406f0,uVar16);
    lVar11 = *(long *)(auVar18._8_8_ + auVar18._0_8_ + 8);
    if ((lVar11 == 0) || (*(int *)(lVar11 + 8) == 0)) {
      local_88 = (InputManager *)0x129620;
      local_80 = (undefined8 *)0x1b;
      FUN_00110d80(4,&PTR_s__builds_software_qiyuan_modules__00140708,&local_88);
    }
    else {
      auVar18 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00140708);
      FUN_00110b40(*(undefined8 *)(auVar18._0_8_ + 0x18));
      uVar3 = FUN_00110c60();
      if (uVar3 < 5) {
        local_88 = (InputManager *)0x129620;
        local_80 = (undefined8 *)0x1b;
        goto LAB_00111778;
      }
    }
  }
  else {
    if (param_1 == 0x3eb) {
      lVar11 = std::
               _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
               ::find((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                       *)this,(string *)&local_78);
      if (lVar11 != 0) {
        uVar4 = std::_Hash_bytes(local_78,local_70,0xc70f6907);
        uVar12 = *(ulong *)(this + 8);
        uVar17 = 0;
        if (uVar12 != 0) {
          uVar17 = uVar4 / uVar12;
        }
        uVar17 = uVar4 - uVar17 * uVar12;
        pIVar8 = (InputManager *)
                 std::
                 _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 ::_M_find_before_node
                           ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                             *)this,uVar17,(string *)&local_78,uVar4);
        if (pIVar8 != (InputManager *)0x0) {
          lVar14 = *(long *)this;
          plVar5 = *(long **)pIVar8;
          pIVar15 = *(InputManager **)(lVar14 + uVar17 * 8);
          lVar11 = *plVar5;
          if (pIVar8 == pIVar15) {
            if (lVar11 != 0) {
              uVar4 = 0;
              if (uVar12 != 0) {
                uVar4 = *(ulong *)(lVar11 + 0x50) / uVar12;
              }
              uVar4 = *(ulong *)(lVar11 + 0x50) - uVar4 * uVar12;
              if (uVar17 == uVar4) goto LAB_00111504;
              *(InputManager **)(lVar14 + uVar4 * 8) = pIVar8;
            }
            if (pIVar15 == this + 0x10) {
              *(long *)(this + 0x10) = lVar11;
            }
            *(undefined8 *)(lVar14 + uVar17 * 8) = 0;
            lVar11 = *plVar5;
          }
          else if (lVar11 != 0) {
            uVar4 = 0;
            if (uVar12 != 0) {
              uVar4 = *(ulong *)(lVar11 + 0x50) / uVar12;
            }
            uVar4 = *(ulong *)(lVar11 + 0x50) - uVar4 * uVar12;
            if (uVar17 != uVar4) {
              *(InputManager **)(lVar14 + uVar4 * 8) = pIVar8;
              lVar11 = *plVar5;
            }
          }
LAB_00111504:
          *(long *)pIVar8 = lVar11;
          std::__cxx11::string::_M_dispose((string *)(plVar5 + 5));
          std::__cxx11::string::_M_dispose((string *)(plVar5 + 1));
          operator_delete(plVar5,0x58);
          *(long *)(this + 0x18) = *(long *)(this + 0x18) + -1;
        }
        uVar4 = std::_Hash_bytes(local_78,local_70,0xc70f6907);
        uVar12 = *(ulong *)(this + 0x78);
        uVar17 = 0;
        if (uVar12 != 0) {
          uVar17 = uVar4 / uVar12;
        }
        uVar17 = uVar4 - uVar17 * uVar12;
        pIVar8 = (InputManager *)
                 std::
                 _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 ::_M_find_before_node
                           ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                             *)(this + 0x70),uVar17,(string *)&local_78,uVar4);
        if (pIVar8 != (InputManager *)0x0) {
          lVar14 = *(long *)(this + 0x70);
          plVar5 = *(long **)pIVar8;
          pIVar15 = *(InputManager **)(lVar14 + uVar17 * 8);
          lVar11 = *plVar5;
          if (pIVar8 == pIVar15) {
            if (lVar11 != 0) {
              uVar4 = 0;
              if (uVar12 != 0) {
                uVar4 = *(ulong *)(lVar11 + 0x30) / uVar12;
              }
              uVar4 = *(ulong *)(lVar11 + 0x30) - uVar4 * uVar12;
              if (uVar17 == uVar4) goto LAB_001115a0;
              *(InputManager **)(lVar14 + uVar4 * 8) = pIVar8;
            }
            if (pIVar15 == this + 0x80) {
              *(long *)(this + 0x80) = lVar11;
            }
            *(undefined8 *)(lVar14 + uVar17 * 8) = 0;
            lVar11 = *plVar5;
          }
          else if (lVar11 != 0) {
            uVar4 = 0;
            if (uVar12 != 0) {
              uVar4 = *(ulong *)(lVar11 + 0x30) / uVar12;
            }
            uVar4 = *(ulong *)(lVar11 + 0x30) - uVar4 * uVar12;
            if (uVar17 != uVar4) {
              *(InputManager **)(lVar14 + uVar4 * 8) = pIVar8;
              lVar11 = *plVar5;
            }
          }
LAB_001115a0:
          *(long *)pIVar8 = lVar11;
          uVar16 = 1;
          std::__cxx11::string::_M_dispose((string *)(plVar5 + 1));
          operator_delete(plVar5,0x38);
          *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
          plVar5 = local_78;
          goto LAB_00111408;
        }
      }
LAB_001116b0:
      uVar16 = 1;
      plVar5 = local_78;
      goto LAB_00111408;
    }
    if (param_1 < 0x3ec) {
      if (param_1 == 0x3e9) {
        lVar11 = std::
                 _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 ::find((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         *)this,(string *)&local_78);
        if (lVar11 == 0) {
          local_88 = this;
                    /* try { // try from 001115d8 to 001115db has its CatchHandler @ 001119dc */
          puVar9 = operator_new(0x58);
          *puVar9 = 0;
                    /* try { // try from 001115f0 to 001115f3 has its CatchHandler @ 001119b4 */
          std::__cxx11::string::string((string *)(puVar9 + 1),(string *)&local_78);
                    /* try { // try from 00111600 to 00111603 has its CatchHandler @ 001119c8 */
          std::__cxx11::string::string((string *)(puVar9 + 5),(string *)param_2);
          puVar9[9] = *(undefined8 *)(param_2 + 0x20);
          local_80 = puVar9;
          p_Var10 = (_Hash_node *)std::_Hash_bytes((void *)puVar9[1],puVar9[2],0xc70f6907);
          uVar4 = *(ulong *)(this + 8);
          uVar17 = 0;
          if (uVar4 != 0) {
            uVar17 = (ulong)p_Var10 / uVar4;
          }
          uVar17 = (long)p_Var10 - uVar17 * uVar4;
          plVar5 = (long *)std::
                           _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                           ::_M_find_before_node
                                     ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                       *)this,uVar17,(string *)(puVar9 + 1),(ulong)p_Var10);
          if ((plVar5 == (long *)0x0) || (*plVar5 == 0)) {
                    /* try { // try from 00111930 to 00111933 has its CatchHandler @ 001119e4 */
            std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node((ulong)this,uVar17,p_Var10,(ulong)puVar9);
          }
          else {
            if ((undefined8 *)puVar9[5] != puVar9 + 7) {
              operator_delete((undefined8 *)puVar9[5],puVar9[7] + 1);
            }
            if ((undefined8 *)puVar9[1] != puVar9 + 3) {
              operator_delete((undefined8 *)puVar9[1],puVar9[3] + 1);
            }
            operator_delete(puVar9,0x58);
          }
          local_88 = (InputManager *)CONCAT71(local_88._1_7_,1);
                    /* try { // try from 001116ac to 001118cf has its CatchHandler @ 001119dc */
          FUN_00110fe0(this + 0x70,(string *)&local_78,&local_88);
          goto LAB_001116b0;
        }
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar16 = tpidr_el0;
        auVar18 = (*(code *)PTR_001406f0)(&PTR_001406f0,uVar16);
        lVar11 = *(long *)(auVar18._8_8_ + auVar18._0_8_ + 8);
        if ((lVar11 != 0) && (*(int *)(lVar11 + 8) != 0)) {
          auVar18 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00140720);
          FUN_00110b40(*(undefined8 *)(auVar18._0_8_ + 0x18));
          uVar3 = FUN_00110c60();
          if (4 < uVar3) goto LAB_00111320;
          local_88 = (InputManager *)0x129640;
          local_80 = (undefined8 *)0x55;
          goto LAB_00111778;
        }
        ppuVar13 = &PTR_s__builds_software_qiyuan_modules__00140720;
        local_88 = (InputManager *)0x129640;
        local_80 = (undefined8 *)0x55;
      }
      else {
        if (param_1 != 0x3ea) goto LAB_001116bc;
        lVar11 = std::
                 _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 ::find((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         *)this,(string *)&local_78);
        if (lVar11 != 0) {
          psVar7 = (string *)
                   std::__detail::
                   _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                   ::at((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                         *)this,(string *)&local_78);
          std::__cxx11::string::_M_assign(psVar7,(string *)param_2);
          plVar5 = local_78;
          uVar16 = 1;
          __n = *(size_t *)(this + 0x40);
          uVar1 = *(undefined4 *)(param_2 + 0x24);
          *(undefined4 *)(psVar7 + 0x20) = *(undefined4 *)(param_2 + 0x20);
          *(undefined4 *)(psVar7 + 0x24) = uVar1;
          if ((__n == local_70) &&
             ((__n == 0 || (iVar2 = memcmp(*(void **)(this + 0x38),local_78,__n), iVar2 == 0)))) {
            psVar7 = (string *)
                     std::__detail::
                     _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                     ::at((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>,std::allocator<std::pair<std::__cxx11::string_const,mc::manager::input::InputSource>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                           *)this,(string *)&local_78);
            std::__cxx11::string::_M_assign((string *)(this + 0x38),psVar7);
            uVar1 = *(undefined4 *)(psVar7 + 0x24);
            uVar16 = 1;
            *(undefined4 *)(this + 0x58) = *(undefined4 *)(psVar7 + 0x20);
            *(undefined4 *)(this + 0x5c) = uVar1;
            plVar5 = local_78;
          }
          goto LAB_00111408;
        }
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar16 = tpidr_el0;
        auVar18 = (*(code *)PTR_001406f0)(&PTR_001406f0,uVar16);
        lVar11 = *(long *)(auVar18._8_8_ + auVar18._0_8_ + 8);
        if ((lVar11 != 0) && (*(int *)(lVar11 + 8) != 0)) {
          auVar18 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00140738);
          uVar3 = FUN_00110e70();
          if (uVar3 < 5) {
            local_88 = (InputManager *)0x129698;
            local_80 = (undefined8 *)0x4b;
            goto LAB_00111778;
          }
          goto LAB_00111320;
        }
        ppuVar13 = &PTR_s__builds_software_qiyuan_modules__00140738;
        local_88 = (InputManager *)0x129698;
        local_80 = (undefined8 *)0x4b;
      }
LAB_001117a4:
      FUN_00110d80(4,ppuVar13,&local_88);
    }
    else {
      if (param_1 == 0x7d1) {
        uVar4 = std::_Hash_bytes(local_78,local_70,0xc70f6907);
        uVar12 = *(ulong *)(this + 0x78);
        uVar17 = 0;
        if (uVar12 != 0) {
          uVar17 = uVar4 / uVar12;
        }
        plVar5 = (long *)std::
                         _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         ::_M_find_before_node
                                   ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                     *)(this + 0x70),uVar4 - uVar17 * uVar12,(string *)&local_78,
                                    uVar4);
        if ((plVar5 != (long *)0x0) && (*plVar5 != 0)) {
                    /* try { // try from 001113f4 to 00111483 has its CatchHandler @ 001119dc */
          puVar6 = (undefined1 *)
                   std::__detail::
                   _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                   ::at((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                         *)(this + 0x70),(string *)&local_78);
          uVar16 = 1;
          *puVar6 = 1;
          plVar5 = local_78;
          goto LAB_00111408;
        }
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar16 = tpidr_el0;
        auVar18 = (*(code *)PTR_001406f0)(&PTR_001406f0,uVar16);
        lVar11 = *(long *)(auVar18._8_8_ + auVar18._0_8_ + 8);
        if ((lVar11 == 0) || (*(int *)(lVar11 + 8) == 0)) {
          ppuVar13 = &PTR_s__builds_software_qiyuan_modules__00140750;
LAB_001118e0:
          local_80 = (undefined8 *)0x1d;
          local_88 = (InputManager *)0x1296e8;
          goto LAB_001117a4;
        }
        auVar18 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00140750);
      }
      else {
        if (param_1 != 0x7d2) {
LAB_001116bc:
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar16 = tpidr_el0;
          auVar18 = (*(code *)PTR_001406f0)(&PTR_001406f0,uVar16);
          lVar11 = *(long *)(auVar18._8_8_ + auVar18._0_8_ + 8);
          if ((lVar11 == 0) || (*(int *)(lVar11 + 8) == 0)) {
            local_88 = (InputManager *)0x129708;
            local_80 = (undefined8 *)0xf;
            FUN_00110d80(4,&PTR_s__builds_software_qiyuan_modules__00140780,&local_88);
            uVar16 = 0;
            plVar5 = local_78;
            goto LAB_00111408;
          }
          auVar18 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00140780);
          FUN_00110b40(*(undefined8 *)(auVar18._0_8_ + 0x18));
          uVar3 = FUN_00110c60();
          if (uVar3 < 5) {
            local_88 = (InputManager *)0x129708;
            local_80 = (undefined8 *)0xf;
            goto LAB_00111778;
          }
          goto LAB_00111320;
        }
        uVar4 = std::_Hash_bytes(local_78,local_70,0xc70f6907);
        uVar12 = *(ulong *)(this + 0x78);
        uVar17 = 0;
        if (uVar12 != 0) {
          uVar17 = uVar4 / uVar12;
        }
        plVar5 = (long *)std::
                         _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         ::_M_find_before_node
                                   ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                     *)(this + 0x70),uVar4 - uVar17 * uVar12,(string *)&local_78,
                                    uVar4);
        if ((plVar5 != (long *)0x0) && (*plVar5 != 0)) {
                    /* try { // try from 00111214 to 0011138f has its CatchHandler @ 001119dc */
          puVar6 = (undefined1 *)
                   std::__detail::
                   _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                   ::at((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,bool>,std::allocator<std::pair<std::__cxx11::string_const,bool>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                         *)(this + 0x70),(string *)&local_78);
          uVar16 = 1;
          *puVar6 = 0;
          plVar5 = local_78;
          goto LAB_00111408;
        }
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar16 = tpidr_el0;
        auVar18 = (*(code *)PTR_001406f0)(&PTR_001406f0,uVar16);
        lVar11 = *(long *)(auVar18._8_8_ + auVar18._0_8_ + 8);
        if ((lVar11 == 0) || (*(int *)(lVar11 + 8) == 0)) {
          ppuVar13 = &PTR_s__builds_software_qiyuan_modules__00140768;
          goto LAB_001118e0;
        }
        auVar18 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__00140768);
      }
      uVar3 = FUN_00110e70();
      if (uVar3 < 5) {
        local_88 = (InputManager *)0x1296e8;
        local_80 = (undefined8 *)0x1d;
LAB_00111778:
        aimrte::core::Context::Log<>(auVar18._0_8_,4,auVar18._8_8_,&local_88);
      }
    }
  }
LAB_00111320:
  uVar16 = 0;
  plVar5 = local_78;
LAB_00111408:
  if (plVar5 != local_68) {
    operator_delete(plVar5,local_68[0] + 1);
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_0013fe30 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0013fe30,0,
                     local_58 - *(long *)PTR___stack_chk_guard_0013fe30);
  }
  return uVar16;
}


