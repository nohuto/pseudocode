/*
 * XREFs of Feature_2475585848__private_IsEnabledDeviceUsage @ 0x1C0034DC0
 * Callers:
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0204D64 (NtfsIsCorruptionRecordWellFormed.c)
 * Callees:
 *     Feature_2475585848__private_IsEnabledFallback @ 0x1C0034DF8 (Feature_2475585848__private_IsEnabledFallback.c)
 */

__int64 Feature_2475585848__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2475585848__private_featureState & 0x10) != 0 )
    return Feature_2475585848__private_featureState & 1;
  else
    return Feature_2475585848__private_IsEnabledFallback((unsigned int)Feature_2475585848__private_featureState, 3LL);
}
