/*
 * XREFs of Feature_2126487866__private_IsEnabledDeviceUsage @ 0x1C00360B8
 * Callers:
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_2126487866__private_IsEnabledFallback @ 0x1C00360F0 (Feature_2126487866__private_IsEnabledFallback.c)
 */

__int64 Feature_2126487866__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2126487866__private_featureState & 0x10) != 0 )
    return Feature_2126487866__private_featureState & 1;
  else
    return Feature_2126487866__private_IsEnabledFallback((unsigned int)Feature_2126487866__private_featureState, 3LL);
}
