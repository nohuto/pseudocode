/*
 * XREFs of Feature_2581316921__private_IsEnabledDeviceUsage @ 0x1C00A9A34
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C0190EF8 (Ipv4pReassembleDatagram.c)
 * Callees:
 *     Feature_2581316921__private_IsEnabledFallback @ 0x1C00A9A6C (Feature_2581316921__private_IsEnabledFallback.c)
 */

__int64 Feature_2581316921__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2581316921__private_featureState & 0x10) != 0 )
    return Feature_2581316921__private_featureState & 1;
  else
    return Feature_2581316921__private_IsEnabledFallback((unsigned int)Feature_2581316921__private_featureState, 3LL);
}
