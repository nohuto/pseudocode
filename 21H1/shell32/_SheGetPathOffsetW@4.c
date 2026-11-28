/*
 * XREFs of _SheGetPathOffsetW@4 @ 0x69A1B511
 * Callers:
 *     _SheChangeDirExW@4 @ 0x69A1AF30 (_SheChangeDirExW@4.c)
 * Callees:
 *     <none>
 */

int __thiscall SheGetPathOffsetW(LPCWSTR pszPath)
{
  LPCWSTR v1; // esi
  int v2; // edi
  WCHAR v3; // ax
  int result; // eax
  WCHAR v5; // cx

  v1 = pszPath;
  if ( !pszPath )
    return -1;
  v2 = 0;
  if ( !*pszPath )
    return -1;
  if ( pszPath[1] == 58 )
  {
    v3 = pszPath[2];
    if ( v3 == 92 || v3 == 47 || !v3 )
      return 2;
  }
  if ( !PathIsUNCW(pszPath) )
    return -1;
  result = -1;
  do
  {
    v5 = *v1;
    ++result;
    if ( !*v1 )
      break;
    if ( v5 == 92 || v5 == 47 )
      ++v2;
    ++v1;
  }
  while ( v2 != 4 );
  if ( v2 != 3 )
    return -1;
  return result;
}
