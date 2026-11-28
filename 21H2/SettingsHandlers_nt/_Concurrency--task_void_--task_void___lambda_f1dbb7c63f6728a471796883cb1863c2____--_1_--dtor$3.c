/*
 * XREFs of _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$3 @ 0x180238D95
 * Callers:
 *     <none>
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 200) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 200) &= ~1u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)(a2 + 88));
  }
}
