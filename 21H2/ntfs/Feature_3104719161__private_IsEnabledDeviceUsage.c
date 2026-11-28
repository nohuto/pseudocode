/*
 * XREFs of Feature_3104719161__private_IsEnabledDeviceUsage @ 0x1C0036160
 * Callers:
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3104719161__private_IsEnabledFallback @ 0x1C0036198 (Feature_3104719161__private_IsEnabledFallback.c)
 */

__int64 Feature_3104719161__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3104719161__private_featureState & 0x10) != 0 )
    return Feature_3104719161__private_featureState & 1;
  else
    return Feature_3104719161__private_IsEnabledFallback((unsigned int)Feature_3104719161__private_featureState, 3LL);
}
