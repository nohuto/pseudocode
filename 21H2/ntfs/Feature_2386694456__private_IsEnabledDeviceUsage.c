/*
 * XREFs of Feature_2386694456__private_IsEnabledDeviceUsage @ 0x1C003501C
 * Callers:
 *     NtfsNotifyChangeDirectory @ 0x1C015DC58 (NtfsNotifyChangeDirectory.c)
 * Callees:
 *     Feature_2386694456__private_IsEnabledFallback @ 0x1C0035054 (Feature_2386694456__private_IsEnabledFallback.c)
 */

__int64 Feature_2386694456__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2386694456__private_featureState & 0x10) != 0 )
    return Feature_2386694456__private_featureState & 1;
  else
    return Feature_2386694456__private_IsEnabledFallback((unsigned int)Feature_2386694456__private_featureState, 3LL);
}
