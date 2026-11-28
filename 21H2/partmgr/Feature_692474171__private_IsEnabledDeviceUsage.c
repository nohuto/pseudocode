/*
 * XREFs of Feature_692474171__private_IsEnabledDeviceUsage @ 0x1C000BAB8
 * Callers:
 *     PartitionOverlapCount @ 0x1C0001E20 (PartitionOverlapCount.c)
 *     PartitionIoctlDsm @ 0x1C001EB0C (PartitionIoctlDsm.c)
 * Callees:
 *     Feature_692474171__private_IsEnabledFallback @ 0x1C000BAF0 (Feature_692474171__private_IsEnabledFallback.c)
 */

__int64 Feature_692474171__private_IsEnabledDeviceUsage()
{
  if ( (Feature_692474171__private_featureState & 0x10) != 0 )
    return Feature_692474171__private_featureState & 1;
  else
    return Feature_692474171__private_IsEnabledFallback((unsigned int)Feature_692474171__private_featureState, 3LL);
}
