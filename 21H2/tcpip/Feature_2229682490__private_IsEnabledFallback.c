/*
 * XREFs of Feature_2229682490__private_IsEnabledFallback @ 0x1C00A72A8
 * Callers:
 *     Feature_2229682490__private_IsEnabledDeviceUsage @ 0x1C00A7270 (Feature_2229682490__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00A7A48 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2229682490__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2229682490__private_descriptor);
}
