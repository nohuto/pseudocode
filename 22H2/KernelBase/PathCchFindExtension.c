/*
 * XREFs of PathCchFindExtension @ 0x180067B90
 * Callers:
 *     PathCchRemoveExtension @ 0x180032CA0 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x18007DD30 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x1800E6C00 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchFindExtension(PCWSTR pszPath, size_t cchPath, PCWSTR *ppszExt)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // rax

  *ppszExt = 0LL;
  if ( !pszPath )
    return -2147024809;
  if ( cchPath - 1 > 0x7FFF )
    return -2147024809;
  v3 = &pszPath[cchPath];
  v4 = 0LL;
  if ( pszPath >= v3 )
    return -2147024809;
  do
  {
    if ( !*pszPath )
      break;
    if ( *pszPath == 46 )
    {
      v4 = pszPath;
    }
    else if ( *pszPath == 92 || *pszPath == 32 )
    {
      v4 = 0LL;
    }
    ++pszPath;
  }
  while ( pszPath < v3 );
  if ( pszPath >= v3 )
    return -2147024809;
  if ( !v4 )
    v4 = pszPath;
  *ppszExt = v4;
  return 0;
}
