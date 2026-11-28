/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0035880
 * Callers:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 *     TcpCreateListener @ 0x1C001AD74 (TcpCreateListener.c)
 *     TcpSetSockOptEndpoint @ 0x1C0028B48 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C0035A94 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0035BF4 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0063EE0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     InetResolveSetSockOptSs @ 0x1C00930B8 (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C00966F0 (RawCreateEndpoint.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F582C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountConnectionsForFamily @ 0x1C00F72E8 (TcpCountConnectionsForFamily.c)
 *     TcpCountRejectedConnections @ 0x1C00F7358 (TcpCountRejectedConnections.c)
 *     TcpEnumerateConnections @ 0x1C00F7978 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00F8650 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C00F8930 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F8E7C (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C00F9D4C (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00F9F70 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00FA080 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C00FA2D0 (TcpSetAllRecoveryStatsParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0103EF4 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C010C3E0 (TcpTlProviderIoControl.c)
 *     TcpMppEvaluateFootprint @ 0x1C0112EDC (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C011AD10 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C011B194 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C011B290 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x1C011FF30 (RawGetAllGlobalParameters.c)
 *     InetResolveGetSockOptSs @ 0x1C01BB0A4 (InetResolveGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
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
