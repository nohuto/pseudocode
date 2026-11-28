/*
 * XREFs of Feature_500418872__private_IsEnabledDeviceUsage @ 0x1C00A97F8
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_500418872__private_IsEnabledFallback @ 0x1C00A9830 (Feature_500418872__private_IsEnabledFallback.c)
 */

__int64 Feature_500418872__private_IsEnabledDeviceUsage()
{
  if ( (Feature_500418872__private_featureState & 0x10) != 0 )
    return Feature_500418872__private_featureState & 1;
  else
    return Feature_500418872__private_IsEnabledFallback((unsigned int)Feature_500418872__private_featureState, 3LL);
}
