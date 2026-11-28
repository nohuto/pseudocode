/*
 * XREFs of IppNeighborReachableTicks @ 0x1C00A66EC
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0032EF4 (IppNeighborSetTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008DC14 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateInterface @ 0x1C0150F84 (IppCreateInterface.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C00883AC (IppMillisecondsToTicks.c)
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
