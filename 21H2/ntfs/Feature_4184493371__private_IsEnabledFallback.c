/*
 * XREFs of Feature_4184493371__private_IsEnabledFallback @ 0x1C0035444
 * Callers:
 *     Feature_4184493371__private_IsEnabledDeviceUsage @ 0x1C003540C (Feature_4184493371__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4184493371__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4184493371__private_descriptor);
}
