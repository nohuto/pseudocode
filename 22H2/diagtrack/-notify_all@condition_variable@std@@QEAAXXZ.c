/*
 * XREFs of ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18010E9CC
 * Callers:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18010E724 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x18012851C (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 *     ??1?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801483D8 (--1-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1801DF558 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@shar.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180253840 (-_CancelAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x1800799F0 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall std::condition_variable::notify_all(std::condition_variable *this)
{
  int v1; // eax

  v1 = _Cnd_broadcast(this);
  std::_Check_C_return(v1);
}
