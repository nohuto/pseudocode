/*
 * XREFs of Feature_3914833209__private_IsEnabledFallback @ 0x1C0033E38
 * Callers:
 *     Feature_3914833209__private_IsEnabledDeviceUsage @ 0x1C0033E00 (Feature_3914833209__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3914833209__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3914833209__private_descriptor);
}
