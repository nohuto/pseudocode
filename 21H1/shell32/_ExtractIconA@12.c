/*
 * XREFs of _ExtractIconA@12 @ 0x69A10550
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 */

HICON __stdcall ExtractIconA(HINSTANCE hInst, LPCSTR pszExeFileName, UINT nIconIndex)
{
  HICON v3; // ecx
  WCHAR pwszDst[260]; // [esp+0h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( pszExeFileName )
  {
    SHAnsiToUnicode(pszExeFileName, pwszDst, 260);
    return ExtractIconW(hInst, pwszDst, nIconIndex);
  }
  return v3;
}
