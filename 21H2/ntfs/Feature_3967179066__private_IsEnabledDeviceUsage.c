/*
 * XREFs of Feature_3967179066__private_IsEnabledDeviceUsage @ 0x1C00352BC
 * Callers:
 *     NtfsDeleteEa @ 0x1C0149FD4 (NtfsDeleteEa.c)
 * Callees:
 *     Feature_3967179066__private_IsEnabledFallback @ 0x1C00352F4 (Feature_3967179066__private_IsEnabledFallback.c)
 */

__int64 Feature_3967179066__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3967179066__private_featureState & 0x10) != 0 )
    return Feature_3967179066__private_featureState & 1;
  else
    return Feature_3967179066__private_IsEnabledFallback((unsigned int)Feature_3967179066__private_featureState, 3LL);
}
