/*
 * XREFs of Feature_4169384251__private_IsEnabledFallback @ 0x1C00A853C
 * Callers:
 *     Feature_4169384251__private_IsEnabledDeviceUsage @ 0x1C00A8504 (Feature_4169384251__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00A7A48 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4169384251__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4169384251__private_descriptor);
}
