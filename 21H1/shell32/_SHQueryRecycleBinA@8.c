/*
 * XREFs of _SHQueryRecycleBinA@8 @ 0x69AE04B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHQueryRecycleBinW@8 @ 0x69AE0520 (_SHQueryRecycleBinW@8.c)
 */

HRESULT __stdcall SHQueryRecycleBinA(LPCSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  size_t v3; // [esp-4h] [ebp-218h]
  WCHAR pwszDst[260]; // [esp+8h] [ebp-20Ch] BYREF

  LODWORD(v3) = 520;
  memset(pwszDst, 0, v3);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  return SHQueryRecycleBinW(pwszDst, pSHQueryRBInfo);
}
