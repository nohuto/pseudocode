/*
 * XREFs of ?_RunContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BB91
 * Callers:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013BC26 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QAEXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735 (-_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QAE_NABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1013AA6C (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QAE_NABV-$shared_ptr@U_Exceptio.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1013BE06 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInlini.c)
 */

void __thiscall Concurrency::details::_Task_impl_base::_RunContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  int v3; // ecx
  Concurrency::details::_Task_impl_base *v4; // [esp+10h] [ebp-14h] BYREF
  std::_Ref_count_base *v5; // [esp+14h] [ebp-10h]
  int v6; // [esp+20h] [ebp-4h]

  (*(void (__thiscall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, Concurrency::details::_Task_impl_base **))(*(_DWORD *)a2 + 4))(
    a2,
    &v4);
  v6 = 0;
  if ( *((_DWORD *)this + 2) == 4 && !*((_BYTE *)a2 + 17) )
  {
    if ( *((_DWORD *)this + 4) )
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(v4, (int)this + 16, v3);
    else
      Concurrency::details::_Task_impl_base::_Cancel(v4, 1);
    goto LABEL_5;
  }
  if ( *((_DWORD *)v4 + 2) == 4 )
  {
LABEL_5:
    (**(void (__thiscall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, int))a2)(a2, 1);
    goto LABEL_6;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v4, a2, *((_DWORD *)a2 + 5));
LABEL_6:
  v6 = -1;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
