/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x18013CE10
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560____::_1_::dtor$3 @ 0x180139438 (_Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560____--_1_--dtor$3.c)
 *     _Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560____::_1_::dtor$4 @ 0x18013945F (_Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560____--_1_--dtor$4.c)
 *     _Concurrency::create_task__lambda_7cd462d48528eed418d2c268ace7b560____::_1_::dtor$1 @ 0x18013B20E (_Concurrency--create_task__lambda_7cd462d48528eed418d2c268ace7b560____--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$0 @ 0x180140C41 (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::vector<void *>::_Tidy((__int64)this + 8);
}
