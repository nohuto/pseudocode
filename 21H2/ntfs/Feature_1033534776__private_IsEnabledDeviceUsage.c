/*
 * XREFs of Feature_1033534776__private_IsEnabledDeviceUsage @ 0x1C0036010
 * Callers:
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_1033534776__private_IsEnabledFallback @ 0x1C0036048 (Feature_1033534776__private_IsEnabledFallback.c)
 */

__int64 Feature_1033534776__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1033534776__private_featureState & 0x10) != 0 )
    return Feature_1033534776__private_featureState & 1;
  else
    return Feature_1033534776__private_IsEnabledFallback((unsigned int)Feature_1033534776__private_featureState, 3LL);
}
