/*
 * XREFs of Feature_3462820155__private_IsEnabledDeviceUsage @ 0x1C003564C
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     Feature_3462820155__private_IsEnabledFallback @ 0x1C0035684 (Feature_3462820155__private_IsEnabledFallback.c)
 */

__int64 Feature_3462820155__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3462820155__private_featureState & 0x10) != 0 )
    return Feature_3462820155__private_featureState & 1;
  else
    return Feature_3462820155__private_IsEnabledFallback((unsigned int)Feature_3462820155__private_featureState, 3LL);
}
