/*
 * XREFs of Feature_592943416__private_IsEnabledDeviceUsage @ 0x1C00358C0
 * Callers:
 *     NtfsPrepareForDelete @ 0x1C023BC70 (NtfsPrepareForDelete.c)
 * Callees:
 *     Feature_592943416__private_IsEnabledFallback @ 0x1C00358F8 (Feature_592943416__private_IsEnabledFallback.c)
 */

__int64 Feature_592943416__private_IsEnabledDeviceUsage()
{
  if ( (Feature_592943416__private_featureState & 0x10) != 0 )
    return Feature_592943416__private_featureState & 1;
  else
    return Feature_592943416__private_IsEnabledFallback((unsigned int)Feature_592943416__private_featureState, 3LL);
}
