/*
 * XREFs of Feature_2078176568__private_IsEnabledDeviceUsage @ 0x1C0035A48
 * Callers:
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 * Callees:
 *     Feature_2078176568__private_IsEnabledFallback @ 0x1C0035A80 (Feature_2078176568__private_IsEnabledFallback.c)
 */

__int64 Feature_2078176568__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2078176568__private_featureState & 0x10) != 0 )
    return Feature_2078176568__private_featureState & 1;
  else
    return Feature_2078176568__private_IsEnabledFallback((unsigned int)Feature_2078176568__private_featureState, 3LL);
}
