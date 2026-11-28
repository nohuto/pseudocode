/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C01626C0
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C006D83C (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C0161E68 (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C016200C (IppFlushNeighborSet.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C0070124 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
