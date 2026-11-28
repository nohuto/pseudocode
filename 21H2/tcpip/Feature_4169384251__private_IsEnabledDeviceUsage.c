/*
 * XREFs of Feature_4169384251__private_IsEnabledDeviceUsage @ 0x1C00A8504
 * Callers:
 *     IppParseTransProtocolAndPorts @ 0x1C012C084 (IppParseTransProtocolAndPorts.c)
 * Callees:
 *     Feature_4169384251__private_IsEnabledFallback @ 0x1C00A853C (Feature_4169384251__private_IsEnabledFallback.c)
 */

__int64 Feature_4169384251__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4169384251__private_featureState & 0x10) != 0 )
    return Feature_4169384251__private_featureState & 1;
  else
    return Feature_4169384251__private_IsEnabledFallback((unsigned int)Feature_4169384251__private_featureState, 3LL);
}
