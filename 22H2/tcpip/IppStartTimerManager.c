/*
 * XREFs of IppStartTimerManager @ 0x1C01667E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IppStartTimerManager()
{
  unsigned __int32 v0; // edx
  int v1; // ett
  __int64 v2; // rbx

  KeInitializeDpc(&IppTimeoutDpc, (PKDEFERRED_ROUTINE)IppTimeout, 0LL);
  KeInitializeTimerEx(&IppTimer, SynchronizationTimer);
  do
  {
    v0 = 1664525 * IppRandomValue + 1013904223;
    v1 = IppRandomValue;
  }
  while ( v1 != _InterlockedCompareExchange(&IppRandomValue, v0, IppRandomValue) );
  v2 = -(__int64)((5000000 * (unsigned __int64)v0) >> 32);
  IppTimerLastSetDueTime = v2;
  IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v2, 0, &IppTimeoutDpc);
  _InterlockedExchangeAdd(&IpModuleStatus, 0x400u);
  return 0LL;
}
