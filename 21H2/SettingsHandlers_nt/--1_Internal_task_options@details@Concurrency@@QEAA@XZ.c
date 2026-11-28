/*
 * XREFs of ??1_Internal_task_options@details@Concurrency@@QEAA@XZ @ 0x180047594
 * Callers:
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$5 @ 0x18022FE53 (_Concurrency--details--_ThenImplOptions--_CreateOptions_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Internal_task_options::~_Internal_task_options(
        Concurrency::details::_Internal_task_options *this)
{
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_Internal_task_options *)((char *)this + 8));
}
