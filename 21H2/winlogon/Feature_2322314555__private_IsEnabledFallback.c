/*
 * XREFs of Feature_2322314555__private_IsEnabledFallback @ 0x140047D60
 * Callers:
 *     Feature_2322314555__private_IsEnabledDeviceUsage @ 0x140047D38 (Feature_2322314555__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Feature_2322314555__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2);
}
