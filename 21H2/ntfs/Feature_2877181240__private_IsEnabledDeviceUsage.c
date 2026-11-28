/*
 * XREFs of Feature_2877181240__private_IsEnabledDeviceUsage @ 0x1C0034E14
 * Callers:
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 * Callees:
 *     Feature_2877181240__private_IsEnabledFallback @ 0x1C0034E4C (Feature_2877181240__private_IsEnabledFallback.c)
 */

__int64 Feature_2877181240__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2877181240__private_featureState & 0x10) != 0 )
    return Feature_2877181240__private_featureState & 1;
  else
    return Feature_2877181240__private_IsEnabledFallback((unsigned int)Feature_2877181240__private_featureState, 3LL);
}
