/*
 * XREFs of _ExtractAssociatedIconW@12 @ 0x69A104B0
 * Callers:
 *     _ExtractAssociatedIconA@12 @ 0x69A10170 (_ExtractAssociatedIconA@12.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 */

HICON __stdcall ExtractAssociatedIconW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIcon)
{
  HICON result; // eax
  DWORD v4; // ecx
  HMODULE v5; // [esp-Ch] [ebp-2CCh]
  size_t v6; // [esp-4h] [ebp-2C4h]
  UINT v7; // [esp+0h] [ebp-2C0h]
  UINT v8; // [esp+4h] [ebp-2BCh]
  WCHAR pszPath[346]; // [esp+8h] [ebp-2B8h] BYREF

  result = ExtractIconW(hInst, pszIconPath, *piIcon);
  if ( !result )
  {
    LODWORD(v6) = 692;
    memset(pszPath, 0, v6);
    SHGetFileInfoW(pszPath, v4, (SHFILEINFOW *)0x100, v7, v8);
    result = *(HICON *)pszPath;
    if ( !*(_DWORD *)pszPath )
    {
      v5 = g_hinst;
      *piIcon = 1;
      GetModuleFileNameW(v5, pszIconPath, 0x80u);
      return LoadIconW(g_hinst, (LPCWSTR)*piIcon);
    }
  }
  return result;
}
