/*
 * XREFs of Feature_1982758202__private_IsEnabledDeviceUsage @ 0x1C0036064
 * Callers:
 *     TxfCreateTxfVscb @ 0x1C017DC74 (TxfCreateTxfVscb.c)
 * Callees:
 *     Feature_1982758202__private_IsEnabledFallback @ 0x1C003609C (Feature_1982758202__private_IsEnabledFallback.c)
 */

__int64 Feature_1982758202__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1982758202__private_featureState & 0x10) != 0 )
    return Feature_1982758202__private_featureState & 1;
  else
    return Feature_1982758202__private_IsEnabledFallback((unsigned int)Feature_1982758202__private_featureState, 3LL);
}
