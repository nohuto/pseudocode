/*
 * XREFs of PathCchStripToRoot @ 0x180037390
 * Callers:
 *     PathCchCombineEx @ 0x180030060 (PathCchCombineEx.c)
 *     PathStripToRootW @ 0x18007E740 (PathStripToRootW.c)
 * Callees:
 *     PathCchSkipRoot @ 0x180032710 (PathCchSkipRoot.c)
 *     PathCchRemoveBackslashEx @ 0x180036B80 (PathCchRemoveBackslashEx.c)
 */

HRESULT __stdcall PathCchStripToRoot(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rdi
  PWSTR v3; // rbx
  int v4; // r8d
  size_t v6; // rcx
  char *v7; // rdx
  WCHAR v8; // ax
  PWSTR v9; // rax
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp+8h] BYREF

  v2 = cchPath;
  v3 = pszPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  v4 = PathCchSkipRoot(pszPath, &ppszRootEnd);
  if ( v4 < 0 )
    goto LABEL_12;
  if ( ppszRootEnd >= &v3[v2] )
    v4 = -2147024809;
  if ( v4 < 0
    || (!*ppszRootEnd
      ? (v4 = PathCchRemoveBackslashEx(v3, v2, 0LL, 0LL))
      : (*ppszRootEnd = 0, PathCchRemoveBackslashEx(v3, v2, 0LL, 0LL), v4 = 0),
        v4 < 0) )
  {
LABEL_12:
    v6 = 2147483646 - v2;
    v7 = (char *)((char *)&word_1801E8324 - (char *)v3);
    do
    {
      if ( !(v6 + v2) )
        break;
      v8 = *(PWSTR)((char *)v3 + (_QWORD)v7);
      if ( !v8 )
        break;
      *v3++ = v8;
      --v2;
    }
    while ( v2 );
    v9 = v3 - 1;
    if ( v2 )
      v9 = v3;
    *v9 = 0;
  }
  return v4;
}
