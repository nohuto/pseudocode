/*
 * XREFs of Feature_2622471480__private_IsEnabledDeviceUsage @ 0x1C0035268
 * Callers:
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 * Callees:
 *     Feature_2622471480__private_IsEnabledFallback @ 0x1C00352A0 (Feature_2622471480__private_IsEnabledFallback.c)
 */

__int64 Feature_2622471480__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2622471480__private_featureState & 0x10) != 0 )
    return Feature_2622471480__private_featureState & 1;
  else
    return Feature_2622471480__private_IsEnabledFallback((unsigned int)Feature_2622471480__private_featureState, 3LL);
}
