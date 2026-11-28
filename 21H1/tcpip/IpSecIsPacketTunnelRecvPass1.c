/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C01861F4
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C023EFB8 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C023F02C (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C023FFE0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017E548 (IPSecPacketIsContextRcvPass1.c)
 */

bool __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
