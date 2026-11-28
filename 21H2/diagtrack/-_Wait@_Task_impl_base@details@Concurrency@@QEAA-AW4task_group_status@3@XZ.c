/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18007A8DC
 * Callers:
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x18007A83C (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x180079800 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionState@123@@Z @ 0x18007A7D8 (-WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionStat.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180124220 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1802536F0 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  Concurrency::details::_ExceptionHolder *v3; // rcx
  __int64 v5; // rsi
  int v6; // ecx
  _Mtx_t *v7; // rcx
  int v8; // ecx
  _BYTE v9[16]; // [rsp+20h] [rbp-38h] BYREF
  _Mtx_t v10[2]; // [rsp+30h] [rbp-28h] BYREF
  _Mtx_t v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v5 = a1 + 136;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(v10, a1 + 208);
    while ( *(int *)(v5 + 176) < 2 )
    {
      v6 = _Cnd_wait((_Cnd_t)v5, v10[0]);
      std::_Check_C_return(v6);
    }
    v7 = v10;
    goto LABEL_14;
  }
  try
  {
    Concurrency::details::_TaskCollectionBaseImpl::WaitUntilStateChangedTo(a1 + 136);
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( Concurrency::task_canceled )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( ... )
  {
    if ( !*(_QWORD *)(a1 + 16) )
    {
      __ExceptionPtrCreate(v9);
      __ExceptionPtrCurrentException(v9);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        (Concurrency::details::_Task_impl_base *)a1,
        (const struct std::exception_ptr *)v9);
      __ExceptionPtrDestroy(v9);
    }
    Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
    JUMPOUT(0x1802B9193LL);
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(v11, v1 + 208);
    while ( *(int *)(v1 + 312) < 2 )
    {
      v8 = _Cnd_wait((_Cnd_t)(v1 + 136), v11[0]);
      std::_Check_C_return(v8);
    }
    v7 = v11;
LABEL_14:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v7);
  }
  v3 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v3 )
  {
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v3);
    JUMPOUT(0x18007A9D7LL);
  }
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}
