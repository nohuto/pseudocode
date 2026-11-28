/*
 * XREFs of Feature_2264289594__private_IsEnabledDeviceUsage @ 0x1C0011864
 * Callers:
 *     CheckReportPowerEvent @ 0x1C000B260 (CheckReportPowerEvent.c)
 * Callees:
 *     Feature_2264289594__private_IsEnabledFallback @ 0x1C001189C (Feature_2264289594__private_IsEnabledFallback.c)
 */

__int64 Feature_2264289594__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2264289594__private_featureState & 0x10) != 0 )
    return Feature_2264289594__private_featureState & 1;
  else
    return Feature_2264289594__private_IsEnabledFallback((unsigned int)Feature_2264289594__private_featureState, 3LL);
}
