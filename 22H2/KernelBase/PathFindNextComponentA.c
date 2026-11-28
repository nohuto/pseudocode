/*
 * XREFs of PathFindNextComponentA @ 0x1800FBA60
 * Callers:
 *     PathRelativePathToA @ 0x1800FBE50 (PathRelativePathToA.c)
 * Callees:
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     StrChrA @ 0x18004C920 (StrChrA.c)
 */

LPSTR __stdcall PathFindNextComponentA(LPCSTR pszPath)
{
  PSTR v2; // rax
  PSTR v3; // rcx
  LPSTR result; // rax

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrA(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPSTR)&pszPath[lstrlenA(pszPath)];
  result = v2 + 1;
  if ( *result == 92 )
    return v3 + 2;
  return result;
}
