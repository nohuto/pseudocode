/*
 * XREFs of StrToIntW @ 0x1800641E0
 * Callers:
 *     PathParseIconLocationW @ 0x180064060 (PathParseIconLocationW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntW(PCWSTR pszSrc)
{
  int v1; // r8d
  int v2; // edx
  int v3; // r9d
  PCWSTR v4; // r10
  unsigned int i; // eax
  int v6; // eax
  int result; // eax

  if ( !pszSrc )
    return 0;
  LOWORD(v1) = *pszSrc;
  v2 = 0;
  v3 = 0;
  if ( *pszSrc == 45 )
  {
    LOWORD(v1) = pszSrc[1];
    v3 = 1;
  }
  v4 = pszSrc + 1;
  if ( *pszSrc != 45 )
    v4 = pszSrc;
  for ( i = (unsigned __int16)v1 - 48; i <= 9; i = v1 - 48 )
  {
    v6 = (unsigned __int16)v1;
    v1 = *++v4;
    v2 = v6 + 2 * (5 * v2 - 24);
  }
  result = -v2;
  if ( !v3 )
    return v2;
  return result;
}
