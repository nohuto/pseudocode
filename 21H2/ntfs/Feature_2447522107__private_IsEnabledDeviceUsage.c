/*
 * XREFs of Feature_2447522107__private_IsEnabledDeviceUsage @ 0x1C0035E98
 * Callers:
 *     NtfsVerifyAttributeRecord @ 0x1C0253E1C (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     Feature_2447522107__private_IsEnabledFallback @ 0x1C0035ED0 (Feature_2447522107__private_IsEnabledFallback.c)
 */

__int64 Feature_2447522107__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2447522107__private_featureState & 0x10) != 0 )
    return Feature_2447522107__private_featureState & 1;
  else
    return Feature_2447522107__private_IsEnabledFallback((unsigned int)Feature_2447522107__private_featureState, 3LL);
}
