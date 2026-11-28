/*
 * XREFs of Feature_2626304313__private_IsEnabledDeviceUsage @ 0x1C0035EEC
 * Callers:
 *     NtfsVerifyAttributeRecord @ 0x1C0253E1C (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     Feature_2626304313__private_IsEnabledFallback @ 0x1C0035F24 (Feature_2626304313__private_IsEnabledFallback.c)
 */

__int64 Feature_2626304313__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2626304313__private_featureState & 0x10) != 0 )
    return Feature_2626304313__private_featureState & 1;
  else
    return Feature_2626304313__private_IsEnabledFallback((unsigned int)Feature_2626304313__private_featureState, 3LL);
}
