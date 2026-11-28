/*
 * XREFs of Feature_2393537851__private_IsEnabledDeviceUsage @ 0x1C0035E44
 * Callers:
 *     NtfsCancelRepairRequest @ 0x1C0050D90 (NtfsCancelRepairRequest.c)
 *     NtfsCancelOverflowRequest @ 0x1C0060240 (NtfsCancelOverflowRequest.c)
 * Callees:
 *     Feature_2393537851__private_IsEnabledFallback @ 0x1C0035E7C (Feature_2393537851__private_IsEnabledFallback.c)
 */

__int64 Feature_2393537851__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2393537851__private_featureState & 0x10) != 0 )
    return Feature_2393537851__private_featureState & 1;
  else
    return Feature_2393537851__private_IsEnabledFallback((unsigned int)Feature_2393537851__private_featureState, 3LL);
}
