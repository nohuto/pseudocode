/*
 * XREFs of ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF8510
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SGJPA_N@Z @ 0x69AF8727 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SGJPA_N@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z @ 0x69AF87E2 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 */

int __stdcall CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::Evaluate(
        CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  bool *v4; // [esp+0h] [ebp-10h]

  *a3 = 0;
  return CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(v4);
}
