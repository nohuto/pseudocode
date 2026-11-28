/*
 * XREFs of WfpGetTickCount @ 0x1C0006940
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C0238760 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C02397B8 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C0239934 (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023A144 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C023ABF4 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C023AC68 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C023BE60 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C023D2F8 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C023D3E0 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C023D668 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0241804 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249618 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024A8F0 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024ABE0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C024ED00 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C025374C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C02539A0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02542A8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0254470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
