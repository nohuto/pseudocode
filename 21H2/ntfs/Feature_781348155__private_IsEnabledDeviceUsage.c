/*
 * XREFs of Feature_781348155__private_IsEnabledDeviceUsage @ 0x1C0035914
 * Callers:
 *     NtfsDeleteUnusedIds @ 0x1C023A2A4 (NtfsDeleteUnusedIds.c)
 * Callees:
 *     Feature_781348155__private_IsEnabledFallback @ 0x1C003594C (Feature_781348155__private_IsEnabledFallback.c)
 */

__int64 Feature_781348155__private_IsEnabledDeviceUsage()
{
  if ( (Feature_781348155__private_featureState & 0x10) != 0 )
    return Feature_781348155__private_featureState & 1;
  else
    return Feature_781348155__private_IsEnabledFallback((unsigned int)Feature_781348155__private_featureState, 3LL);
}
