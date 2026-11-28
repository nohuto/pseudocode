/*
 * XREFs of _InetDereferenceAf @ 0x1C0025BF0
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000182C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000F990 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateEndpoint @ 0x1C00108C4 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0010F9C (UdpCreateEndpoint.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0025120 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0025218 (InetResolveSockAddrToAf.c)
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C0047C94 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0058290 (TcpBindEndpointInspectComplete.c)
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C007B3F8 (InetCleanupSs.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0084850 (UdpBindEndpointInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C0091830 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0093D90 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C0094840 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C00952C8 (RawCleanupEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C00987E0 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0098C1C (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0099DA0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C009CD40 (TcpGetAllGlobalParameters.c)
 *     InetNlNotifyAttachProvider @ 0x1C00F3A80 (InetNlNotifyAttachProvider.c)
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
 *     OlmDereferenceAfInfo @ 0x1C00F9DC0 (OlmDereferenceAfInfo.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0100A6C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C01027D4 (TcpInspectFindAndReferenceTcb.c)
 *     TcpUnlinkNcmContext @ 0x1C0107990 (TcpUnlinkNcmContext.c)
 *     TcpTlProviderIoControl @ 0x1C010ACC0 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C010E290 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C010F960 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C01117BC (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C01195F0 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0119A74 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0119B70 (UdpSetAllGlobalParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011A660 (UdpCloseEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C011CFC8 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C011E7C0 (RawGetAllGlobalParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C00271E8 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C00F3DF0 (InetCleanupAf.c)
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
