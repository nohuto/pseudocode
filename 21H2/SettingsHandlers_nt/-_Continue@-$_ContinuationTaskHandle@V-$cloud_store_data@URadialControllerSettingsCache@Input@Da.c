/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18019C66C
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x18019BEB0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettin.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@@Z @ 0x18019A5E0 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_traits.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18019BD30 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18019F648 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, _BYTE *); // r8
  _BYTE *v3; // rcx
  char *v4; // rbx
  _BYTE *v5; // rcx
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  Concurrency::details::_TaskEventLogger *v8; // rdi
  void **v9; // r14
  char v10; // r15
  void *v11; // rcx
  __int64 v12; // rdx
  _BYTE v13[56]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v14; // [rsp+78h] [rbp-88h]
  void *Block[3]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v16; // [rsp+98h] [rbp-68h]
  _BYTE v17[56]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v18; // [rsp+E8h] [rbp-18h]
  _BYTE v19[48]; // [rsp+F0h] [rbp-10h] BYREF
  char v20; // [rsp+120h] [rbp+20h] BYREF
  char *v21; // [rsp+158h] [rbp+58h]

  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    (__int64)Block,
    *(_QWORD *)(a1 + 56) + 368LL);
  v18 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 128);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = (_BYTE *)(**v2)(*(_QWORD *)(a1 + 128), v17);
    v18 = v3;
  }
  v14 = 0LL;
  if ( v3 )
    v14 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v3)(v3, v13);
  v21 = 0LL;
  v4 = (char *)operator new(0x48uLL);
  *(_QWORD *)v4 = off_18026D6D0;
  *((_QWORD *)v4 + 8) = 0LL;
  v5 = v14;
  if ( v14 )
  {
    *((_QWORD *)v4 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v14)(v14, (_QWORD *)v4 + 1);
    v5 = v14;
  }
  v21 = v4;
  if ( v5 )
  {
    v6 = v13;
    LOBYTE(v6) = v5 != v13;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v5 + 32LL))(v5, v6);
    v14 = 0LL;
  }
  if ( v18 )
  {
    v7 = v17;
    LOBYTE(v7) = v18 != v17;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v18 + 32LL))(v18, v7);
    v18 = 0LL;
  }
  v8 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v8);
  v9 = (void **)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
                  v19,
                  Block);
  v10 = (*(__int64 (__fastcall **)(char *, void **))(*(_QWORD *)v4 + 16LL))(v4, v9);
  v11 = v9[3];
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,void *>>>(
    (__int64)v9,
    (__int64)v9,
    *((char **)*v9 + 1));
  operator delete(*v9);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v8);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 40),
    v10);
  LOBYTE(v12) = v4 != &v20;
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 32LL))(v4, v12);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,void *>>>(
    (__int64)Block,
    (__int64)Block,
    *((char **)Block[0] + 1));
  operator delete(Block[0]);
}
