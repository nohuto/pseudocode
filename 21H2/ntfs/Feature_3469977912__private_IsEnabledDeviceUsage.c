/*
 * XREFs of Feature_3469977912__private_IsEnabledDeviceUsage @ 0x1C00361B4
 * Callers:
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3469977912__private_IsEnabledFallback @ 0x1C00361EC (Feature_3469977912__private_IsEnabledFallback.c)
 */

__int64 Feature_3469977912__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3469977912__private_featureState & 0x10) != 0 )
    return Feature_3469977912__private_featureState & 1;
  else
    return Feature_3469977912__private_IsEnabledFallback((unsigned int)Feature_3469977912__private_featureState, 3LL);
}
