/*
 * XREFs of IppGetPacketCount @ 0x1C015D638
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C00325A0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C007E118 (IppForwardPackets.c)
 *     IppSlowSendDatagrams @ 0x1C015E5BC (IppSlowSendDatagrams.c)
 *     IppDiscardSendPackets @ 0x1C015F0CC (IppDiscardSendPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C015F350 (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0190220 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015D678 (IppGetSegmentationOffloadPacketCount.c)
 */

__int64 __fastcall IppGetPacketCount(_QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax

  v1 = (_QWORD *)a1[1];
  if ( a1[20] || a1[40] )
    return IppGetSegmentationOffloadPacketCount(a1);
  result = 0LL;
  while ( v1 )
  {
    v1 = (_QWORD *)*v1;
    result = (unsigned int)(result + 1);
  }
  return result;
}
