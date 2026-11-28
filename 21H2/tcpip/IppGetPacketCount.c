/*
 * XREFs of IppGetPacketCount @ 0x1C015D4C8
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0046630 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004FB00 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00825A0 (Ipv6pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C0088248 (IppForwardPackets.c)
 *     IppSlowSendDatagrams @ 0x1C015E448 (IppSlowSendDatagrams.c)
 *     IppDiscardSendPackets @ 0x1C015EF58 (IppDiscardSendPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C015F1DC (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015D508 (IppGetSegmentationOffloadPacketCount.c)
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
