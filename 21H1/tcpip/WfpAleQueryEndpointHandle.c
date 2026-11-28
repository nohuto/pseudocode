/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C0090D6C
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0007800 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C0042510 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0063914 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C00876D4 (RawSetSockOptEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0088538 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0089B40 (WfpAlepAuthorizePromiscuousMode.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0091480 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0095304 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0095CC4 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C009A76C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TcpSetSockOptListener @ 0x1C010B8F0 (TcpSetSockOptListener.c)
 *     TlShimSetInTransportMetadata @ 0x1C0127D88 (TlShimSetInTransportMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0127EC0 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0128008 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C0132490 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C013251C (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0009488 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}
