/*
 * XREFs of Feature_2507380024__private_IsEnabledDeviceUsage @ 0x1C00A8660
 * Callers:
 *     WfpAlepDeletePeerTarget @ 0x1C01346E0 (WfpAlepDeletePeerTarget.c)
 * Callees:
 *     Feature_2507380024__private_IsEnabledFallback @ 0x1C00A8698 (Feature_2507380024__private_IsEnabledFallback.c)
 */

__int64 Feature_2507380024__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2507380024__private_featureState & 0x10) != 0 )
    return Feature_2507380024__private_featureState & 1;
  else
    return Feature_2507380024__private_IsEnabledFallback((unsigned int)Feature_2507380024__private_featureState, 3LL);
}
