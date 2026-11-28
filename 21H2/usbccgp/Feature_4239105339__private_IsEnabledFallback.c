/*
 * XREFs of Feature_4239105339__private_IsEnabledFallback @ 0x1C000F628
 * Callers:
 *     Feature_4239105339__private_IsEnabledDeviceUsage @ 0x1C000F5F0 (Feature_4239105339__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DC50 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4239105339__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4239105339__private_descriptor);
}
