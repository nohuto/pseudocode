/*
 * XREFs of ExtractIconA @ 0x1801D6400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ExtractIconW @ 0x1801D6510 (ExtractIconW.c)
 */

HICON __stdcall ExtractIconA(HINSTANCE hInst, LPCSTR pszExeFileName, UINT nIconIndex)
{
  HICON result; // rax
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  result = 0LL;
  if ( pszExeFileName )
  {
    SHAnsiToUnicode(pszExeFileName, pwszDst, 260);
    return ExtractIconW(hInst, pwszDst, nIconIndex);
  }
  return result;
}
