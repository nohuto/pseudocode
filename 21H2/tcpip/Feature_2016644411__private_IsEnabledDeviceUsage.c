/*
 * XREFs of Feature_2016644411__private_IsEnabledDeviceUsage @ 0x1C00A835C
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0075050 (UdpDeliverDatagrams.c)
 * Callees:
 *     Feature_2016644411__private_IsEnabledFallback @ 0x1C00A8394 (Feature_2016644411__private_IsEnabledFallback.c)
 */

__int64 Feature_2016644411__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2016644411__private_featureState & 0x10) != 0 )
    return Feature_2016644411__private_featureState & 1;
  else
    return Feature_2016644411__private_IsEnabledFallback((unsigned int)Feature_2016644411__private_featureState, 3LL);
}
