/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C0098214
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C001D254 (WfpAlepReauthorizeOutboundConnection.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0028284 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0028B48 (TcpSetSockOptEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 *     RawSetSockOptEndpoint @ 0x1C0092BD4 (RawSetSockOptEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0093A38 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0095050 (WfpAlepAuthorizePromiscuousMode.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009CAE0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00A1674 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00A2034 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00A666C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TcpSetSockOptListener @ 0x1C010B610 (TcpSetSockOptListener.c)
 *     TlShimSetInTransportMetadata @ 0x1C0127AA8 (TlShimSetInTransportMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0127BE0 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0127D28 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C01322D0 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C013235C (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001EFB0 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}
