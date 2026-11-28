/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C004223C
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C0042168 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C00496E0 (IppPacketizeDatagrams.c)
 *     IppLbIndicatePackets @ 0x1C004B360 (IppLbIndicatePackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004FB00 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007CC50 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0081F60 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00825A0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0082A00 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C0084828 (IppCreateClonePacketForRaw.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0097EE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C009B2B0 (IgmppCreateMulticastDiscoveryReport.c)
 *     UdpReceiveControlMessages @ 0x1C00A17B8 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C00A1AE4 (InetInspectReceiveControlMessage.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00A1D80 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C00A2688 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A2900 (Icmpv6pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A61EC (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114684 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C01148B8 (TcpDiscardReceive.c)
 *     RawBeginDelivery @ 0x1C011FBAC (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011FBE8 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121938 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C012A4D0 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C012C084 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C01535CC (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015C5D0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015D228 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C015D544 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015DC80 (IppInspectInjectTlSend.c)
 *     IppDecomposeUdpPacket @ 0x1C01633A0 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0171E10 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0172030 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C01799B0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0179F8C (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C017A810 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017AA5C (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017FA6C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C01805B4 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01809A0 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C0186594 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190EF8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C0193F08 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01941C8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C0199E70 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199FFC (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019B280 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A861C (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C02566C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0256974 (IdpProcessOutboundPacket.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(struct _NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}
