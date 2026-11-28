/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C013F040
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C013EED0 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C013FCF0 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C014B0C8 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C014B3B8 (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C020A070, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_1C0209FC8);
  result = (unsigned int)_InterlockedExchange(&dword_1C0209FC0, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
