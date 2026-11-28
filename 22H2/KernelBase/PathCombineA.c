/*
 * XREFs of PathCombineA @ 0x1800FB2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FA650 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

LPSTR __stdcall PathCombineA(LPSTR pszDest, LPCSTR pszDir, LPCSTR pszFile)
{
  if ( pszDest && (int)PathCchCombineA(pszDest, (char *)pszDir, pszDir, (BYTE *)pszFile) >= 0 )
    return pszDest;
  else
    return 0LL;
}
