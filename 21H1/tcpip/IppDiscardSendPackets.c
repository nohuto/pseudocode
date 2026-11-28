/*
 * XREFs of IppDiscardSendPackets @ 0x1C015F0CC
 * Callers:
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IppPacketizeDatagrams @ 0x1C0034EC0 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C0035464 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     IppDropWaitQueue @ 0x1C0161E68 (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C0161F80 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C016C990 (IppLbLogAndDropPackets.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C006BBF4 (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C007ECD8 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C015D638 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C0167DC0 (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, int a3, char a4, char a5, int a6)
{
  int PacketCount; // eax
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // eax
  __int64 v14; // rcx

  PacketCount = IppGetPacketCount(*(_QWORD **)(a2 + 8));
  *(_DWORD *)(v12 + v11 + 152) += PacketCount;
  if ( (byte_1C0206C46 & 4) != 0 )
  {
    v13 = IppGetPacketCount(*(_QWORD **)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 256),
      *(_QWORD *)(a2 + 240),
      a3,
      v13,
      v14);
  }
  if ( a3 == 2 || a3 == 9 || a3 == 130 )
    a4 = 0;
  if ( a4 )
    IppSendErrorListForDiscardReason(0, (char *)a1, (_QWORD *)a2, a3, a6);
  if ( a5 )
    IppCompleteAndFreePacketList(a2, 0);
}
