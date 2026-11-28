/*
 * XREFs of ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18021A470
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c___ @ 0x180209790 (Concurrency--task_bool_--task_bool___lambda_10e63c565a890213803308da632df03c___.c)
 *     Concurrency::task_void_::task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___ @ 0x1802099E4 (Concurrency--task_void_--task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___.c)
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180209B1C (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x180209C30 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x18020B314 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___ @ 0x18020B668 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x18020CD78 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18020CE84 (_lambda_c6a7bd911fd69d4a446a52b36a580423_--__lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18020D600 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x18020D7E4 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18020D9F8 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ??1cancellation_token@pplx@@QEAA@XZ @ 0x18020DA74 (--1cancellation_token@pplx@@QEAA@XZ.c)
 *     ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x18020DAA8 (--1cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18020DBD4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180215C3C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180218864 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180218984 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x18021999C (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall pplx::details::_RefCounterBase::_Release(pplx::details::_RefCounterBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(pplx::details::_RefCounterBase *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
