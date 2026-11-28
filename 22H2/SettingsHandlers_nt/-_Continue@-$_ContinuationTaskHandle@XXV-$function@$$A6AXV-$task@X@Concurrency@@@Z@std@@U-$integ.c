/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800EB4DC
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1800EAD40 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        _QWORD *a1)
{
  volatile signed __int32 *v2; // rsi
  __int64 v3; // r15
  Concurrency::details::_Task_impl_base *v4; // r12
  __int64 (__fastcall ***v5)(_QWORD, _BYTE *); // r8
  _BYTE *v6; // rcx
  char *v7; // rbx
  _BYTE *v8; // rcx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  Concurrency::details::_TaskEventLogger *v11; // rdi
  char v12; // r14
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rdx
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-C0h]
  __int128 v18; // [rsp+48h] [rbp-B8h]
  _BYTE v19[56]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  _BYTE *v22; // [rsp+A0h] [rbp-60h]
  _BYTE v23[56]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v24; // [rsp+E0h] [rbp-20h]
  char v25; // [rsp+F0h] [rbp-10h] BYREF
  char *v26; // [rsp+128h] [rbp+28h]

  v2 = (volatile signed __int32 *)a1[8];
  if ( v2 )
  {
    _InterlockedIncrement(v2 + 2);
    v2 = (volatile signed __int32 *)a1[8];
  }
  v3 = a1[7];
  v21 = v3;
  *(_QWORD *)&v18 = v3;
  *((_QWORD *)&v18 + 1) = v2;
  v4 = (Concurrency::details::_Task_impl_base *)a1[5];
  v24 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))a1[16];
  v6 = 0LL;
  if ( v5 )
  {
    v6 = (_BYTE *)(**v5)(v5, v23);
    v24 = v6;
  }
  v20 = 0LL;
  if ( v6 )
    v20 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v6)(v6, v19);
  v22 = v19;
  v26 = 0LL;
  v7 = (char *)operator new(0x48uLL);
  *(_QWORD *)v7 = off_18025B3C8;
  *((_QWORD *)v7 + 8) = 0LL;
  v8 = v20;
  if ( v20 )
  {
    *((_QWORD *)v7 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v20)(v20, (_QWORD *)v7 + 1);
    v8 = v20;
  }
  v26 = v7;
  if ( v8 )
  {
    v9 = v19;
    LOBYTE(v9) = v8 != v19;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v9);
    v20 = 0LL;
  }
  if ( v24 )
  {
    v10 = v23;
    LOBYTE(v10) = v24 != v23;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v24 + 32LL))(v24, v10);
    v24 = 0LL;
  }
  v11 = (Concurrency::details::_TaskEventLogger *)(a1[5] + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v11);
  v16 = v3;
  v17 = v2;
  v18 = 0LL;
  v12 = (*(__int64 (__fastcall **)(char *, __int64 *))(*(_QWORD *)v7 + 16LL))(v7, &v16);
  v13 = v17;
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v11);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v4, v12);
  LOBYTE(v14) = v7 != &v25;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 32LL))(v7, v14);
}
