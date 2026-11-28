/*
 * XREFs of Feature_3775021371__private_IsEnabledDeviceUsage @ 0x1C003625C
 * Callers:
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3775021371__private_IsEnabledFallback @ 0x1C0036294 (Feature_3775021371__private_IsEnabledFallback.c)
 */

__int64 Feature_3775021371__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3775021371__private_featureState & 0x10) != 0 )
    return Feature_3775021371__private_featureState & 1;
  else
    return Feature_3775021371__private_IsEnabledFallback((unsigned int)Feature_3775021371__private_featureState, 3LL);
}
