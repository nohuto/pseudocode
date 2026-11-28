/*
 * XREFs of Feature_IPPoverUSB__private_IsEnabledFallback @ 0x1C000E3F4
 * Callers:
 *     Feature_IPPoverUSB__private_IsEnabledDeviceUsage @ 0x1C000E3BC (Feature_IPPoverUSB__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DC50 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_IPPoverUSB__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_IPPoverUSB__private_descriptor);
}
