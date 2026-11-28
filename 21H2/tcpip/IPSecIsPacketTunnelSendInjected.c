/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x1C0185D38
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0239C64 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0240160 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C0241000 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0241BF8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C0077174 (IPSecPacketIsContextSendPass2.c)
 */

bool __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  return IPSecPacketIsContextSendPass2(a1);
}
