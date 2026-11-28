/*
 * XREFs of Feature_3825627451__private_IsEnabledDeviceUsage @ 0x1C00A84B0
 * Callers:
 *     WfpQueueFwdPacket @ 0x1C012A218 (WfpQueueFwdPacket.c)
 * Callees:
 *     Feature_3825627451__private_IsEnabledFallback @ 0x1C00A84E8 (Feature_3825627451__private_IsEnabledFallback.c)
 */

__int64 Feature_3825627451__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3825627451__private_featureState & 0x10) != 0 )
    return Feature_3825627451__private_featureState & 1;
  else
    return Feature_3825627451__private_IsEnabledFallback((unsigned int)Feature_3825627451__private_featureState, 3LL);
}
