/*
 * XREFs of Feature_4186059065__private_IsEnabledDeviceUsage @ 0x1C0035DF0
 * Callers:
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C (NtOfsLookupSecurityDescriptorInIndex.c)
 * Callees:
 *     Feature_4186059065__private_IsEnabledFallback @ 0x1C0035E28 (Feature_4186059065__private_IsEnabledFallback.c)
 */

__int64 Feature_4186059065__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4186059065__private_featureState & 0x10) != 0 )
    return Feature_4186059065__private_featureState & 1;
  else
    return Feature_4186059065__private_IsEnabledFallback((unsigned int)Feature_4186059065__private_featureState, 3LL);
}
