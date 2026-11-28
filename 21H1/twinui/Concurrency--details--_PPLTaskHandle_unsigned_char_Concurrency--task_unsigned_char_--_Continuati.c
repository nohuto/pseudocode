/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x10138E41
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_98d997a6f192b55911a08a2670c39f46_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPAX@Z @ 0x10136D90 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_98d997a6f192b55911a08a.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735 (-_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z @ 0x1013AA11 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1013AA95 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_98d997a6_ea_1013AA95.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QAE_NXZ @ 0x1013BF36 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QAE_NXZ.c)
 *     ?current_exception@std@@YG?AVexception_ptr@1@XZ @ 0x1013C008 (-current_exception@std@@YG-AVexception_ptr@1@XZ.c)
 */

int __thiscall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator()(
        _DWORD *this)
{
  int result; // eax

  result = Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(this[6]);
  if ( (_BYTE)result )
    return Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
             this,
             this);
  return result;
}
