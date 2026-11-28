/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180140990
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1801200B8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1801425C0 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180144B70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x180144B94 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180145E4C (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 *a5)
{
  int v8; // eax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  int v11; // ebx
  int v12; // ebx
  _QWORD *v13; // rdx
  std::_Mutex_base *v15; // [rsp+28h] [rbp-31h]
  _QWORD v16[7]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD *v17; // [rsp+70h] [rbp+17h]
  __int64 v18; // [rsp+78h] [rbp+1Fh]
  __int64 v19; // [rsp+80h] [rbp+27h]

  v15 = (std::_Mutex_base *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v8 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v8 != 4 )
    {
      v9 = a5[1];
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        v9 = a5[1];
      }
      v18 = *a5;
      *(_QWORD *)(a1 + 16) = v18;
      v19 = v9;
      v10 = *(std::_Ref_count_base **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v9;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      goto LABEL_11;
    }
LABEL_26:
    std::_Mutex_base::unlock(v15);
    return 0;
  }
  if ( v8 == 3 || *(_DWORD *)(a1 + 8) == 4 || *(_DWORD *)(a1 + 8) == 2 && !a2 )
    goto LABEL_26;
LABEL_11:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v11 = 2;
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
  }
  std::_Mutex_base::unlock(v15);
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      if ( *(_QWORD *)(a1 + 432) )
        std::_Func_class<void,>::operator()(a1 + 376);
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    if ( *(int *)(a1 + 312) < 2 )
      *(_DWORD *)(a1 + 312) = 2;
    std::condition_variable::notify_all((std::condition_variable *)(a1 + 136));
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 208));
    if ( *(_QWORD *)(a1 + 112) )
    {
      v16[0] = &std::_Func_impl_no_alloc<_lambda_763529b0c7473cbc215a52d189ac9b18_,void,>::`vftable';
      v16[1] = a1;
      v17 = v16;
      Concurrency::details::_ScheduleFuncWithAutoInline(v16, 16LL);
      if ( v17 )
      {
        v13 = v16;
        LOBYTE(v13) = v17 != v16;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v17 + 32LL))(v17, v13);
      }
    }
  }
  return 1;
}
