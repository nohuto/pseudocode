/*
 * XREFs of Feature_3469977912__private_IsEnabledFallback @ 0x1C00361EC
 * Callers:
 *     Feature_3469977912__private_IsEnabledDeviceUsage @ 0x1C00361B4 (Feature_3469977912__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3469977912__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3469977912__private_descriptor);
}
