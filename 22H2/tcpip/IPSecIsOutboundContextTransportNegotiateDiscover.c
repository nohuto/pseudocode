/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C01848C4
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C02393A0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024283C (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
