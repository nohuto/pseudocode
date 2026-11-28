/*
 * XREFs of Feature_1549506875__private_IsEnabledDeviceUsage @ 0x1C003571C
 * Callers:
 *     NtfsQueryFsControlInfo @ 0x1C0186A40 (NtfsQueryFsControlInfo.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0194E88 (NtfsInitializeQuotaIndex.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C023AA4C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023DE90 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     Feature_1549506875__private_IsEnabledFallback @ 0x1C0035754 (Feature_1549506875__private_IsEnabledFallback.c)
 */

__int64 Feature_1549506875__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1549506875__private_featureState & 0x10) != 0 )
    return Feature_1549506875__private_featureState & 1;
  else
    return Feature_1549506875__private_IsEnabledFallback((unsigned int)Feature_1549506875__private_featureState, 3LL);
}
