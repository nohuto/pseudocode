/*
 * XREFs of ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x18021AA10
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_6c564f6ca680034b6e38b5cd8c30837b__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18020E7C4 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9eacd92f1a716866d0ac34f213ee72a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020E92C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_c6a7bd911fd69d4a446a52b36a580423__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020EB28 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_18020EB28.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020EE44 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_18020EE44.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_d3370a4c1ba65caf45b834b422319ae7__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18020EFAC (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_18020EFAC.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(__int64 a1)
{
  char v2; // di

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  if ( *(_DWORD *)(a1 + 16) == 4 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    *(_DWORD *)(a1 + 16) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  return v2;
}
