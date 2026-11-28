/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0023214
 * Callers:
 *     TcpSetConnectionObject @ 0x1C001F78C (TcpSetConnectionObject.c)
 *     TcpCreateListener @ 0x1C00206A4 (TcpCreateListener.c)
 *     InetResolveSockAddrToAf @ 0x1C0023428 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0023588 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpGetConnectionObject @ 0x1C00238BC (TcpGetConnectionObject.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     InetResolveSetSockOptSs @ 0x1C0087BB8 (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C008B1C0 (RawCreateEndpoint.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F587C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountConnectionsForFamily @ 0x1C00F7334 (TcpCountConnectionsForFamily.c)
 *     TcpCountRejectedConnections @ 0x1C00F73A4 (TcpCountRejectedConnections.c)
 *     TcpEnumerateConnections @ 0x1C00F79B8 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00F8690 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C00F8970 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F8EBC (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C00F9D8C (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00F9FB0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00FA0C0 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C00FA310 (TcpSetAllRecoveryStatsParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0103E30 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C010C6C0 (TcpTlProviderIoControl.c)
 *     TcpMppEvaluateFootprint @ 0x1C011326C (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C011B0A0 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C011B524 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C011B620 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x1C0120270 (RawGetAllGlobalParameters.c)
 *     InetResolveGetSockOptSs @ 0x1C01BAA50 (InetResolveGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx

  v2 = a2;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 240));
  v4 = *(_QWORD *)(a1 + 8 * v2 + 472);
  if ( v4 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 16), 1LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(0);
  return v4;
}
