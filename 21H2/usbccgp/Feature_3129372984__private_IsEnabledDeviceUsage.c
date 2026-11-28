/*
 * XREFs of Feature_3129372984__private_IsEnabledDeviceUsage @ 0x1C000E368
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 * Callees:
 *     Feature_3129372984__private_IsEnabledFallback @ 0x1C000E3A0 (Feature_3129372984__private_IsEnabledFallback.c)
 */

__int64 Feature_3129372984__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3129372984__private_featureState & 0x10) != 0 )
    return Feature_3129372984__private_featureState & 1;
  else
    return Feature_3129372984__private_IsEnabledFallback((unsigned int)Feature_3129372984__private_featureState, 3LL);
}
