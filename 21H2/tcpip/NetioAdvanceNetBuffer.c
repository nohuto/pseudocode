/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0041318
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0005E80 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IppCreateStrongClonePacket @ 0x1C0042168 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C00496E0 (IppPacketizeDatagrams.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007CC50 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0081F60 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00825A0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0082A00 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C0084828 (IppCreateClonePacketForRaw.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C0087630 (Ipv6pSkipNetworkLayerHeaders.c)
 *     UdpReceiveControlMessages @ 0x1C00A17B8 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C00A1AE4 (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C00A2688 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A2900 (Icmpv6pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A2CE8 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A61EC (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114684 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     UdpBeginDelivery @ 0x1C011E058 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011FBE8 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121938 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C015D228 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C01633A0 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C01634A8 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0170B5C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C01799B0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0179BA8 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0179F8C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C017A488 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C017A790 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C017A930 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017AA5C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01809A0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C01883A0 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C018A340 (Ipv4pProcessOptions.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018A874 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018AD6C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B2A4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B7B4 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C018C4B4 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0193F08 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01941C8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01955CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195AC0 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pProcessOptions @ 0x1C0196034 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0199550 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C0199CE0 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C0199E70 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019A778 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C019B040 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019B280 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C019BBB0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019BCD0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C1E4 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C58C (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01A1800 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01A84D0 (Fl6tpShuntReceiveNetBufferList.c)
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
