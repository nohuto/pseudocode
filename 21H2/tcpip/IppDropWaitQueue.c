/*
 * XREFs of IppDropWaitQueue @ 0x1C0161CF8
 * Callers:
 *     IppNeighborTimeout @ 0x1C004110C (IppNeighborTimeout.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008F6D0 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppDiscardSendPackets @ 0x1C015EF58 (IppDiscardSendPackets.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0162550 (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (__int64)a2, 260, 0, 0, 0);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[41];
  a1[41] = a2;
  return IppNeighborSetStartOrContinueTimer(a1 + 39, a3);
}
