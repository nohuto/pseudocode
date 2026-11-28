/*
 * XREFs of Feature_2972081466__private_IsEnabledFallback @ 0x1C0012CD4
 * Callers:
 *     Feature_2972081466__private_IsEnabledDeviceUsage @ 0x1C0012C9C (Feature_2972081466__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C0012000 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2972081466__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2972081466__private_descriptor);
}
