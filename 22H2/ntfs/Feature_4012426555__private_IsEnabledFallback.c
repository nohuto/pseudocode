/*
 * XREFs of Feature_4012426555__private_IsEnabledFallback @ 0x1C0033068
 * Callers:
 *     Feature_4012426555__private_IsEnabledDeviceUsage @ 0x1C0033030 (Feature_4012426555__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C0033808 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4012426555__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_4012426555__private_descriptor);
}
