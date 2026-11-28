/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x1C0185C60
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0238C54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C023F140 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C023FFE0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0240BD8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C004EFA4 (IPSecPacketIsContextSendPass2.c)
 */

bool __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  return IPSecPacketIsContextSendPass2(a1);
}
