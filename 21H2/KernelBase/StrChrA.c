/*
 * XREFs of StrChrA @ 0x18004C930
 * Callers:
 *     StrCSpnA @ 0x1800E5A20 (StrCSpnA.c)
 *     StrTrimA @ 0x1800E6410 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800FB33C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800FB820 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800FB870 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800FB9A0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800FBF20 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x18004D0F0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x18004D1F0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
