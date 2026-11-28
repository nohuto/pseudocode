/*
 * XREFs of StrStrA @ 0x18004D020
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     StrChrA_MB @ 0x18004D0F0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x18004D1F0 (GetCPInfo.c)
 *     _StrCmpNA @ 0x18004E3D8 (_StrCmpNA.c)
 *     CharNextA @ 0x18004E630 (CharNextA.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  const CHAR *v4; // rax
  const CHAR *v5; // rdi
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  lstrlenA(pszSrch);
  while ( 1 )
  {
    v4 = (const CHAR *)StrChrA_MB(v3);
    v5 = v4;
    if ( !v4 || !(unsigned int)StrCmpNA(v4, pszSrch) )
      break;
    v3 = CharNextA(v5);
  }
  return (PSTR)v5;
}
