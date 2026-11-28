/*
 * XREFs of ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QAEAAV01@ABV01@@Z @ 0x101387C5
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UAE_N_N00ABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1013A760 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UAE_N_N00ABV-$shared_ptr@U_Excep.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UAE_N_N00ABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1013A840 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UAE_N_N00ABV-$shared_ptr@U_Excep.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@UAE_N_N00ABV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1013A920 (-_CancelAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@UAE_N_N00ABV-$shared_ptr@U_Exce.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU?$_Task_impl@J@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAA2 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU-$_Task_impl@J@details@Co.c)
 */

_DWORD *__thiscall std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=(_DWORD *this, int *a2)
{
  int v3; // ecx
  int v4; // eax
  std::_Ref_count_base *v5; // ecx

  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(v4, v3);
  v5 = (std::_Ref_count_base *)this[1];
  this[1] = 0;
  *this = 0;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
