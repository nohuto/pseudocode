/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C0140A60
 * Callers:
 *     WfpAleInitializeIo @ 0x1C0140F44 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpInitializeTimerManager @ 0x1C014CC00 (WfpInitializeTimerManager.c)
 *     WfpStartTimer @ 0x1C014CD60 (WfpStartTimer.c)
 *     WfpRegOpenKey @ 0x1C014D428 (WfpRegOpenKey.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(&Handle);
    if ( !started )
    {
      started = WfpInitializeTimerManager(Object, &bfeWatchdog);
      if ( !started )
      {
        dword_1C0209D80 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C0209D88);
        if ( !started )
          dword_1C0209E30 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
