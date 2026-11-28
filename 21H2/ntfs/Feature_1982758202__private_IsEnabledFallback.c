/*
 * XREFs of Feature_1982758202__private_IsEnabledFallback @ 0x1C003609C
 * Callers:
 *     Feature_1982758202__private_IsEnabledDeviceUsage @ 0x1C0036064 (Feature_1982758202__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1982758202__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1982758202__private_descriptor);
}
