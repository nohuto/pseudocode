/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C013EF60
 * Callers:
 *     WfpAleInitializeIo @ 0x1C013F444 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpInitializeTimerManager @ 0x1C014B104 (WfpInitializeTimerManager.c)
 *     WfpStartTimer @ 0x1C014B260 (WfpStartTimer.c)
 *     WfpRegOpenKey @ 0x1C014B950 (WfpRegOpenKey.c)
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
        dword_1C0209FC0 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C0209FC8);
        if ( !started )
          dword_1C020A070 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
