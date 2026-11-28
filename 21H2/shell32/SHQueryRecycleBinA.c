/*
 * XREFs of SHQueryRecycleBinA @ 0x1802DC0D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHQueryRecycleBinW @ 0x1802DC160 (SHQueryRecycleBinW.c)
 */

HRESULT __stdcall SHQueryRecycleBinA(LPCSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(pwszDst, 0, 0x208uLL);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  return SHQueryRecycleBinW(pwszDst, pSHQueryRBInfo);
}
