/*
 * XREFs of Feature_2038663481__private_IsEnabledDeviceUsage @ 0x1C0035214
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1C0143AD0 (NtfsPurgeKernelEA.c)
 * Callees:
 *     Feature_2038663481__private_IsEnabledFallback @ 0x1C003524C (Feature_2038663481__private_IsEnabledFallback.c)
 */

__int64 Feature_2038663481__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2038663481__private_featureState & 0x10) != 0 )
    return Feature_2038663481__private_featureState & 1;
  else
    return Feature_2038663481__private_IsEnabledFallback((unsigned int)Feature_2038663481__private_featureState, 3LL);
}
