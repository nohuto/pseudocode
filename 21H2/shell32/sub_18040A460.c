/*
 * XREFs of sub_18040A460 @ 0x18040A460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180409FF8 @ 0x180409FF8 (sub_180409FF8.c)
 *     sub_18040A410 @ 0x18040A410 (sub_18040A410.c)
 *     sub_18057A3B8 @ 0x18057A3B8 (sub_18057A3B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040A460(__int64 a1, bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  void *v7; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  *a2 = 1;
  v3 = sub_18057A3B8(a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      88,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v3);
    return v4;
  }
  if ( !sub_18040A410()
    && sub_1800546DC(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         L"EnlightenmentSample1",
         2u,
         String1,
         0x104u) >= 0 )
  {
    pv[0] = 0LL;
    sub_1800AF488(pv, 0LL);
    v6 = sub_180409FF8(0, pv);
    v4 = v6;
    if ( v6 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        99,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
        v6);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      return v4;
    }
    v7 = pv[0];
    *a2 = CompareStringOrdinal(String1, -1, (LPCWCH)pv[0], -1, 0) != 2;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  return 0LL;
}
