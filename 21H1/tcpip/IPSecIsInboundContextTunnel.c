/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1C0249270
 * Callers:
 *     IppFragmentPackets @ 0x1C0035DF0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0036E40 (IppReceiveHeaderBatch.c)
 *     IppLoopbackEnqueue @ 0x1C0037CB0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C017EE40 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecProcessOutboundFragList @ 0x1C017F880 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C017FC80 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0255C20 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
