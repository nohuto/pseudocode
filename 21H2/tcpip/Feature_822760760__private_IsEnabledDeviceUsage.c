/*
 * XREFs of Feature_822760760__private_IsEnabledDeviceUsage @ 0x1C00A808C
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C01075C4 (TcpTcbProcessNotificationChannelTeardown.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C011C268 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C011CC00 (UdpScheduleNotificationChannelSetupRequest.c)
 * Callees:
 *     Feature_822760760__private_IsEnabledFallback @ 0x1C00A80C4 (Feature_822760760__private_IsEnabledFallback.c)
 */

__int64 Feature_822760760__private_IsEnabledDeviceUsage()
{
  if ( (Feature_822760760__private_featureState & 0x10) != 0 )
    return Feature_822760760__private_featureState & 1;
  else
    return Feature_822760760__private_IsEnabledFallback((unsigned int)Feature_822760760__private_featureState, 3LL);
}
