/*
 * XREFs of Feature_3462820155__private_IsEnabledFallback @ 0x1C0035684
 * Callers:
 *     Feature_3462820155__private_IsEnabledDeviceUsage @ 0x1C003564C (Feature_3462820155__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3462820155__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3462820155__private_descriptor);
}
