/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0030530
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C0031380 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C00388D0 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0067070 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007CE00 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080CA0 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0081740 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C0083568 (IppCreateClonePacketForRaw.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C00864A0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     UdpReceiveControlMessages @ 0x1C009F758 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C009FA84 (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C00A0628 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A08A0 (Icmpv6pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0C88 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A416C (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0112F64 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     UdpBeginDelivery @ 0x1C011C8E8 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011E478 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C01201C8 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C015B9B8 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C015BE20 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0161B30 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0161C38 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016F2EC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C0178070 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0178268 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C017864C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0178B48 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C0178E50 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C0178FF0 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017911C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C017EF50 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C0186920 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C01888C0 (Ipv4pProcessOptions.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0188DF4 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01892EC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0189824 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0189D34 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C018AA34 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0192488 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0192748 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0193B4C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0194040 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pProcessOptions @ 0x1C01945B4 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0197AD0 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C0198240 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01983D0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C0198CD8 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C01995A0 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01997E0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C019A110 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019A230 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019A744 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019AAEC (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C019FD60 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01A6A30 (Fl6tpShuntReceiveNetBufferList.c)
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
