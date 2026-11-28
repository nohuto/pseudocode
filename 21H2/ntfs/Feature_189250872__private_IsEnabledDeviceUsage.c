/*
 * XREFs of Feature_189250872__private_IsEnabledDeviceUsage @ 0x1C00357C4
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C023A2A4 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlags @ 0x1C023CFD8 (NtfsSaveQuotaFlags.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023DE90 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     Feature_189250872__private_IsEnabledFallback @ 0x1C00357FC (Feature_189250872__private_IsEnabledFallback.c)
 */

__int64 Feature_189250872__private_IsEnabledDeviceUsage()
{
  if ( (Feature_189250872__private_featureState & 0x10) != 0 )
    return Feature_189250872__private_featureState & 1;
  else
    return Feature_189250872__private_IsEnabledFallback((unsigned int)Feature_189250872__private_featureState, 3LL);
}
