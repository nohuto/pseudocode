/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QAEXJ@Z @ 0x1013B4B8
 * Callers:
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1013AB50 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6ae_ea_1013AB50.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013BC26 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QAEXXZ.c)
 */

void __thiscall Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(int this, int a2)
{
  _RTL_CRITICAL_SECTION *v3; // esi

  v3 = (_RTL_CRITICAL_SECTION *)(this + 24);
  *(_DWORD *)(this + 84) = a2;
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
