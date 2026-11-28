/*
 * XREFs of WfpGetTickCount @ 0x1C0056390
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C0239770 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C023A7C8 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C023A944 (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023B154 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C023B2D4 (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C023BC04 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C023BC78 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C023CE70 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C023E318 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C023E400 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C023E688 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0242824 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024A6D0 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024B9A8 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024BC90 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C024FDB0 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C025474C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C02549A0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0254B0C (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02552A8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0255470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
