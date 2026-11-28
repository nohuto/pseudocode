/*
 * XREFs of Feature_1991215416__private_IsEnabledDeviceUsage @ 0x1C0011810
 * Callers:
 *     CheckReportPowerEvent @ 0x1C000B260 (CheckReportPowerEvent.c)
 * Callees:
 *     Feature_1991215416__private_IsEnabledFallback @ 0x1C0011848 (Feature_1991215416__private_IsEnabledFallback.c)
 */

__int64 Feature_1991215416__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1991215416__private_featureState & 0x10) != 0 )
    return Feature_1991215416__private_featureState & 1;
  else
    return Feature_1991215416__private_IsEnabledFallback((unsigned int)Feature_1991215416__private_featureState, 3LL);
}
