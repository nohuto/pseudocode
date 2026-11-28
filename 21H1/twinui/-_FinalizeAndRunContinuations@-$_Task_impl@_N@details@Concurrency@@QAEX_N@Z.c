/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@QAEX_N@Z @ 0x1013B456
 * Callers:
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1013AA95 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_98d997a6_ea_1013AA95.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B5B1 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e415_ea_1013B5B1.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B607 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_969a87895084ae9cb9_ea_1013B607.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B665 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda5_ea_1013B665.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B6C1 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca_ea_1013B6C1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013BC26 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QAEXXZ.c)
 */

void __thiscall Concurrency::details::_Task_impl<bool>::_FinalizeAndRunContinuations(int this, char a2)
{
  _RTL_CRITICAL_SECTION *v3; // esi

  v3 = (_RTL_CRITICAL_SECTION *)(this + 24);
  *(_BYTE *)(this + 84) = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 24));
  if ( *(_DWORD *)(this + 8) == 4 )
  {
    LeaveCriticalSection(v3);
  }
  else
  {
    *(_DWORD *)(this + 8) = 3;
    LeaveCriticalSection(v3);
    SetEvent(*(HANDLE *)(this + 4));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)this);
  }
}
