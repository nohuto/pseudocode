/*
 * XREFs of sub_1800BA8F8 @ 0x1800BA8F8
 * Callers:
 *     sub_180058B90 @ 0x180058B90 (sub_180058B90.c)
 *     sub_180067324 @ 0x180067324 (sub_180067324.c)
 *     sub_180077440 @ 0x180077440 (sub_180077440.c)
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HMODULE __fastcall sub_1800BA8F8(LPWSTR *ppwsz)
{
  HMODULE Library; // rdi
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-2F8h] BYREF
  WCHAR pszColorBuff[104]; // [rsp+240h] [rbp-E8h] BYREF

  if ( ppwsz )
    *ppwsz = 0LL;
  Library = 0LL;
  if ( GetCurrentThemeName(pszThemeFileName, 260, pszColorBuff, 100, 0LL, 0) >= 0
    && (PathRemoveFileSpecW(pszThemeFileName),
        PathAppendW(pszThemeFileName, L"Shell"),
        PathAppendW(pszThemeFileName, pszColorBuff),
        PathAppendW(pszThemeFileName, L"ShellStyle.dll"),
        (Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u)) != 0LL)
    || ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ShellStyle.dll", pszThemeFileName, 0x104u)
    && (Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u)) != 0LL )
  {
    if ( ppwsz )
      SHStrDupW(pszThemeFileName, ppwsz);
  }
  return Library;
}
