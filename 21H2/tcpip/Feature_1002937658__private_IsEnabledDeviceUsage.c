/*
 * XREFs of Feature_1002937658__private_IsEnabledDeviceUsage @ 0x1C00A97A4
 * Callers:
 *     IPSecGetSessionInformationFromSa @ 0x1C02394E0 (IPSecGetSessionInformationFromSa.c)
 *     IPSecValidateIPSecSa @ 0x1C02516D8 (IPSecValidateIPSecSa.c)
 * Callees:
 *     Feature_1002937658__private_IsEnabledFallback @ 0x1C00A97DC (Feature_1002937658__private_IsEnabledFallback.c)
 */

__int64 Feature_1002937658__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1002937658__private_featureState & 0x10) != 0 )
    return Feature_1002937658__private_featureState & 1;
  else
    return Feature_1002937658__private_IsEnabledFallback((unsigned int)Feature_1002937658__private_featureState, 3LL);
}
