/*
 * XREFs of Feature_539028793__private_IsEnabledFallback @ 0x1C00365C0
 * Callers:
 *     Feature_539028793__private_IsEnabledDeviceUsage @ 0x1C0036588 (Feature_539028793__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_539028793__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_539028793__private_descriptor);
}
