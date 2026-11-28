/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18004DF0C
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x18004D520 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@USettings@BlueLightRedu.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  char v4; // r15
  char v5; // r12
  int v6; // r13d
  __int64 (__fastcall ***v7)(_QWORD, _BYTE *); // r8
  _BYTE *v8; // rcx
  char *v9; // rbx
  _BYTE *v10; // rcx
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  Concurrency::details::_TaskEventLogger *v13; // rdi
  char v14; // si
  __int64 v15; // rdx
  char v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+30h] [rbp-D0h]
  __int16 v20; // [rsp+34h] [rbp-CCh]
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  __int16 v23; // [rsp+64h] [rbp-9Ch]
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  char v26; // [rsp+78h] [rbp-88h]
  char v27; // [rsp+79h] [rbp-87h]
  int v28; // [rsp+7Ch] [rbp-84h]
  char v29; // [rsp+80h] [rbp-80h]
  _BYTE *v30; // [rsp+88h] [rbp-78h]
  __int64 *v31; // [rsp+90h] [rbp-70h]
  Concurrency::details::_TaskEventLogger *v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  _BYTE *v34; // [rsp+A8h] [rbp-58h]
  _BYTE v35[56]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v36; // [rsp+E8h] [rbp-18h]
  _BYTE v37[56]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v38; // [rsp+128h] [rbp+28h]
  char v39; // [rsp+130h] [rbp+30h] BYREF
  char *v40; // [rsp+168h] [rbp+68h]

  v34 = v37;
  v2 = *(_QWORD *)(a1 + 56);
  v18 = *(_QWORD *)(v2 + 368);
  v19 = *(_DWORD *)(v2 + 376);
  v20 = *(_WORD *)(v2 + 380);
  v33 = *(_QWORD *)(v2 + 384);
  v3 = *(_QWORD *)(v2 + 392);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *(_BYTE *)(v2 + 400);
  v5 = *(_BYTE *)(v2 + 401);
  v6 = *(_DWORD *)(v2 + 404);
  v17 = *(_BYTE *)(v2 + 408);
  v38 = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 128);
  v8 = 0LL;
  if ( v7 )
  {
    v8 = (_BYTE *)(**v7)(*(_QWORD *)(a1 + 128), v37);
    v38 = v8;
  }
  v34 = v37;
  v30 = v35;
  v36 = 0LL;
  if ( v8 )
    v36 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v8)(v8, v35);
  v30 = v35;
  v40 = 0LL;
  v9 = (char *)operator new(0x48uLL);
  v31 = (__int64 *)v9;
  *(_QWORD *)v9 = off_18024AA78;
  v32 = (Concurrency::details::_TaskEventLogger *)(v9 + 8);
  *((_QWORD *)v9 + 8) = 0LL;
  v10 = v36;
  if ( v36 )
  {
    *((_QWORD *)v9 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v36)(v36, (_QWORD *)v9 + 1);
    v10 = v36;
  }
  v40 = v9;
  if ( v10 )
  {
    v11 = v35;
    LOBYTE(v11) = v10 != v35;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v11);
    v36 = 0LL;
  }
  if ( v38 )
  {
    v12 = v37;
    LOBYTE(v12) = v38 != v37;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v38 + 32LL))(v38, v12);
    v38 = 0LL;
  }
  v13 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL);
  v32 = v13;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v13);
  v21 = v18;
  v22 = v19;
  v23 = v20;
  v24 = v33;
  v25 = v3;
  v26 = v4;
  v27 = v5;
  v28 = v6;
  v29 = v17;
  v31 = &v21;
  v14 = (*(__int64 (__fastcall **)(char *, __int64 *))(*(_QWORD *)v9 + 16LL))(v9, &v21);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v13);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 40),
    v14);
  LOBYTE(v15) = v9 != &v39;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 32LL))(v9, v15);
}
