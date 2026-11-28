/*
 * XREFs of Feature_24352058__private_IsEnabledDeviceUsage @ 0x1C00A90F0
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C0052D7C (WfpUpdateConnectionContext.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006345C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleAcquirePeerInformation @ 0x1C008B9D0 (WfpAleAcquirePeerInformation.c)
 *     WfpAlepLookupPeerInformation @ 0x1C008BB08 (WfpAlepLookupPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013E954 (WfpAleLookupPeerInformation.c)
 * Callees:
 *     Feature_24352058__private_IsEnabledFallback @ 0x1C00A9128 (Feature_24352058__private_IsEnabledFallback.c)
 */

__int64 Feature_24352058__private_IsEnabledDeviceUsage()
{
  if ( (Feature_24352058__private_featureState & 0x10) != 0 )
    return Feature_24352058__private_featureState & 1;
  else
    return Feature_24352058__private_IsEnabledFallback((unsigned int)Feature_24352058__private_featureState, 3LL);
}
