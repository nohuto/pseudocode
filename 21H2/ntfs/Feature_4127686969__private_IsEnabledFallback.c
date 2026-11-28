/*
 * XREFs of Feature_4127686969__private_IsEnabledFallback @ 0x1C00362E8
 * Callers:
 *     Feature_4127686969__private_IsEnabledDeviceUsage @ 0x1C00362B0 (Feature_4127686969__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_4127686969__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4127686969__private_descriptor);
}
