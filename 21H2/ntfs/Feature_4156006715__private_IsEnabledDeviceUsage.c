/*
 * XREFs of Feature_4156006715__private_IsEnabledDeviceUsage @ 0x1C0036304
 * Callers:
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_4156006715__private_IsEnabledFallback @ 0x1C003633C (Feature_4156006715__private_IsEnabledFallback.c)
 */

__int64 Feature_4156006715__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4156006715__private_featureState & 0x10) != 0 )
    return Feature_4156006715__private_featureState & 1;
  else
    return Feature_4156006715__private_IsEnabledFallback((unsigned int)Feature_4156006715__private_featureState, 3LL);
}
