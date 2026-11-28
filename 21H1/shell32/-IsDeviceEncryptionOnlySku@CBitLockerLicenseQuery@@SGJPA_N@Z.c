/*
 * XREFs of ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SGJPA_N@Z @ 0x69AF8727
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF84B0 (-Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF8510 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UAGJPAUINamedPropertyStore@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z @ 0x69AF87E2 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z.c)
 */

int __cdecl CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku()
{
  int result; // eax
  const unsigned __int16 *v1; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v2; // [esp+0h] [ebp-Ch]
  bool *v3; // [esp+4h] [ebp-8h]
  bool *v4; // [esp+4h] [ebp-8h]

  result = CBitLockerLicenseQuery::IsFeatureEnabled(v1, v3);
  if ( result >= 0 && !HIBYTE(v4) )
    return CBitLockerLicenseQuery::IsFeatureEnabled(v2, v4);
  return result;
}
