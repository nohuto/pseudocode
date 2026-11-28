/*
 * XREFs of ?_Reset@?$_Ptr_base@U_Task_impl_base@details@Concurrency@@@std@@QAEXPAU_Task_impl_base@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAC6
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::_GetTaskImplBase @ 0x1013B560 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTask_ea_1013B560.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

int __thiscall std::_Ptr_base<Concurrency::details::_Task_impl_base>::_Reset(_DWORD *this, int a2, int a3)
{
  std::_Ref_count_base *v4; // ecx
  int result; // eax

  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 4));
  v4 = (std::_Ref_count_base *)this[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  result = a2;
  this[1] = a3;
  *this = a2;
  return result;
}
