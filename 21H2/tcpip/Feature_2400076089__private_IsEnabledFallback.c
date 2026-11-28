/*
 * XREFs of Feature_2400076089__private_IsEnabledFallback @ 0x1C00A8740
 * Callers:
 *     Feature_2400076089__private_IsEnabledDeviceUsage @ 0x1C00A8708 (Feature_2400076089__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00A7A48 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2400076089__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&wil_details_featureDescriptors_a);
}
