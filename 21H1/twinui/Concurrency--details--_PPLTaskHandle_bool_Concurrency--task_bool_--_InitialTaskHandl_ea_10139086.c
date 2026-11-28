/*
 * XREFs of Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10139086
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@_NU?$_InitialTaskHandle@_NV_lambda_71bd5d3302ef031a8aa61eecda552bad_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPAX@Z @ 0x10136DD0 (--$_InvokeBridge@U-$_PPLTaskHandle@_NU-$_InitialTaskHandle@_NV_lambda_71bd5d3302ef031a8aa61eecda.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735 (-_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z @ 0x1013AA11 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B665 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda5_ea_1013B665.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QAE_NXZ @ 0x1013BF36 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QAE_NXZ.c)
 *     ?current_exception@std@@YG?AVexception_ptr@1@XZ @ 0x1013C008 (-current_exception@std@@YG-AVexception_ptr@1@XZ.c)
 */

int __thiscall Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        _DWORD *this)
{
  int result; // eax

  result = Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(this[3]);
  if ( (_BYTE)result )
    return Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_Init(this);
  return result;
}
