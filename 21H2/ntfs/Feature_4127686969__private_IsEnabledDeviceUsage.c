/*
 * XREFs of Feature_4127686969__private_IsEnabledDeviceUsage @ 0x1C00362B0
 * Callers:
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 *     TxfRollforwardUndo @ 0x1C01B6414 (TxfRollforwardUndo.c)
 * Callees:
 *     Feature_4127686969__private_IsEnabledFallback @ 0x1C00362E8 (Feature_4127686969__private_IsEnabledFallback.c)
 */

__int64 Feature_4127686969__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4127686969__private_featureState & 0x10) != 0 )
    return Feature_4127686969__private_featureState & 1;
  else
    return Feature_4127686969__private_IsEnabledFallback((unsigned int)Feature_4127686969__private_featureState, 3LL);
}
