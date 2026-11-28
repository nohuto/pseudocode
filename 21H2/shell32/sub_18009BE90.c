/*
 * XREFs of sub_18009BE90 @ 0x18009BE90
 * Callers:
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 *     sub_18005A584 @ 0x18005A584 (sub_18005A584.c)
 *     sub_1800827A0 @ 0x1800827A0 (sub_1800827A0.c)
 *     sub_18009AA78 @ 0x18009AA78 (sub_18009AA78.c)
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     sub_18009B38C @ 0x18009B38C (sub_18009B38C.c)
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     sub_18024F138 @ 0x18024F138 (sub_18024F138.c)
 *     sub_18028A208 @ 0x18028A208 (sub_18028A208.c)
 *     sub_18028A298 @ 0x18028A298 (sub_18028A298.c)
 *     sub_18028AC44 @ 0x18028AC44 (sub_18028AC44.c)
 *     sub_18048AAD0 @ 0x18048AAD0 (sub_18048AAD0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009BE90(unsigned int a1, __int64 a2)
{
  __int64 v4; // rdi
  DWORD pcbData; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszValue[12]; // [rsp+48h] [rbp-40h] BYREF

  if ( a1 >= 0xB5 )
    return 2147942487LL;
  v4 = a1;
  if ( !*(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4LL * a1) )
  {
    pcbData = 520;
    if ( (int)sub_180093F10((char *)pszValue, 12LL, (const char *)L"%d", a1) < 0
      || SHRegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Icons",
           pszValue,
           2,
           0LL,
           (void *)(a2 + 24),
           &pcbData) )
    {
      *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) = 1;
    }
    else
    {
      *(_DWORD *)(a2 + 20) = PathParseIconLocationW((LPWSTR)(a2 + 24));
    }
  }
  if ( *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) )
  {
    if ( GetSystemDirectoryW((LPWSTR)(a2 + 24), 0x104u) - 1 > 0x102
      || PathCchAppend((PWSTR)(a2 + 24), 0x104uLL, off_1805D4460[(unsigned __int16)word_18061B054[4 * v4]]) < 0 )
    {
      return 2147942511LL;
    }
    *(_DWORD *)(a2 + 20) = -word_18061B050[4 * v4];
  }
  if ( *(_DWORD *)(a2 + 20) == -1 )
    *(_DWORD *)(a2 + 20) = 0;
  return 0LL;
}
