/*
 * XREFs of Feature_539028793__private_IsEnabledDeviceUsage @ 0x1C0036588
 * Callers:
 *     LfsFindLogRecord @ 0x1C017E2F0 (LfsFindLogRecord.c)
 *     LfsLsnFinalOffset @ 0x1C01BA868 (LfsLsnFinalOffset.c)
 * Callees:
 *     Feature_539028793__private_IsEnabledFallback @ 0x1C00365C0 (Feature_539028793__private_IsEnabledFallback.c)
 */

__int64 Feature_539028793__private_IsEnabledDeviceUsage()
{
  if ( (Feature_539028793__private_featureState & 0x10) != 0 )
    return Feature_539028793__private_featureState & 1;
  else
    return Feature_539028793__private_IsEnabledFallback((unsigned int)Feature_539028793__private_featureState, 3LL);
}
