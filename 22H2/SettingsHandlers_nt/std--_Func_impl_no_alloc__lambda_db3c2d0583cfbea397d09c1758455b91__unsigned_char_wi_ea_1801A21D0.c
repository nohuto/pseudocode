/*
 * XREFs of std::_Func_impl_no_alloc__lambda_db3c2d0583cfbea397d09c1758455b91__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call @ 0x1801A21D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@@Z @ 0x180199800 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_traits.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18019AF50 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18019E868 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc__lambda_db3c2d0583cfbea397d09c1758455b91__unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  void **v3; // rdi
  void **v4; // rsi
  __int64 v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  _BYTE v9[48]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v10[48]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (void **)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
                  (__int64)v9,
                  a2);
  v4 = (void **)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
                  (__int64)v10,
                  (__int64)v3);
  v5 = *(_QWORD *)(a1 + 64);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v5 + 16LL))(v5, v4);
  v6 = v4[3];
  if ( v6 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,void *>>>(
    (__int64)v4,
    (__int64)v4,
    *((char **)*v4 + 1));
  operator delete(*v4);
  v7 = v3[3];
  if ( v7 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,void *>>>(
    (__int64)v3,
    (__int64)v3,
    *((char **)*v3 + 1));
  operator delete(*v3);
  return 0;
}
