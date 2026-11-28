/*
 * XREFs of Feature_484683066__private_IsEnabledDeviceUsage @ 0x1C00A962C
 * Callers:
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 * Callees:
 *     Feature_484683066__private_IsEnabledFallback @ 0x1C00A9664 (Feature_484683066__private_IsEnabledFallback.c)
 */

__int64 Feature_484683066__private_IsEnabledDeviceUsage()
{
  if ( (Feature_484683066__private_featureState & 0x10) != 0 )
    return Feature_484683066__private_featureState & 1;
  else
    return Feature_484683066__private_IsEnabledFallback((unsigned int)Feature_484683066__private_featureState, 3LL);
}
