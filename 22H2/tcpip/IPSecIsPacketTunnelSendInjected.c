/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x1C01842B8
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0238C54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C023F150 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C023FFF0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0240BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C0088000 (IPSecPacketIsContextSendPass2.c)
 */

bool __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  return IPSecPacketIsContextSendPass2(a1);
}
