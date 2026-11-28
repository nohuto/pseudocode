/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800DD174
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1800DCDB0 (-invoke@-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_store_save_r.c)
 * Callees:
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800DB02C (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ??1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ @ 0x1800DB180 (--1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800DBBC8 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800DD370 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800DD414 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  __int64 v2; // rdi
  Concurrency::details::_TaskEventLogger *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _OWORD v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v9[56]; // [rsp+40h] [rbp-C0h] BYREF
  char *v10; // [rsp+78h] [rbp-88h]
  __int128 v11; // [rsp+80h] [rbp-80h] BYREF
  __int128 v12; // [rsp+90h] [rbp-70h]
  char v13; // [rsp+A0h] [rbp-60h]
  _BYTE v14[224]; // [rsp+A8h] [rbp-58h] BYREF
  char v15[104]; // [rsp+188h] [rbp+88h] BYREF
  char *v16; // [rsp+210h] [rbp+110h]

  v11 = *(_OWORD *)(a1 + 24);
  v12 = *(_OWORD *)(a1 + 40);
  v13 = *(_BYTE *)(a1 + 56);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)v14,
    (const struct _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(a1 + 64));
  v10 = 0LL;
  v16 = (char *)operator new(0x110uLL);
  *(_QWORD *)v16 = &std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v16 + 8) = v11;
  *(_OWORD *)(v16 + 24) = v12;
  v16[40] = v13;
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (__int64)(v16 + 48),
    (__int64)v14);
  v10 = v16;
  _lambda_488a2379e7ac30262845dd5c45e1054b_::~_lambda_488a2379e7ac30262845dd5c45e1054b_((_lambda_488a2379e7ac30262845dd5c45e1054b_ *)&v11);
  v2 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform(v15, v9);
  v3 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v3);
  v4 = *(_QWORD *)(v2 + 56);
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v4 + 16LL))(v4, v8);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v3);
  v6 = *(_QWORD *)(v2 + 56);
  if ( v6 )
  {
    LOBYTE(v5) = v6 != v2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
    *(_QWORD *)(v2 + 56) = 0LL;
  }
  v8[1] = v8[0];
  return Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 8));
}
