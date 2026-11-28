/*
 * XREFs of _WPP_SF_l@20 @ 0x69B09C8F
 * Callers:
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_l(int a1, int a2, char a3)
{
  return _EtwTraceMessage(a1, a2, 43, WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids, 15, &a3);
}
