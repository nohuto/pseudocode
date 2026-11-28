/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18004DC38
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x18004D1D0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@UBlueLightReductionStat.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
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
  char v17; // [rsp+28h] [rbp-E0h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  __int128 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  __int64 v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  char v23; // [rsp+80h] [rbp-88h]
  char v24; // [rsp+81h] [rbp-87h]
  int v25; // [rsp+84h] [rbp-84h]
  char v26; // [rsp+88h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-78h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  char v31; // [rsp+B8h] [rbp-50h]
  char v32; // [rsp+B9h] [rbp-4Fh]
  int v33; // [rsp+BCh] [rbp-4Ch]
  char v34; // [rsp+C0h] [rbp-48h]
  _BYTE v35[56]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE *v36; // [rsp+100h] [rbp-8h]
  _BYTE v37[56]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE *v38; // [rsp+140h] [rbp+38h]
  char v39; // [rsp+148h] [rbp+40h] BYREF
  char *v40; // [rsp+180h] [rbp+78h]

  v2 = *(_QWORD *)(a1 + 56);
  v27 = *(_OWORD *)(v2 + 368);
  v28 = *(_QWORD *)(v2 + 384);
  v18 = *(_QWORD *)(v2 + 392);
  v29 = v18;
  v3 = *(_QWORD *)(v2 + 400);
  v30 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *(_BYTE *)(v2 + 408);
  v31 = v4;
  v5 = *(_BYTE *)(v2 + 409);
  v32 = v5;
  v6 = *(_DWORD *)(v2 + 412);
  v33 = v6;
  v17 = *(_BYTE *)(v2 + 416);
  v34 = v17;
  v38 = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 128);
  v8 = 0LL;
  if ( v7 )
  {
    v8 = (_BYTE *)(**v7)(*(_QWORD *)(a1 + 128), v37);
    v38 = v8;
  }
  v36 = 0LL;
  if ( v8 )
    v36 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v8)(v8, v35);
  v40 = 0LL;
  v9 = (char *)operator new(0x48uLL);
  *(_QWORD *)v9 = off_18024BAA8;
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
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v13);
  v19 = v27;
  LOBYTE(v20) = v28;
  v21 = v18;
  v30 = 0LL;
  v22 = v3;
  v23 = v4;
  v24 = v5;
  v25 = v6;
  v26 = v17;
  v14 = (*(__int64 (__fastcall **)(char *, __int128 *))(*(_QWORD *)v9 + 16LL))(v9, &v19);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v13);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 40),
    v14);
  LOBYTE(v15) = v9 != &v39;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 32LL))(v9, v15);
}
