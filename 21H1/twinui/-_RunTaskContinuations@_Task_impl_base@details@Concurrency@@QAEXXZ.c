/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013BC26
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_0456396a71e3abd88ede77bdd2823d8e_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UAEXXZ @ 0x1013B390 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_0456396a71e3abd88ede77bdd2823d8e_@@$0A@@std@@V-.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QAEX_N@Z @ 0x1013B456 (-_FinalizeAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@QAEX_N@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QAEXJ@Z @ 0x1013B4B8 (-_FinalizeAndRunContinuations@-$_Task_impl@J@details@Concurrency@@QAEXJ@Z.c)
 * Callees:
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BB91 (-_RunContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z.c)
 */

void __thiscall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  struct Concurrency::details::_ContinuationTaskHandleBase *v2; // eax
  struct Concurrency::details::_ContinuationTaskHandleBase *v3; // esi

  v2 = (struct Concurrency::details::_ContinuationTaskHandleBase *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  if ( v2 )
  {
    do
    {
      v3 = (struct Concurrency::details::_ContinuationTaskHandleBase *)*((_DWORD *)v2 + 3);
      Concurrency::details::_Task_impl_base::_RunContinuation(this, v2);
      v2 = v3;
    }
    while ( v3 );
  }
}
