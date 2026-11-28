/*
 * XREFs of Feature_4012426555__private_IsEnabledDeviceUsage @ 0x1C0035118
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 * Callees:
 *     Feature_4012426555__private_IsEnabledFallback @ 0x1C0035150 (Feature_4012426555__private_IsEnabledFallback.c)
 */

__int64 Feature_4012426555__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4012426555__private_featureState & 0x10) != 0 )
    return Feature_4012426555__private_featureState & 1;
  else
    return Feature_4012426555__private_IsEnabledFallback((unsigned int)Feature_4012426555__private_featureState, 3LL);
}
