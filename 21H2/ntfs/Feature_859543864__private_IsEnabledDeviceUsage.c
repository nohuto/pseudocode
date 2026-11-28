/*
 * XREFs of Feature_859543864__private_IsEnabledDeviceUsage @ 0x1C0035968
 * Callers:
 *     NtfsMarkUserLimit @ 0x1C023B590 (NtfsMarkUserLimit.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 * Callees:
 *     Feature_859543864__private_IsEnabledFallback @ 0x1C00359A0 (Feature_859543864__private_IsEnabledFallback.c)
 */

__int64 Feature_859543864__private_IsEnabledDeviceUsage()
{
  if ( (Feature_859543864__private_featureState & 0x10) != 0 )
    return Feature_859543864__private_featureState & 1;
  else
    return Feature_859543864__private_IsEnabledFallback((unsigned int)Feature_859543864__private_featureState, 3LL);
}
