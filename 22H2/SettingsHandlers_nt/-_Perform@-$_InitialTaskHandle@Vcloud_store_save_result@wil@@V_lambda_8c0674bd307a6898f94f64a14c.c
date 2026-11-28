/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801A3960
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801A2B40 (-invoke@-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_ea_1801A2B40.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800DC590 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800DC634 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180194D8C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z @ 0x18019E558 (--0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z.c)
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@$$QEAV0@@Z @ 0x1801A0FE0 (--0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@$$QEAV0@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  __int64 v2; // rdi
  Concurrency::details::_TaskEventLogger *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9[56]; // [rsp+40h] [rbp-C0h] BYREF
  char *v10; // [rsp+78h] [rbp-88h]
  __int128 v11; // [rsp+80h] [rbp-80h]
  __int128 v12; // [rsp+90h] [rbp-70h]
  char v13; // [rsp+A0h] [rbp-60h]
  _BYTE v14[40]; // [rsp+A8h] [rbp-58h] BYREF
  char *v15; // [rsp+D0h] [rbp-30h] BYREF
  char *v16; // [rsp+F0h] [rbp-10h] BYREF
  char *v17; // [rsp+110h] [rbp+10h] BYREF
  char v18[168]; // [rsp+130h] [rbp+30h] BYREF
  char v19[32]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v20[104]; // [rsp+1F8h] [rbp+F8h] BYREF
  char *v21; // [rsp+280h] [rbp+180h]

  v11 = *(_OWORD *)(a1 + 24);
  v12 = *(_OWORD *)(a1 + 40);
  v13 = *(_BYTE *)(a1 + 56);
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
    (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)v14,
    (const struct _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)(a1 + 64));
  v10 = 0LL;
  v21 = (char *)operator new(0x180uLL);
  *(_QWORD *)v21 = &std::_Func_impl_no_alloc<_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v21 + 8) = v11;
  *(_OWORD *)(v21 + 24) = v12;
  v21[40] = v13;
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
    (__int64)(v21 + 48),
    (__int64)v14);
  v10 = v21;
  std::string::~string((__int64)v19);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)v18);
  std::wstring::~wstring(&v17);
  std::wstring::~wstring(&v16);
  std::wstring::~wstring(&v15);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v14);
  v2 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform((__int64)v20, (__int64)v9);
  v3 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v3);
  v4 = *(_QWORD *)(v2 + 56);
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 16LL))(v4, &v7);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v3);
  v6 = *(_QWORD *)(v2 + 56);
  if ( v6 )
  {
    LOBYTE(v5) = v6 != v2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
    *(_QWORD *)(v2 + 56) = 0LL;
  }
  v8 = v7;
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 8),
    &v8);
}
