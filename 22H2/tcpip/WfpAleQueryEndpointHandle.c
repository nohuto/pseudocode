/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C0096364
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C00158E0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018120 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeConnection @ 0x1C001A5C8 (WfpAleReauthorizeConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C004A174 (WfpAlepReauthorizeOutboundConnection.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0054F04 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C00557C8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0090D24 (RawSetSockOptEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0091B88 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00931A0 (WfpAlepAuthorizePromiscuousMode.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009AC30 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C009F614 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C009FFD4 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00A45AC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TcpSetSockOptListener @ 0x1C0109EF0 (TcpSetSockOptListener.c)
 *     TlShimSetInTransportMetadata @ 0x1C0126318 (TlShimSetInTransportMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0126450 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0126598 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C01309D0 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C0130A5C (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C004BED0 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}
