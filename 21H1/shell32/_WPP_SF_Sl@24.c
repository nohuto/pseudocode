/*
 * XREFs of _WPP_SF_Sl@24 @ 0x69B09C2F
 * Callers:
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z @ 0x69AF87E2 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_Sl(int a1, int a2, const unsigned __int16 *a3, char a4)
{
  const wchar_t *v4; // ecx

  v4 = a3;
  if ( a3 )
    wcslen(a3);
  else
    v4 = L"NULL";
  return _EtwTraceMessage(a1, a2, 43, WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids, 10, v4);
}
