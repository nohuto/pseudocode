/*
 * XREFs of Feature_3767770425__private_IsEnabledDeviceUsage @ 0x1C0035D9C
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     Feature_3767770425__private_IsEnabledFallback @ 0x1C0035DD4 (Feature_3767770425__private_IsEnabledFallback.c)
 */

__int64 Feature_3767770425__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3767770425__private_featureState & 0x10) != 0 )
    return Feature_3767770425__private_featureState & 1;
  else
    return Feature_3767770425__private_IsEnabledFallback((unsigned int)Feature_3767770425__private_featureState, 3LL);
}
