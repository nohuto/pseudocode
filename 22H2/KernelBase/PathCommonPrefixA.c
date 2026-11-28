/*
 * XREFs of PathCommonPrefixA @ 0x1800FB920
 * Callers:
 *     PathIsPrefixA @ 0x1800FBC60 (PathIsPrefixA.c)
 *     PathIsSameRootA @ 0x1800FBD10 (PathIsSameRootA.c)
 *     PathRelativePathToA @ 0x1800FBE50 (PathRelativePathToA.c)
 * Callees:
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18006D780 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     StrIsIntlEqualA @ 0x1800E5940 (StrIsIntlEqualA.c)
 *     DBL_BSLASH_0 @ 0x1800FB770 (DBL_BSLASH_0.c)
 *     StrSlash_0 @ 0x1800FB78C (StrSlash_0.c)
 */

int __stdcall PathCommonPrefixA(LPCSTR pszFile1, LPCSTR pszFile2, LPSTR achPath)
{
  CHAR *v4; // rbx
  LPSTR v6; // rdi
  CHAR *v7; // rbp
  LPSTR v8; // r15
  LPSTR v9; // r13
  int v10; // edi
  int v11; // ebx

  v4 = (CHAR *)pszFile2;
  if ( !pszFile1 || !pszFile2 )
    return 0;
  v6 = 0LL;
  if ( achPath )
    *achPath = 0;
  v7 = (CHAR *)pszFile1;
  if ( DBL_BSLASH_0(pszFile1) )
  {
    if ( !DBL_BSLASH_0(v4) )
      return 0;
    v7 = (CHAR *)(pszFile1 + 2);
  }
  if ( !DBL_BSLASH_0(v4) )
    goto LABEL_11;
  if ( !DBL_BSLASH_0(pszFile1) )
    return 0;
  v4 += 2;
LABEL_11:
  while ( 1 )
  {
    v8 = StrSlash_0(v7);
    v9 = StrSlash_0(v4);
    if ( (_DWORD)v8 - (_DWORD)v7 != v9 - v4 )
      break;
    if ( !StrIsIntlEqualA(0, v7, v4, (_DWORD)v8 - (_DWORD)v7) )
      break;
    v6 = v8;
    if ( !*v8 )
      break;
    v7 = v8 + 1;
    if ( !*v9 )
      break;
    v4 = v9 + 1;
  }
  if ( v6 )
  {
    v10 = (_DWORD)v6 - (_DWORD)pszFile1;
    v11 = 3;
    if ( v10 != 2 )
      v11 = v10;
  }
  else
  {
    v11 = 0;
  }
  if ( achPath )
  {
    if ( v11 < 260 )
      StringCchCopyNA(achPath, 260LL, pszFile1, v11);
  }
  return v11;
}
