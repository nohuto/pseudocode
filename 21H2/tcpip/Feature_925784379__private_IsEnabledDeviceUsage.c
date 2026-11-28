/*
 * XREFs of Feature_925784379__private_IsEnabledDeviceUsage @ 0x1C00AA120
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C01B15CC (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     Feature_925784379__private_IsEnabledFallback @ 0x1C00AA158 (Feature_925784379__private_IsEnabledFallback.c)
 */

__int64 Feature_925784379__private_IsEnabledDeviceUsage()
{
  if ( (Feature_925784379__private_featureState & 0x10) != 0 )
    return Feature_925784379__private_featureState & 1;
  else
    return Feature_925784379__private_IsEnabledFallback((unsigned int)Feature_925784379__private_featureState, 3LL);
}
