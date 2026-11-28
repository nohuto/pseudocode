/*
 * XREFs of IppStartNeighborTimer @ 0x1C008C32C
 * Callers:
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C006D83C (IppNeighborSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C006EFDC (IppUpdateNeighbor.c)
 *     IppProbeNeighborReachability @ 0x1C01627A0 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C002FF68 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
