/*
 * XREFs of sub_1802A8AF4 @ 0x1802A8AF4
 * Callers:
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_18028B5CC @ 0x18028B5CC (sub_18028B5CC.c)
 */

_BOOL8 __fastcall sub_1802A8AF4(LPCWSTR pszPath)
{
  int v2; // ebx
  LPWSTR FileNameW; // rax
  BOOL v4; // eax
  const wchar_t *v5; // r8
  WCHAR v7[264]; // [rsp+20h] [rbp-638h] BYREF
  char v8[1040]; // [rsp+230h] [rbp-428h] BYREF

  v2 = -2147024894;
  if ( (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v2 = sub_180093F10(
           (char *)v7,
           260LL,
           (const char *)L"Software\\Classes\\Applications\\%s\\shell\\open\\command",
           FileNameW);
    if ( v2 >= 0 )
    {
      v4 = sub_18028B5CC(pszPath);
      v5 = L"\"%s\" \"%%1\"";
      if ( !v4 )
        v5 = L"\"%s\" %%1";
      v2 = sub_180093F10(v8, 520LL, (const char *)v5, pszPath);
      if ( v2 >= 0 )
        v2 = sub_1802374E0(HKEY_CURRENT_USER, v7, 0LL, (BYTE *)v8);
    }
  }
  return v2 >= 0;
}
