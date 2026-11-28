/*
 * XREFs of PathRemoveBlanksW @ 0x180064110
 * Callers:
 *     PathParseIconLocationW @ 0x180064060 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x18001E890 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __stdcall PathRemoveBlanksW(LPWSTR pszPath)
{
  char *v1; // rbx
  char *v2; // rdi
  __int16 v3; // dx
  char *v4; // rcx
  char *v5; // rax
  int v6; // eax

  if ( pszPath )
  {
    v1 = (char *)pszPath;
    v2 = (char *)pszPath;
    if ( *pszPath == 32 )
    {
      do
        v2 += 2;
      while ( *(_WORD *)v2 == 32 );
      if ( v2 != (char *)pszPath )
      {
        v6 = lstrlenW(pszPath);
        StringCchCopyW(v1, v6 + 1, v2);
      }
    }
    v3 = *(_WORD *)v1;
    v4 = v1;
    if ( *(_WORD *)v1 )
    {
      do
      {
        v5 = v1;
        if ( v3 == 32 )
          v5 = v4;
        v1 += 2;
        v4 = v5;
        v3 = *(_WORD *)v1;
      }
      while ( *(_WORD *)v1 );
      if ( *(_WORD *)v5 )
        *((_WORD *)v5 + 1) = 0;
    }
  }
}
