/*
 * XREFs of Feature_3735450939__private_IsEnabledDeviceUsage @ 0x1C00353B8
 * Callers:
 *     NtfsLookupStreamFromCluster @ 0x1C021BEE0 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     Feature_3735450939__private_IsEnabledFallback @ 0x1C00353F0 (Feature_3735450939__private_IsEnabledFallback.c)
 */

__int64 Feature_3735450939__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3735450939__private_featureState & 0x10) != 0 )
    return Feature_3735450939__private_featureState & 1;
  else
    return Feature_3735450939__private_IsEnabledFallback((unsigned int)Feature_3735450939__private_featureState, 3LL);
}
