/*
 * XREFs of ?_CancelTimers@CQuietHoursManager@@AAEXXZ @ 0x1034592B
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UAGJPAUIProfferService@@@Z @ 0x10345830 (-ShutdownServices@CQuietHoursManager@@UAGJPAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CQuietHoursManager::_CancelTimers(PTP_TIMER *this)
{
  SetThreadpoolTimer(this[31], 0, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[31], 1);
  SetThreadpoolTimer(this[32], 0, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[32], 1);
  SetThreadpoolTimer(this[33], 0, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[33], 1);
  SetThreadpoolTimer(this[34], 0, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[34], 1);
}
