/*
 * XREFs of Feature_24352058__private_IsEnabledFallback @ 0x1C00A9128
 * Callers:
 *     Feature_24352058__private_IsEnabledDeviceUsage @ 0x1C00A90F0 (Feature_24352058__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00A7A48 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_24352058__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_24352058__private_descriptor);
}
