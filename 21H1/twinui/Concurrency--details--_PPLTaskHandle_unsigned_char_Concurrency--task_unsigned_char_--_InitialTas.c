/*
 * XREFs of Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10138ECA
 * Callers:
 *     ??$_InvokeBridge@U?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_47bac0f1c5a0a1e41599d04fa397c19e_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@@_UnrealizedChore@details@pplx@@KAXPAX@Z @ 0x10136DA0 (--$_InvokeBridge@U-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_47bac0f1c5a0a1e41599d04fa397.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735 (-_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z @ 0x1013AA11 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B5B1 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e415_ea_1013B5B1.c)
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QAE_NXZ @ 0x1013BF36 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QAE_NXZ.c)
 *     ?current_exception@std@@YG?AVexception_ptr@1@XZ @ 0x1013C008 (-current_exception@std@@YG-AVexception_ptr@1@XZ.c)
 */

int __thiscall Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()(
        _DWORD *this)
{
  int result; // eax

  result = Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(this[3]);
  if ( (_BYTE)result )
    return Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init(this);
  return result;
}
