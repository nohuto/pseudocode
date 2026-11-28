/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1C0249290
 * Callers:
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0039C90 (IppReceiveHeaderBatch.c)
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C017D520 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecProcessOutboundFragList @ 0x1C017DF60 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C017E360 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0255C20 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
