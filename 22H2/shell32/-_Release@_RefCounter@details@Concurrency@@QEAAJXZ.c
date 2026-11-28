/*
 * XREFs of ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180142034
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x180139304 (Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560___.c)
 *     Concurrency::create_task__lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x18013B124 (Concurrency--create_task__lambda_7cd462d48528eed418d2c268ace7b560___.c)
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18013C964 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18013CE40 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18013CEE0 (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18013CF28 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180141068 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1801418C0 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Concurrency::details::_RefCounter::_Release(Concurrency::details::_RefCounter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
