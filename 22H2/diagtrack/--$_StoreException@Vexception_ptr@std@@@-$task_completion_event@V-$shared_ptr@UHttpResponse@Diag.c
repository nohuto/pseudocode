/*
 * XREFs of ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x180252458
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x180254288 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x18010E964 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?_ToExceptionHolder@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@Vexception_ptr@4@AEBV_TaskCreationCallstack@details@2@@Z @ 0x180254140 (-_ToExceptionHolder@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Mutex_base *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  _BYTE v13[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v14[8]; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-20h]

  v6 = (std::_Mutex_base *)(*(_QWORD *)a1 + 24LL);
  std::_Mutex_base::lock(v6);
  if ( Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1)
    || *(_QWORD *)(*(_QWORD *)a1 + 120LL) )
  {
    std::_Mutex_base::unlock(v6);
    __ExceptionPtrDestroy(a2);
    return 0;
  }
  else
  {
    __ExceptionPtrCopy(v13, a2);
    v7 = (__int64 *)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_ToExceptionHolder(
                      v14,
                      v13,
                      a3);
    v8 = *(_QWORD *)a1;
    v9 = *v7;
    v10 = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    *(_QWORD *)(v8 + 120) = v9;
    v11 = *(std::_Ref_count_base **)(v8 + 128);
    *(_QWORD *)(v8 + 128) = v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    std::_Mutex_base::unlock(v6);
    __ExceptionPtrDestroy(a2);
    return 1;
  }
}
