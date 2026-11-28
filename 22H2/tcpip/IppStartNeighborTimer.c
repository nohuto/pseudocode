/*
 * XREFs of IppStartNeighborTimer @ 0x1C0095AF4
 * Callers:
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C005EF54 (IppNeighborSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C0060A90 (IppUpdateNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C0160DC0 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C003206C (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
