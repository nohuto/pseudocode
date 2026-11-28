/*
 * XREFs of Feature_3535167803__private_IsEnabledDeviceUsage @ 0x1C000CA28
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009390 (-Initialize@SC_DISK@@UEAAJXZ.c)
 * Callees:
 *     Feature_3535167803__private_IsEnabledFallback @ 0x1C000CA60 (Feature_3535167803__private_IsEnabledFallback.c)
 */

__int64 Feature_3535167803__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3535167803__private_featureState & 0x10) != 0 )
    return Feature_3535167803__private_featureState & 1;
  else
    return Feature_3535167803__private_IsEnabledFallback((unsigned int)Feature_3535167803__private_featureState, 3LL);
}
