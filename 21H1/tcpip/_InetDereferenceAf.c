/*
 * XREFs of _InetDereferenceAf @ 0x1C0023E00
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000182C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpSetConnectionObject @ 0x1C001F78C (TcpSetConnectionObject.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C00204D8 (InetCleanupSs.c)
 *     TcpCreateListener @ 0x1C00206A4 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0023330 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0023428 (InetResolveSockAddrToAf.c)
 *     TcpGetConnectionObject @ 0x1C00238BC (TcpGetConnectionObject.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005B860 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0066C80 (TcpBindEndpointInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C0078874 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0078E44 (UdpCreateEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C3C0 (UdpBindEndpointInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00881E0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008A710 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C008B1C0 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C008BB08 (RawCleanupEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C008EF70 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C008F3AC (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090530 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C0093250 (TcpGetAllGlobalParameters.c)
 *     InetNlNotifyAttachProvider @ 0x1C00F51F0 (InetNlNotifyAttachProvider.c)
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
 *     OlmDereferenceAfInfo @ 0x1C00FB520 (OlmDereferenceAfInfo.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C010219C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0103E30 (TcpInspectFindAndReferenceTcb.c)
 *     TcpUnlinkNcmContext @ 0x1C0109390 (TcpUnlinkNcmContext.c)
 *     TcpTlProviderIoControl @ 0x1C010C6C0 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C010FC90 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111430 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C011326C (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C011B0A0 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C011B524 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C011B620 (UdpSetAllGlobalParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011C110 (UdpCloseEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C011EA78 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0120270 (RawGetAllGlobalParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C00253E0 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C00F5560 (InetCleanupAf.c)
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
