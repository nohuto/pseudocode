/*
 * XREFs of Feature_1402103096__private_IsEnabledFallback @ 0x1C000C93C
 * Callers:
 *     Feature_1402103096__private_IsEnabledDeviceUsage @ 0x1C000C904 (Feature_1402103096__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000C2C0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1402103096__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&wil_details_featureDescriptors_a);
}
