/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QAEXPAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1013BE06
 * Callers:
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10136E3F (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_47bac0f1c5a0a1e41599d04fa397.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x10136E85 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x10136EC9 (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x10136F0F (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BB91 (-_RunContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BC54 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@2.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     Custom::_RunChoreBridge @ 0x1013BB50 (Custom--_RunChoreBridge.c)
 */

int __thiscall Concurrency::details::_Task_impl_base::_ScheduleTask(
        int (__thiscall ****this)(_DWORD, _DWORD, _DWORD),
        int a2,
        int a3)
{
  if ( a3 == -1 )
    Custom::_RunChoreBridge(a2);
  return (**this[19])(this[19], Custom::_RunChoreBridge, a2);
}
