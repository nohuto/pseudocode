/*
 * XREFs of PciDevice_Delay @ 0x1C0011478
 * Callers:
 *     PciBridgeInterface_Delay @ 0x1C0011460 (PciBridgeInterface_Delay.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C001B8D8 (PciStallBetweenPmcsrWrites.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001E4BC (ExpressWaitForPendingTransactions.c)
 *     PciAttemptDeviceReset @ 0x1C00609C8 (PciAttemptDeviceReset.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0069870 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 7 )
    return 3221225485LL;
  Interval.QuadPart = -10 * *(_DWORD *)(a1 + 4LL * (int)a2 + 1496);
  KeDelayExecutionThread(0, 0, &Interval);
  return 0LL;
}
