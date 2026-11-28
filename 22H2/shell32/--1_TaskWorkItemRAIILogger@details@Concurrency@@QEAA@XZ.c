/*
 * XREFs of ??1_TaskWorkItemRAIILogger@details@Concurrency@@QEAA@XZ @ 0x18013CE20
 * Callers:
 *     _Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_LogWorkItemAndInvokeUserLambda_std::function_unsigned_char___cdecl(void)____::_1_::dtor$1 @ 0x18013AC75 (_Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed4_ea_18013AC75.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskWorkItemRAIILogger::~_TaskWorkItemRAIILogger(
        Concurrency::details::_TaskEventLogger **this)
{
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(*this);
}
