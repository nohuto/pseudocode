/*
 * XREFs of Feature_1216336186__private_IsEnabledFallback @ 0x1C00363E4
 * Callers:
 *     Feature_1216336186__private_IsEnabledDeviceUsage @ 0x1C00363AC (Feature_1216336186__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1216336186__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1216336186__private_descriptor);
}
