/*
 * XREFs of IppGetPacketCount @ 0x1C015BC58
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0035820 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C0086D78 (IppForwardPackets.c)
 *     IppSlowSendDatagrams @ 0x1C015CBD8 (IppSlowSendDatagrams.c)
 *     IppDiscardSendPackets @ 0x1C015D6E8 (IppDiscardSendPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C015D96C (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015BC98 (IppGetSegmentationOffloadPacketCount.c)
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
