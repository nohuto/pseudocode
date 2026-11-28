/*
 * XREFs of IppFlushDropQueue @ 0x1C01605A0
 * Callers:
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C005EF54 (IppNeighborSetTimeout.c)
 *     IpFlcDeleteInterface @ 0x1C014E0A0 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C005CEC4 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C015D6E8 (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(char *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((__int64)a1, (__int64)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList((__int64)a2, a3);
}
