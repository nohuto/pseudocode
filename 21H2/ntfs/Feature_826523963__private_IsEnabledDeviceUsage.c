/*
 * XREFs of Feature_826523963__private_IsEnabledDeviceUsage @ 0x1C0035B44
 * Callers:
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 * Callees:
 *     Feature_826523963__private_IsEnabledFallback @ 0x1C0035B7C (Feature_826523963__private_IsEnabledFallback.c)
 */

__int64 Feature_826523963__private_IsEnabledDeviceUsage()
{
  if ( (Feature_826523963__private_featureState & 0x10) != 0 )
    return Feature_826523963__private_featureState & 1;
  else
    return Feature_826523963__private_IsEnabledFallback((unsigned int)Feature_826523963__private_featureState, 3LL);
}
