/*
 * XREFs of Feature_46644537__private_IsEnabledDeviceUsage @ 0x1C003586C
 * Callers:
 *     NtfsUpdateQuotaDefaults @ 0x1C023DAA4 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     Feature_46644537__private_IsEnabledFallback @ 0x1C00358A4 (Feature_46644537__private_IsEnabledFallback.c)
 */

__int64 Feature_46644537__private_IsEnabledDeviceUsage()
{
  if ( (Feature_46644537__private_featureState & 0x10) != 0 )
    return Feature_46644537__private_featureState & 1;
  else
    return Feature_46644537__private_IsEnabledFallback((unsigned int)Feature_46644537__private_featureState, 3LL);
}
