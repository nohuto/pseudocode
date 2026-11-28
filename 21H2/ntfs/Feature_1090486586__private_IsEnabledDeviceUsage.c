/*
 * XREFs of Feature_1090486586__private_IsEnabledDeviceUsage @ 0x1C0036630
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0062F10 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     Feature_1090486586__private_IsEnabledFallback @ 0x1C0036668 (Feature_1090486586__private_IsEnabledFallback.c)
 */

__int64 Feature_1090486586__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1090486586__private_featureState & 0x10) != 0 )
    return Feature_1090486586__private_featureState & 1;
  else
    return Feature_1090486586__private_IsEnabledFallback((unsigned int)Feature_1090486586__private_featureState, 3LL);
}
