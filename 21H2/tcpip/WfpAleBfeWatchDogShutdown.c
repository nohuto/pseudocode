/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C0140880
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C0140710 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C0141530 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C014C934 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C014CC28 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C020B2B0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C020B208);
  result = (unsigned int)_InterlockedExchange(&dword_1C020B200, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
