/*
 * XREFs of Feature_2590670136__private_IsEnabledDeviceUsage @ 0x1C0035070
 * Callers:
 *     NtfsNotifyChangeDirectory @ 0x1C015DC58 (NtfsNotifyChangeDirectory.c)
 * Callees:
 *     Feature_2590670136__private_IsEnabledFallback @ 0x1C00350A8 (Feature_2590670136__private_IsEnabledFallback.c)
 */

__int64 Feature_2590670136__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2590670136__private_featureState & 0x10) != 0 )
    return Feature_2590670136__private_featureState & 1;
  else
    return Feature_2590670136__private_IsEnabledFallback((unsigned int)Feature_2590670136__private_featureState, 3LL);
}
