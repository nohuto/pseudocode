/*
 * XREFs of Feature_2961594683__private_IsEnabledDeviceUsage @ 0x1C0034F30
 * Callers:
 *     NtfsTransformUsaBlock @ 0x1C0003300 (NtfsTransformUsaBlock.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023C44 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     Feature_2961594683__private_IsEnabledFallback @ 0x1C0034F68 (Feature_2961594683__private_IsEnabledFallback.c)
 */

__int64 Feature_2961594683__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2961594683__private_featureState & 0x10) != 0 )
    return Feature_2961594683__private_featureState & 1;
  else
    return Feature_2961594683__private_IsEnabledFallback((unsigned int)Feature_2961594683__private_featureState, 3LL);
}
