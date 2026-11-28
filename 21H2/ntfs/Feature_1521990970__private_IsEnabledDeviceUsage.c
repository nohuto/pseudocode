/*
 * XREFs of Feature_1521990970__private_IsEnabledDeviceUsage @ 0x1C00356C8
 * Callers:
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 * Callees:
 *     Feature_1521990970__private_IsEnabledFallback @ 0x1C0035700 (Feature_1521990970__private_IsEnabledFallback.c)
 */

__int64 Feature_1521990970__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1521990970__private_featureState & 0x10) != 0 )
    return Feature_1521990970__private_featureState & 1;
  else
    return Feature_1521990970__private_IsEnabledFallback((unsigned int)Feature_1521990970__private_featureState, 3LL);
}
