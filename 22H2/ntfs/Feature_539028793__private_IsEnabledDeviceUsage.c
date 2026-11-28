/*
 * XREFs of Feature_539028793__private_IsEnabledDeviceUsage @ 0x1C00342A8
 * Callers:
 *     LfsFindLogRecord @ 0x1C01757F4 (LfsFindLogRecord.c)
 *     LfsLsnFinalOffset @ 0x1C01B0124 (LfsLsnFinalOffset.c)
 * Callees:
 *     Feature_539028793__private_IsEnabledFallback @ 0x1C00342E0 (Feature_539028793__private_IsEnabledFallback.c)
 */

__int64 Feature_539028793__private_IsEnabledDeviceUsage()
{
  if ( (Feature_539028793__private_featureState & 0x10) != 0 )
    return Feature_539028793__private_featureState & 1;
  else
    return Feature_539028793__private_IsEnabledFallback((unsigned int)Feature_539028793__private_featureState, 3LL);
}
