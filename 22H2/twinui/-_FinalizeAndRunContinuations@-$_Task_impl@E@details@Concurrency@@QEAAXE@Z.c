/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180218C64
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020E92C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_d3370a4c1ba65caf45b834b422319ae7__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020EFAC (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_18020EFAC.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180217A6C (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_6c564f6_ea_180217A6C.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1802195E8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a4_ea_1802195E8.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1802196D4 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_10e63c565a890213803308da63_ea_1802196D4.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18021A67C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx

  *((_BYTE *)this + 160) = a2;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( *((_DWORD *)this + 4) == 4 )
  {
    LeaveCriticalSection(v3);
  }
  else
  {
    *((_DWORD *)this + 4) = 3;
    LeaveCriticalSection(v3);
    SetEvent(*((HANDLE *)this + 1));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}
