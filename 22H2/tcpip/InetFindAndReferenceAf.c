/*
 * XREFs of InetFindAndReferenceAf @ 0x1C0025004
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000F990 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0025218 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0025378 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 *     TcpCreateListener @ 0x1C0047C94 (TcpCreateListener.c)
 *     TcpSetSockOptEndpoint @ 0x1C00557C8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     InetResolveSetSockOptSs @ 0x1C0091208 (InetResolveSetSockOptSs.c)
 *     RawCreateEndpoint @ 0x1C0094840 (RawCreateEndpoint.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F410C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountConnectionsForFamily @ 0x1C00F5BC8 (TcpCountConnectionsForFamily.c)
 *     TcpCountRejectedConnections @ 0x1C00F5C38 (TcpCountRejectedConnections.c)
 *     TcpEnumerateConnections @ 0x1C00F6258 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00F6F30 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C00F7210 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F775C (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C00F862C (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00F8850 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00F8960 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C00F8BB0 (TcpSetAllRecoveryStatsParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C01027D4 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C010ACC0 (TcpTlProviderIoControl.c)
 *     TcpMppEvaluateFootprint @ 0x1C01117BC (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C01195F0 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0119A74 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0119B70 (UdpSetAllGlobalParameters.c)
 *     RawGetAllGlobalParameters @ 0x1C011E7C0 (RawGetAllGlobalParameters.c)
 *     InetResolveGetSockOptSs @ 0x1C01B9370 (InetResolveGetSockOptSs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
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
