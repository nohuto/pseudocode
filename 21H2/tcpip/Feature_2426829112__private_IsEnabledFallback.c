/*
 * XREFs of Feature_2426829112__private_IsEnabledFallback @ 0x1C00A86EC
 * Callers:
 *     Feature_2426829112__private_IsEnabledDeviceUsage @ 0x1C00A86B4 (Feature_2426829112__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00A7A48 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2426829112__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2426829112__private_descriptor);
}
