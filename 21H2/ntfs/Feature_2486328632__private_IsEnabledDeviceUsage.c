/*
 * XREFs of Feature_2486328632__private_IsEnabledDeviceUsage @ 0x1C003610C
 * Callers:
 *     TxfMoveReparsePoint @ 0x1C025EDE4 (TxfMoveReparsePoint.c)
 * Callees:
 *     Feature_2486328632__private_IsEnabledFallback @ 0x1C0036144 (Feature_2486328632__private_IsEnabledFallback.c)
 */

__int64 Feature_2486328632__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2486328632__private_featureState & 0x10) != 0 )
    return Feature_2486328632__private_featureState & 1;
  else
    return Feature_2486328632__private_IsEnabledFallback((unsigned int)Feature_2486328632__private_featureState, 3LL);
}
