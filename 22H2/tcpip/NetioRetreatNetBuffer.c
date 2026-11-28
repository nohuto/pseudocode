/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0031454
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0030574 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C0031380 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C00388D0 (IppPacketizeDatagrams.c)
 *     IppLbIndicatePackets @ 0x1C003A550 (IppLbIndicatePackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007CE00 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080CA0 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0081740 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C0083568 (IppCreateClonePacketForRaw.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0096030 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0099400 (IgmppCreateMulticastDiscoveryReport.c)
 *     UdpReceiveControlMessages @ 0x1C009F758 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C009FA84 (InetInspectReceiveControlMessage.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C009FD20 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C00A0628 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A08A0 (Icmpv6pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A416C (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0112F64 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C0113198 (TcpDiscardReceive.c)
 *     RawBeginDelivery @ 0x1C011E43C (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011E478 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C01201C8 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C0128D20 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C012A8D4 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0151D5C (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015AD60 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015B9B8 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C015BCD4 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C015BE20 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015C410 (IppInspectInjectTlSend.c)
 *     IppDecomposeUdpPacket @ 0x1C0161B30 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C01705A0 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C01707C0 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C0178070 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C017864C (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C0178ED0 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017911C (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017CE60 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017E04C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C017EB64 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C017EF50 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C0184B14 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018C164 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C018F498 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C0192488 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0192748 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0195794 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C01983D0 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019855C (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01997E0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A6B7C (Fl6tpTeredoShuntSendPackets.c)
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
