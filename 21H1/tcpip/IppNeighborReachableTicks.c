/*
 * XREFs of IppNeighborReachableTicks @ 0x1C009A7EC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C006D83C (IppNeighborSetTimeout.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateInterface @ 0x1C01511F4 (IppCreateInterface.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C007E27C (IppMillisecondsToTicks.c)
 */

__int64 __fastcall IppNeighborReachableTicks(int a1)
{
  unsigned __int32 v1; // edx
  int v2; // ett

  do
  {
    v1 = 1664525 * IppRandomValue + 1013904223;
    v2 = IppRandomValue;
  }
  while ( v2 != _InterlockedCompareExchange(&IppRandomValue, v1, IppRandomValue) );
  return IppMillisecondsToTicks((unsigned int)(a1 * (((100 * (unsigned __int64)v1) >> 32) + 50)) / 0x64);
}
