/*
 * XREFs of StrRChrA @ 0x18004E5B0
 * Callers:
 *     PathParseIconLocationA @ 0x1800FB910 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     CharNextA @ 0x18004E630 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18004E674 (ChrCmpA_inline.c)
 */

PSTR __stdcall StrRChrA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  CHAR *v3; // rsi
  PCSTR v5; // rbx
  const CHAR *v6; // rdi

  v3 = 0LL;
  v5 = pszEnd;
  v6 = pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenA(pszStart)];
  for ( ; v6 < v5; v6 = CharNextA(v6) )
  {
    if ( !(unsigned int)ChrCmpA_inline(*(unsigned __int16 *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
