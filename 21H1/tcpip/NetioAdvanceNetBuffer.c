/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C002E720
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C000D798 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     IppCreateStrongClonePacket @ 0x1C002F57C (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C0034EC0 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C006BCAC (IppSendError.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0073CF0 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0078590 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0079B50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C007ABD8 (IppCreateClonePacketForRaw.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C007D840 (Ipv6pSkipNetworkLayerHeaders.c)
 *     UdpReceiveControlMessages @ 0x1C0095448 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C0095774 (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C0096318 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C0096590 (Icmpv6pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0096978 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009A48C (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C011657C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     UdpBeginDelivery @ 0x1C011E398 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011FF28 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121C4C (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C015D398 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C015D800 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0163510 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0163618 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0170CDC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C0179A40 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0179C38 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0179FDC (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C017A4D8 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C017A7D0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C017A970 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017AA9C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180870 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C01882D0 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C018A298 (Ipv4pProcessOptions.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018A7C4 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018ACBC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B1F4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B704 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C018C404 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0193DBC (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194060 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C019552C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195A10 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pProcessOptions @ 0x1C0195F6C (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0199540 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C0199C30 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C0199DC0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019A698 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C019AF40 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019B180 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C019BAB0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019BBD0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C0E4 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C48C (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01A16EC (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01A83B0 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 >= *(_DWORD *)(a1->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
    else
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
  }
}
