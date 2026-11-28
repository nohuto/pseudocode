/*
 * XREFs of Feature_900095289__private_IsEnabledDeviceUsage @ 0x1C00AA380
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0089BD0 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     Feature_900095289__private_IsEnabledFallback @ 0x1C00AA3B8 (Feature_900095289__private_IsEnabledFallback.c)
 */

__int64 Feature_900095289__private_IsEnabledDeviceUsage()
{
  if ( (Feature_900095289__private_featureState & 0x10) != 0 )
    return Feature_900095289__private_featureState & 1;
  else
    return Feature_900095289__private_IsEnabledFallback((unsigned int)Feature_900095289__private_featureState, 3LL);
}
