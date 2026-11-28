/*
 * XREFs of DllInitialize @ 0x1C00386D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C003C044 (__security_init_cookie.c)
 *     wil_InitializeFeatureStaging @ 0x1C003C078 (wil_InitializeFeatureStaging.c)
 */

__int64 DllInitialize()
{
  _security_init_cookie();
  wil_InitializeFeatureStaging();
  WPP_MAIN_CB.Queue.ListEntry.Blink = &WPP_MAIN_CB.Queue.ListEntry;
  WPP_MAIN_CB.Queue.ListEntry.Flink = &WPP_MAIN_CB.Queue.ListEntry;
  WPP_MAIN_CB.Queue.Wcb.WaitQueueEntry.SortKey = 1;
  WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = 0LL;
  LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = 0;
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, SynchronizationEvent, 0);
  _InterlockedExchange(&g_HidId, 0);
  KeInitializeSpinLock(&allFdoExtensionsSpinLock);
  return 0LL;
}
