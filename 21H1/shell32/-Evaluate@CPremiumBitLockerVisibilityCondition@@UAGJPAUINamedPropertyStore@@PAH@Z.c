/*
 * XREFs of ?Evaluate@CPremiumBitLockerVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF8590
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z @ 0x69AF87E2 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z.c)
 */

int __stdcall CPremiumBitLockerVisibilityCondition::Evaluate(
        CPremiumBitLockerVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  int result; // eax
  BOOL v4; // ecx
  const unsigned __int16 *v5; // [esp+0h] [ebp-Ch]
  bool *v6; // [esp+4h] [ebp-8h]
  char v7; // [esp+7h] [ebp-5h]

  result = CBitLockerLicenseQuery::IsFeatureEnabled(v5, v6);
  v4 = result >= 0 && v7;
  *a3 = v4;
  return result;
}
