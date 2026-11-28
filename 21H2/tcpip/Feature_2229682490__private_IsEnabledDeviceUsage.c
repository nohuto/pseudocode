/*
 * XREFs of Feature_2229682490__private_IsEnabledDeviceUsage @ 0x1C00A7270
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     DeleteExclusionsByKey @ 0x1C008B25C (DeleteExclusionsByKey.c)
 *     AcquirePortReservationWithFlags @ 0x1C00F18C8 (AcquirePortReservationWithFlags.c)
 *     DeleteExclusionByToken @ 0x1C00F4AC4 (DeleteExclusionByToken.c)
 * Callees:
 *     Feature_2229682490__private_IsEnabledFallback @ 0x1C00A72A8 (Feature_2229682490__private_IsEnabledFallback.c)
 */

__int64 Feature_2229682490__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2229682490__private_featureState & 0x10) != 0 )
    return Feature_2229682490__private_featureState & 1;
  else
    return Feature_2229682490__private_IsEnabledFallback((unsigned int)Feature_2229682490__private_featureState, 3LL);
}
