/*
 * XREFs of Feature_1419032889__private_IsEnabledDeviceUsage @ 0x1C0033E4C
 * Callers:
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 * Callees:
 *     Feature_1419032889__private_IsEnabledFallback @ 0x1C0033E84 (Feature_1419032889__private_IsEnabledFallback.c)
 */

__int64 Feature_1419032889__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1419032889__private_featureState & 0x10) != 0 )
    return Feature_1419032889__private_featureState & 1;
  else
    return Feature_1419032889__private_IsEnabledFallback((unsigned int)Feature_1419032889__private_featureState, 3LL);
}
