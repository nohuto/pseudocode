/*
 * XREFs of Feature_692474171__private_IsEnabledFallback @ 0x1C000BAF0
 * Callers:
 *     Feature_692474171__private_IsEnabledDeviceUsage @ 0x1C000BAB8 (Feature_692474171__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000C2C0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_692474171__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_692474171__private_descriptor);
}
