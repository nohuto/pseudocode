/*
 * XREFs of Feature_1974354234__private_IsEnabledDeviceUsage @ 0x1C00351C0
 * Callers:
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 * Callees:
 *     Feature_1974354234__private_IsEnabledFallback @ 0x1C00351F8 (Feature_1974354234__private_IsEnabledFallback.c)
 */

__int64 Feature_1974354234__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1974354234__private_featureState & 0x10) != 0 )
    return Feature_1974354234__private_featureState & 1;
  else
    return Feature_1974354234__private_IsEnabledFallback((unsigned int)Feature_1974354234__private_featureState, 3LL);
}
