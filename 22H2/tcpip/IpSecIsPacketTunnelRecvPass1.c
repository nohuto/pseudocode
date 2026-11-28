/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C0184844
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C023EFC8 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C023F03C (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C023FFF0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017CBE0 (IPSecPacketIsContextRcvPass1.c)
 */

bool __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
