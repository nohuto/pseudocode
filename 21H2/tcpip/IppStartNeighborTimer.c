/*
 * XREFs of IppStartNeighborTimer @ 0x1C00979A4
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0032EF4 (IppNeighborSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C0162630 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C0042E78 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
