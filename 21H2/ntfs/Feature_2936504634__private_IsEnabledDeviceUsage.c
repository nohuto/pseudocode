/*
 * XREFs of Feature_2936504634__private_IsEnabledDeviceUsage @ 0x1C0035818
 * Callers:
 *     NtfsGetRemainingQuota @ 0x1C023B144 (NtfsGetRemainingQuota.c)
 * Callees:
 *     Feature_2936504634__private_IsEnabledFallback @ 0x1C0035850 (Feature_2936504634__private_IsEnabledFallback.c)
 */

__int64 Feature_2936504634__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2936504634__private_featureState & 0x10) != 0 )
    return Feature_2936504634__private_featureState & 1;
  else
    return Feature_2936504634__private_IsEnabledFallback((unsigned int)Feature_2936504634__private_featureState, 3LL);
}
