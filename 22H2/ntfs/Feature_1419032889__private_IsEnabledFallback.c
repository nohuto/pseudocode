/*
 * XREFs of Feature_1419032889__private_IsEnabledFallback @ 0x1C0033E84
 * Callers:
 *     Feature_1419032889__private_IsEnabledDeviceUsage @ 0x1C0033E4C (Feature_1419032889__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C0033808 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1419032889__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&wil_details_featureDescriptors_a);
}
