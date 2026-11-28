/*
 * XREFs of ?notify_all@condition_variable@std@@QEAAXXZ @ 0x180144B94
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180140990 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180141704 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1801418C0 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x180140C80 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall std::condition_variable::notify_all(std::condition_variable *this)
{
  int v1; // eax

  v1 = _Cnd_broadcast(this);
  std::_Check_C_return(v1);
}
