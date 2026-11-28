/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$7 @ 0x18022FC6C
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180047DAC (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  __ExceptionPtrCreate((void *)(a2 + 48));
  __ExceptionPtrCurrentException((void *)(a2 + 48));
  Concurrency::details::_Task_impl_base::_CancelWithException(
    *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 80) + 8LL),
    (const struct std::exception_ptr *)(a2 + 48));
  __ExceptionPtrDestroy((void *)(a2 + 48));
  return 0LL;
}
