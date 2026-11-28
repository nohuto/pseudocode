/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x1800554F0
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor$0 @ 0x18022E78B (_Concurrency--details--_Task_impl_base--_Wait_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$5 @ 0x18022E922 (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$5.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$0 @ 0x18022EA27 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_.c)
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x180230063 (_std--rethrow_exception_--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$3 @ 0x1802373E1 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
