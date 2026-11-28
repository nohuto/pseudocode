/*
 * XREFs of SHGetPathFromIDListW @ 0x180090400
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_180092EB0 @ 0x180092EB0 (sub_180092EB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  BOOL result; // eax
  int v4; // edi
  __int64 v5; // r8

  result = 0;
  *pszPath = 0;
  if ( pidl )
  {
    v4 = SHELL32_853((void *)pidl);
    if ( v4 >= 0 )
      v4 = sub_180092EB0(pszPath, 260LL, v5, 0LL);
    return v4 >= 0;
  }
  return result;
}
