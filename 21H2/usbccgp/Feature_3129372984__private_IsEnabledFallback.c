/*
 * XREFs of Feature_3129372984__private_IsEnabledFallback @ 0x1C000E3A0
 * Callers:
 *     Feature_3129372984__private_IsEnabledDeviceUsage @ 0x1C000E368 (Feature_3129372984__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DC50 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3129372984__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3129372984__private_descriptor);
}
