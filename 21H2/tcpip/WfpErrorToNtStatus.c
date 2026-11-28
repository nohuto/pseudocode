/*
 * XREFs of WfpErrorToNtStatus @ 0x1C014C4C4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0233880 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C023ACF4 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C023B2D4 (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C023BDE8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02407D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0240BB8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024105C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0241BF8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242000 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0242D50 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C0245ED0 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0245F8C (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0246190 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C024631C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0246780 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C02468C4 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0246988 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0246C40 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0246DF0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0246F80 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0247100 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C024718C (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02492A8 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C024ECB0 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C024F580 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0254010 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C0254260 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C02559E0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0255AE0 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0256604 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02567E4 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
