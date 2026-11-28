/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C0160CE0
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C005EF54 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C0160488 (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C016062C (IppFlushNeighborSet.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C0061BD4 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
