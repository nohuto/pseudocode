/*
 * XREFs of Feature_3681786168__private_IsEnabledFallback @ 0x1C000CA0C
 * Callers:
 *     Feature_3681786168__private_IsEnabledDeviceUsage @ 0x1C000C9D4 (Feature_3681786168__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000C2C0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3681786168__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3681786168__private_descriptor);
}
