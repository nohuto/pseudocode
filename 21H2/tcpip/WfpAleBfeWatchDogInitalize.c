/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C01407A0
 * Callers:
 *     WfpAleInitializeIo @ 0x1C0140C84 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpInitializeTimerManager @ 0x1C014C970 (WfpInitializeTimerManager.c)
 *     WfpStartTimer @ 0x1C014CAD0 (WfpStartTimer.c)
 *     WfpRegOpenKey @ 0x1C014D1C0 (WfpRegOpenKey.c)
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
        dword_1C020B200 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C020B208);
        if ( !started )
          dword_1C020B2B0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
