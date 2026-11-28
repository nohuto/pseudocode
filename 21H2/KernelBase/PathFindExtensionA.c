/*
 * XREFs of PathFindExtensionA @ 0x1800FB7B0
 * Callers:
 *     PathAddExtensionA @ 0x1800FBC80 (PathAddExtensionA.c)
 *     PathRenameExtensionA @ 0x1800FC550 (PathRenameExtensionA.c)
 * Callees:
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800FAD58 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 */

LPSTR __stdcall PathFindExtensionA(LPCSTR pszPath)
{
  LPSTR result; // rax
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = 0LL;
  if ( pszPath )
  {
    PathCchFindExtensionA((CHAR *)pszPath, 0x8000LL, (const char **)&v3);
    result = v3;
    if ( !v3 )
      return (LPSTR)&pszPath[lstrlenA(pszPath)];
  }
  return result;
}
