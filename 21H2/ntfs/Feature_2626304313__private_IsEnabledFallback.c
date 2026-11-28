/*
 * XREFs of Feature_2626304313__private_IsEnabledFallback @ 0x1C0035F24
 * Callers:
 *     Feature_2626304313__private_IsEnabledDeviceUsage @ 0x1C0035EEC (Feature_2626304313__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2626304313__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2626304313__private_descriptor);
}
