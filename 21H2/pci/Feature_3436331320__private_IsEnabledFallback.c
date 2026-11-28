/*
 * XREFs of Feature_3436331320__private_IsEnabledFallback @ 0x1C0011860
 * Callers:
 *     Feature_3436331320__private_IsEnabledDeviceUsage @ 0x1C0011828 (Feature_3436331320__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C0012000 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3436331320__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}
