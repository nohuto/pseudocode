/*
 * XREFs of PathFindNextComponentW @ 0x180080BE0
 * Callers:
 *     PathRelativePathToW @ 0x180003F70 (PathRelativePathToW.c)
 * Callees:
 *     lstrlenW @ 0x18001E890 (lstrlenW.c)
 *     StrChrW @ 0x18001F6D0 (StrChrW.c)
 */

LPWSTR __stdcall PathFindNextComponentW(LPCWSTR pszPath)
{
  PWSTR v2; // rax
  PWSTR v3; // rcx
  LPWSTR result; // rax

  if ( !pszPath || !*pszPath )
    return 0LL;
  v2 = StrChrW(pszPath, 0x5Cu);
  v3 = v2;
  if ( !v2 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  result = v2 + 1;
  if ( *result == 92 )
    return v3 + 2;
  return result;
}
