/*
 * XREFs of StrToIntA @ 0x180003BE0
 * Callers:
 *     PathParseIconLocationA @ 0x1800FB910 (PathParseIconLocationA.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntA(PCSTR pszSrc)
{
  int v1; // r8d
  int v2; // edx
  int v3; // r9d
  PCSTR v4; // r10
  unsigned int i; // eax
  int result; // eax

  if ( !pszSrc )
    return 0;
  LOBYTE(v1) = *pszSrc;
  v2 = 0;
  v3 = 0;
  if ( *pszSrc == 45 )
  {
    LOBYTE(v1) = pszSrc[1];
    v3 = 1;
  }
  v4 = pszSrc + 1;
  if ( *pszSrc != 45 )
    v4 = pszSrc;
  for ( i = (char)v1 - 48; i <= 9; i = v1 - 48 )
  {
    ++v4;
    v2 = (char)v1 + 2 * (5 * v2 - 24);
    v1 = *v4;
  }
  result = -v2;
  if ( !v3 )
    return v2;
  return result;
}
