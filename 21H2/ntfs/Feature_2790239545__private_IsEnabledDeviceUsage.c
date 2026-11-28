/*
 * XREFs of Feature_2790239545__private_IsEnabledDeviceUsage @ 0x1C0033DAC
 * Callers:
 *     NtfsUpdateScbFromMemory @ 0x1C010251C (NtfsUpdateScbFromMemory.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 * Callees:
 *     Feature_2790239545__private_IsEnabledFallback @ 0x1C0033DE4 (Feature_2790239545__private_IsEnabledFallback.c)
 */

__int64 Feature_2790239545__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2790239545__private_featureState & 0x10) != 0 )
    return Feature_2790239545__private_featureState & 1;
  else
    return Feature_2790239545__private_IsEnabledFallback((unsigned int)Feature_2790239545__private_featureState, 3LL);
}
