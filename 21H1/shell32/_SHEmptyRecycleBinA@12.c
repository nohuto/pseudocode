/*
 * XREFs of _SHEmptyRecycleBinA@12 @ 0x69AD4F50
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHEmptyRecycleBinW@12 @ 0x69AD4FC0 (_SHEmptyRecycleBinW@12.c)
 */

HRESULT __stdcall SHEmptyRecycleBinA(HWND hwnd, LPCSTR pszRootPath, DWORD dwFlags)
{
  size_t v4; // [esp-4h] [ebp-218h]
  WCHAR pwszDst[260]; // [esp+8h] [ebp-20Ch] BYREF

  LODWORD(v4) = 520;
  memset(pwszDst, 0, v4);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  return SHEmptyRecycleBinW(hwnd, pwszDst, dwFlags);
}
