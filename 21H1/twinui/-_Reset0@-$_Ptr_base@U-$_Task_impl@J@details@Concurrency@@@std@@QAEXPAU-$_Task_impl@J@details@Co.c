/*
 * XREFs of ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU?$_Task_impl@J@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAA2
 * Callers:
 *     ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AAEXPAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x10136DEE (--$_Resetp@U-$_Task_impl@J@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@J@details@Concurrenc.c)
 *     ??$make_shared@U?$_Task_impl@E@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUscheduler_ptr@3@@std@@YG?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x1013748F (--$make_shared@U-$_Task_impl@E@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUsched.c)
 *     ??$make_shared@U?$_Task_impl@J@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUscheduler_ptr@3@@std@@YG?AV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@0@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x101374F4 (--$make_shared@U-$_Task_impl@J@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUsched.c)
 *     ??$make_shared@U?$_Task_impl@_N@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUscheduler_ptr@3@@std@@YG?AV?$shared_ptr@U?$_Task_impl@_N@details@Concurrency@@@0@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x10137559 (--$make_shared@U-$_Task_impl@_N@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUsche.c)
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@ABVexception_ptr@std@@PAX@std@@YG?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@ABVexception_ptr@0@$$QAPAX@Z @ 0x101375BE (--$make_shared@U_ExceptionHolder@details@Concurrency@@ABVexception_ptr@std@@PAX@std@@YG-AV-$shar.c)
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_ @ 0x10137A56 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTaskHandle_bool_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z @ 0x10137C15 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QAE@ABV01@@Z.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QAEAAV01@ABV01@@Z @ 0x101387C5 (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QAEAAV01@ABV01@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

int __thiscall std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(_DWORD *this, int a2, int a3)
{
  std::_Ref_count_base *v4; // ecx
  int result; // eax

  v4 = (std::_Ref_count_base *)this[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  this[1] = a3;
  result = a2;
  *this = a2;
  return result;
}
