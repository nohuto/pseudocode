/*
 * XREFs of Feature_1666606392__private_IsEnabledDeviceUsage @ 0x1C00A860C
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C001A300 (WfpAlepSetSecurity.c)
 *     WfpAlepSetPeerTarget @ 0x1C00563F4 (WfpAlepSetPeerTarget.c)
 * Callees:
 *     Feature_1666606392__private_IsEnabledFallback @ 0x1C00A8644 (Feature_1666606392__private_IsEnabledFallback.c)
 */

__int64 Feature_1666606392__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1666606392__private_featureState & 0x10) != 0 )
    return Feature_1666606392__private_featureState & 1;
  else
    return Feature_1666606392__private_IsEnabledFallback((unsigned int)Feature_1666606392__private_featureState, 3LL);
}
