/*
 * XREFs of sub_18040A650 @ 0x18040A650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 *     sub_18057A3B8 @ 0x18057A3B8 (sub_18057A3B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040A650(__int64 a1, HSTRING a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  const WCHAR *StringRawBuffer; // rsi
  int v7; // eax
  unsigned int v8; // edi
  void *v9; // rbx
  int v10; // edx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = sub_18057A3B8(a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      135,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v3);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  v7 = sub_18040A04C((__int64)StringRawBuffer, (char **)&pv);
  v8 = v7;
  v9 = pv;
  if ( v7 >= 0 )
  {
    v7 = sub_1802374E0(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           StringRawBuffer,
           (BYTE *)pv);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v10 = 142;
  }
  else
  {
    v10 = 139;
  }
  sub_1800D1940(
    (int)retaddr,
    v10,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
    v7);
LABEL_9:
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
