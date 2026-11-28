/*
 * XREFs of Feature_4184493371__private_IsEnabledDeviceUsage @ 0x1C003540C
 * Callers:
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 * Callees:
 *     Feature_4184493371__private_IsEnabledFallback @ 0x1C0035444 (Feature_4184493371__private_IsEnabledFallback.c)
 */

__int64 Feature_4184493371__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4184493371__private_featureState & 0x10) != 0 )
    return Feature_4184493371__private_featureState & 1;
  else
    return Feature_4184493371__private_IsEnabledFallback((unsigned int)Feature_4184493371__private_featureState, 3LL);
}
