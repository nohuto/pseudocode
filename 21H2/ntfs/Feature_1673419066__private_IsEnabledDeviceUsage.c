/*
 * XREFs of Feature_1673419066__private_IsEnabledDeviceUsage @ 0x1C0035770
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 * Callees:
 *     Feature_1673419066__private_IsEnabledFallback @ 0x1C00357A8 (Feature_1673419066__private_IsEnabledFallback.c)
 */

__int64 Feature_1673419066__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1673419066__private_featureState & 0x10) != 0 )
    return Feature_1673419066__private_featureState & 1;
  else
    return Feature_1673419066__private_IsEnabledFallback((unsigned int)Feature_1673419066__private_featureState, 3LL);
}
