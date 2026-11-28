/*
 * XREFs of Feature_1435657531__private_IsEnabledDeviceUsage @ 0x1C0035D48
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C02436A4 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     Feature_1435657531__private_IsEnabledFallback @ 0x1C0035D80 (Feature_1435657531__private_IsEnabledFallback.c)
 */

__int64 Feature_1435657531__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1435657531__private_featureState & 0x10) != 0 )
    return Feature_1435657531__private_featureState & 1;
  else
    return Feature_1435657531__private_IsEnabledFallback((unsigned int)Feature_1435657531__private_featureState, 3LL);
}
