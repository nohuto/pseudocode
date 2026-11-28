/*
 * XREFs of ?_Cancel@_Task_impl_base@details@Concurrency@@QAE_N_N@Z @ 0x1013A735
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x10138E41 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10138ECA (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_969a87895084ae9cb9b65b92712c30ba__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10138F50 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_-_ea_10138F50.c)
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x10138FD6 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTask_ea_10138FD6.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x10139086 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandl_ea_10139086.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1013910C (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHandl_ea_1013910C.c)
 *     ?_CancelViaToken@_Task_impl_base@details@Concurrency@@SAXPAX@Z @ 0x1013AA00 (-_CancelViaToken@_Task_impl_base@details@Concurrency@@SAXPAX@Z.c)
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BB91 (-_RunContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BC54 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@2.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Concurrency::details::_Task_impl_base::_Cancel(Concurrency::details::_Task_impl_base *this, int a2)
{
  return (*(int (__thiscall **)(Concurrency::details::_Task_impl_base *, int, _DWORD, _DWORD, char *))(*(_DWORD *)this + 4))(
           this,
           a2,
           0,
           0,
           (char *)this + 16);
}
