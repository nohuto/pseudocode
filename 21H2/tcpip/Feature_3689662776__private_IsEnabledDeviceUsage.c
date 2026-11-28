/*
 * XREFs of Feature_3689662776__private_IsEnabledDeviceUsage @ 0x1C00AA078
 * Callers:
 *     Ipv6pReceiveHopByHopOptions @ 0x1C0199600 (Ipv6pReceiveHopByHopOptions.c)
 * Callees:
 *     Feature_3689662776__private_IsEnabledFallback @ 0x1C00AA0B0 (Feature_3689662776__private_IsEnabledFallback.c)
 */

__int64 Feature_3689662776__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3689662776__private_featureState & 0x10) != 0 )
    return Feature_3689662776__private_featureState & 1;
  else
    return Feature_3689662776__private_IsEnabledFallback((unsigned int)Feature_3689662776__private_featureState, 3LL);
}
