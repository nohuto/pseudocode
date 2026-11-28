/*
 * XREFs of PathIsUNCA @ 0x1800FB800
 * Callers:
 *     PathRemoveFileSpecA @ 0x1800FBAC0 (PathRemoveFileSpecA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCA(LPCSTR pszPath)
{
  if ( pszPath )
    return PathIsUNCExA(pszPath, 0LL);
  else
    return 0;
}
