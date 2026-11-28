/*
 * XREFs of Feature_CompatBuildInVb__private_IsEnabledFallback @ 0x1800E59AC
 * Callers:
 *     Feature_CompatBuildInVb__private_IsEnabledDeviceUsage @ 0x1800E5984 (Feature_CompatBuildInVb__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Feature_CompatBuildInVb__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2);
}
