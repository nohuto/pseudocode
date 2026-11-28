/*
 * XREFs of sub_18040A280 @ 0x18040A280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 *     sub_18040A410 @ 0x18040A410 (sub_18040A410.c)
 *     sub_18057A3B8 @ 0x18057A3B8 (sub_18057A3B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040A280(__int64 a1, HSTRING a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const WCHAR *StringRawBuffer; // rbx
  int v9; // eax
  void *v10; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0;
  v5 = sub_18057A3B8(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      114,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v5);
    return v6;
  }
  if ( !(unsigned __int8)sub_18040A410() )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( sub_1800546DC(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           StringRawBuffer,
           2u,
           String1,
           0x104u) >= 0 )
    {
      pv[0] = 0LL;
      sub_1800AF488(pv, 0LL);
      v9 = sub_18040A04C((__int64)StringRawBuffer, (char **)pv);
      v6 = v9;
      if ( v9 < 0 )
      {
        sub_1800D1940(
          (int)retaddr,
          124,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
          v9);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        return v6;
      }
      v10 = pv[0];
      *a3 = CompareStringOrdinal(String1, -1, (LPCWCH)pv[0], -1, 0) == 2;
      if ( v10 )
        CoTaskMemFree(v10);
    }
  }
  return 0LL;
}
