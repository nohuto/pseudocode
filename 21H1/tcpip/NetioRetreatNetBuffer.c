/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C002F650
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C002F57C (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C0034EC0 (IppPacketizeDatagrams.c)
 *     IppLbIndicatePackets @ 0x1C0037670 (IppLbIndicatePackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0073CF0 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0078590 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0079B50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C007ABD8 (IppCreateClonePacketForRaw.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C008C860 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C008FB90 (IgmppCreateMulticastDiscoveryReport.c)
 *     UdpReceiveControlMessages @ 0x1C0095448 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C0095774 (InetInspectReceiveControlMessage.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0095A10 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C0096318 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C0096590 (Icmpv6pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009A48C (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C011657C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C01167B0 (TcpDiscardReceive.c)
 *     RawBeginDelivery @ 0x1C011FEEC (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011FF28 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121C4C (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C012A790 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C012C398 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C015382C (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015C74C (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015D398 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C015D6B4 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C015D800 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015DDF0 (IppInspectInjectTlSend.c)
 *     IppDecomposeUdpPacket @ 0x1C0163510 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0171F90 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C01721B0 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C0179A40 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0179FDC (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C017A850 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017AA9C (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017F96C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C0180484 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180870 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01864C4 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DB34 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190E08 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C0193DBC (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194060 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C0199DC0 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199F4C (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019B180 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A84FC (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C02556C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0255974 (IdpProcessOutboundPacket.c)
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
