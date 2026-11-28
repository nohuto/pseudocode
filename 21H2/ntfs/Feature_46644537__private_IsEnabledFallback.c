/*
 * XREFs of Feature_46644537__private_IsEnabledFallback @ 0x1C00358A4
 * Callers:
 *     Feature_46644537__private_IsEnabledDeviceUsage @ 0x1C003586C (Feature_46644537__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C003462C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_46644537__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_46644537__private_descriptor);
}
