/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x10138FD6
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV_lambda_c2a034807e752c6aef7d1cc13db6059d_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPAX@Z @ 0x10136DC0 (--$_InvokeBridge@U-$_PPLTaskHandle@JU-$_ContinuationTaskHandle@_NJV_lambda_c2a034807e752c6aef7d1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735 (-_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z @ 0x1013AA11 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1013AB50 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6ae_ea_1013AB50.c)
 *     ?current_exception@std@@YG?AVexception_ptr@1@XZ @ 0x1013C008 (-current_exception@std@@YG-AVexception_ptr@1@XZ.c)
 */

void __thiscall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()(
        _DWORD *this)
{
  int v1; // ebx

  v1 = this[6];
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 24));
  if ( *(_DWORD *)(v1 + 8) == 4 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 24));
  }
  else
  {
    *(_DWORD *)(v1 + 8) = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 24));
    Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
      this,
      this);
  }
}
