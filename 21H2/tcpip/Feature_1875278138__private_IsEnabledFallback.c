/*
 * XREFs of Feature_1875278138__private_IsEnabledFallback @ 0x1C00A85F0
 * Callers:
 *     Feature_1875278138__private_IsEnabledDeviceUsage @ 0x1C00A85B8 (Feature_1875278138__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00A7A48 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1875278138__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1875278138__private_descriptor);
}
