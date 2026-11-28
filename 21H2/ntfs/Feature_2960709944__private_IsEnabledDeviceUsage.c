/*
 * XREFs of Feature_2960709944__private_IsEnabledDeviceUsage @ 0x1C00350C4
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 * Callees:
 *     Feature_2960709944__private_IsEnabledFallback @ 0x1C00350FC (Feature_2960709944__private_IsEnabledFallback.c)
 */

__int64 Feature_2960709944__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2960709944__private_featureState & 0x10) != 0 )
    return Feature_2960709944__private_featureState & 1;
  else
    return Feature_2960709944__private_IsEnabledFallback((unsigned int)Feature_2960709944__private_featureState, 3LL);
}
