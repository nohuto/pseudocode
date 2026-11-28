/*
 * XREFs of Feature_2453382459__private_IsEnabledFallback @ 0x1C000D4B0
 * Callers:
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DC50 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2453382459__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2453382459__private_descriptor);
}
