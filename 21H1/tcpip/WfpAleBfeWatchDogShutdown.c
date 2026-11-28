/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C0140B40
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C01409D0 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C01417C4 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C014CBC4 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C014CEB8 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C0209E30, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C0209D88);
  result = (unsigned int)_InterlockedExchange(&dword_1C0209D80, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
