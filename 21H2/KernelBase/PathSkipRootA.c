/*
 * XREFs of PathSkipRootA @ 0x1800FC680
 * Callers:
 *     PathIsSameRootA @ 0x1800FC1D0 (PathIsSameRootA.c)
 * Callees:
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800FAFE0 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 */

LPSTR __stdcall PathSkipRootA(LPCSTR pszPath)
{
  int v2; // eax
  char *v3; // rdx
  char *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = PathCchSkipRootA(pszPath, (const char **)&v5);
  v3 = v5;
  if ( v2 >= 0 && v5 == pszPath + 2 && pszPath[1] == 58 )
    return 0LL;
  return v3;
}
