/*
 * XREFs of StrChrIW @ 0x180022780
 * Callers:
 *     StrCSpnIW @ 0x1800E5640 (StrCSpnIW.c)
 * Callees:
 *     ChrCmpIW @ 0x1800219F0 (ChrCmpIW.c)
 */

PWSTR __stdcall StrChrIW(PCWSTR pszStart, WCHAR wMatch)
{
  PCWSTR v3; // rbx
  WCHAR i; // ax

  v3 = pszStart;
  if ( pszStart )
  {
    for ( i = *pszStart; i; i = *v3 )
    {
      if ( !ChrCmpIW(i, wMatch) )
        return (PWSTR)v3;
      ++v3;
    }
  }
  return 0LL;
}
