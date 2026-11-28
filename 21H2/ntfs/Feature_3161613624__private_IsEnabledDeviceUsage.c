/*
 * XREFs of Feature_3161613624__private_IsEnabledDeviceUsage @ 0x1C0034F84
 * Callers:
 *     NtfsSetupSubrequest @ 0x1C0003BB0 (NtfsSetupSubrequest.c)
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 * Callees:
 *     Feature_3161613624__private_IsEnabledFallback @ 0x1C0034FBC (Feature_3161613624__private_IsEnabledFallback.c)
 */

__int64 Feature_3161613624__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3161613624__private_featureState & 0x10) != 0 )
    return Feature_3161613624__private_featureState & 1;
  else
    return Feature_3161613624__private_IsEnabledFallback((unsigned int)Feature_3161613624__private_featureState, 3LL);
}
