/*
 * XREFs of StrChrA @ 0x18004C920
 * Callers:
 *     StrCSpnA @ 0x1800E5560 (StrCSpnA.c)
 *     StrTrimA @ 0x1800E5F50 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800FAE7C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800FB360 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800FB3B0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800FB4E0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800FBA60 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x18004D0E0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x18004D1E0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
