/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801A45CC
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801A3790 (-invoke@-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_ea_1801A3790.c)
 * Callees:
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800DD370 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800DD414 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ @ 0x18019BDD8 (--1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ.c)
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z @ 0x18019F488 (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z.c)
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z @ 0x1801A1EAC (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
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
  _BYTE v14[232]; // [rsp+A8h] [rbp-58h] BYREF
  char v15[96]; // [rsp+190h] [rbp+90h] BYREF
  char *v16; // [rsp+210h] [rbp+110h]

  v11 = *(_OWORD *)(a1 + 24);
  v12 = *(_OWORD *)(a1 + 40);
  v13 = *(_BYTE *)(a1 + 56);
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
    (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)v14,
    (const struct _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)(a1 + 64));
  v10 = 0LL;
  v16 = (char *)operator new(0x118uLL);
  *(_QWORD *)v16 = &std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v16 + 8) = v11;
  *(_OWORD *)(v16 + 24) = v12;
  v16[40] = v13;
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
    (__int64)(v16 + 48),
    (__int64)v14);
  v10 = v16;
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_((_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)v14);
  v2 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform((__int64)v15, (__int64)v9);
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
