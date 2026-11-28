/*
 * XREFs of _InetDereferenceAf @ 0x1C0036740
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000182C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C001AD74 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C001B210 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C002B610 (TcpBindEndpointInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C003599C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0035A94 (InetResolveSockAddrToAf.c)
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0063B20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0063EE0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateEndpoint @ 0x1C0064E14 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C00654EC (UdpCreateEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C0077C38 (InetCleanupSs.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0085D70 (UdpBindEndpointInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00936E0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0095C40 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C00966F0 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C0097178 (RawCleanupEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C009A690 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C009AACC (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C009BC50 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C009EBF0 (TcpGetAllGlobalParameters.c)
 *     InetNlNotifyAttachProvider @ 0x1C00F51A0 (InetNlNotifyAttachProvider.c)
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
 *     OlmDereferenceAfInfo @ 0x1C00FB4E0 (OlmDereferenceAfInfo.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C010218C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0103EF4 (TcpInspectFindAndReferenceTcb.c)
 *     TcpUnlinkNcmContext @ 0x1C01090B0 (TcpUnlinkNcmContext.c)
 *     TcpTlProviderIoControl @ 0x1C010C3E0 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C010F9B0 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111080 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0112EDC (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C011AD10 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C011B194 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C011B290 (UdpSetAllGlobalParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011BD80 (UdpCloseEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C011E738 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C011FF30 (RawGetAllGlobalParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C0037D38 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 */

__int64 __fastcall InetDereferenceAf(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 16), a2, a1);
  if ( (_BYTE)result )
    return InetCleanupAf(v3);
  return result;
}
