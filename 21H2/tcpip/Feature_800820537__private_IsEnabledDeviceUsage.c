/*
 * XREFs of Feature_800820537__private_IsEnabledDeviceUsage @ 0x1C00A984C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_800820537__private_IsEnabledFallback @ 0x1C00A9884 (Feature_800820537__private_IsEnabledFallback.c)
 */

__int64 Feature_800820537__private_IsEnabledDeviceUsage()
{
  if ( (Feature_800820537__private_featureState & 0x10) != 0 )
    return Feature_800820537__private_featureState & 1;
  else
    return Feature_800820537__private_IsEnabledFallback((unsigned int)Feature_800820537__private_featureState, 3LL);
}
