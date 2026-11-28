/*
 * XREFs of ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15
 * Callers:
 *     ??$create_task@X@Concurrency@@YG?AV?$task@X@0@ABV10@@Z @ 0x10137474 (--$create_task@X@Concurrency@@YG-AV-$task@X@0@ABV10@@Z.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137875 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a0.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101378CB (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db60.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137971 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c1.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101379AD (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101379DE (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concu.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_ @ 0x10137A25 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concu.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU?$_Task_impl@J@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAA2 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU-$_Task_impl@J@details@Co.c)
 */

_DWORD *__thiscall std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        _DWORD *this,
        int *a2)
{
  int v3; // ecx
  int v4; // eax

  *this = 0;
  this[1] = 0;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(v4, v3);
  return this;
}
