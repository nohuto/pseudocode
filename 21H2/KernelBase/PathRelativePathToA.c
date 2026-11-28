/*
 * XREFs of PathRelativePathToA @ 0x1800FC310
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006D94C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800FB3E8 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     PathRemoveFileSpecA @ 0x1800FBAC0 (PathRemoveFileSpecA.c)
 *     PathCommonPrefixA @ 0x1800FBDE0 (PathCommonPrefixA.c)
 *     PathFindNextComponentA @ 0x1800FBF20 (PathFindNextComponentA.c)
 */

BOOL __stdcall PathRelativePathToA(LPSTR pszPath, LPCSTR pszFrom, DWORD dwAttrFrom, LPCSTR pszTo, DWORD dwAttrTo)
{
  char v6; // bp
  unsigned int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  const CHAR *NextComponentA; // r14
  CHAR v13; // cl
  const char *v14; // r8
  CHAR pszPatha[272]; // [rsp+20h] [rbp-248h] BYREF
  CHAR pszFile2[272]; // [rsp+130h] [rbp-138h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyA(pszPatha, 260LL, pszFrom);
  if ( pszTo )
    StringCchCopyA(pszFile2, 260LL, pszTo);
  if ( pszPath )
  {
    *pszPath = 0;
    if ( pszFrom )
    {
      if ( pszTo )
      {
        if ( (v6 & 0x10) == 0 )
          PathRemoveFileSpecA(pszPatha);
        if ( (dwAttrTo & 0x10) == 0 )
          PathRemoveFileSpecA(pszFile2);
        v9 = PathCommonPrefixA(pszPatha, pszFile2, 0LL);
        v10 = v9;
        if ( v9 )
        {
          v11 = 0;
          NextComponentA = &pszPatha[v10];
          v13 = pszPatha[v10];
          if ( !v13 )
            goto LABEL_22;
          if ( v13 == 92 )
          {
            NextComponentA = &pszPatha[v10 + 1];
            v13 = pszPatha[v10 + 1];
          }
          if ( v13 )
          {
            while ( v11 >= 0 )
            {
              NextComponentA = PathFindNextComponentA(NextComponentA);
              v14 = "..\\";
              if ( !*NextComponentA )
                v14 = "..";
              v11 = StringCchCatA(pszPath, 260LL, v14);
              if ( !*NextComponentA )
                goto LABEL_23;
            }
          }
          else
          {
LABEL_22:
            v11 = StringCchCopyA(pszPath, 260LL, ".");
LABEL_23:
            if ( v11 >= 0 )
            {
              if ( pszTo[v10] )
              {
                if ( pszTo[v10] != 92 )
                  LODWORD(v10) = v10 - 1;
                v11 = StringCchCatA(pszPath, 260LL, &pszTo[(unsigned int)v10]);
              }
              if ( v11 >= 0 )
                return 1;
            }
          }
          *pszPath = 0;
        }
      }
    }
  }
  return 0;
}
