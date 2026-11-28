/*
 * XREFs of sub_1800B0FC4 @ 0x1800B0FC4
 * Callers:
 *     sub_1800B10D4 @ 0x1800B10D4 (sub_1800B10D4.c)
 *     sub_1800B3B94 @ 0x1800B3B94 (sub_1800B3B94.c)
 *     sub_18050F910 @ 0x18050F910 (sub_18050F910.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     lstrlenW @ 0x180117117 (lstrlenW.c)
 *     PathCommonPrefixW @ 0x1801172ED (PathCommonPrefixW.c)
 */

void __fastcall sub_1800B0FC4(LPOLESTR lpsz, __int64 cchMax, __int64 a3, unsigned int a4, LPCWSTR pszFile2)
{
  int v5; // edi
  unsigned int v6; // ebx
  const KNOWNFOLDERID *v10; // r13
  int v11; // eax
  __int64 v12; // rbp
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h]

  v14 = a3;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a4 )
      break;
    ppszPath = 0LL;
    v10 = (const KNOWNFOLDERID *)(a3 + 16LL * v6);
    if ( SHGetKnownFolderPath_0(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW(ppszPath, pszFile2, 0LL);
      v12 = v11;
      if ( v11 && v11 == lstrlenW(ppszPath) )
      {
        StringFromGUID2(v10, lpsz, cchMax);
        sub_1800AF960(lpsz, cchMax, (__int64)&pszFile2[v12]);
        v5 = 1;
      }
      CoTaskMemFree(ppszPath);
    }
    a3 = v14;
    ++v6;
  }
  while ( !v5 );
  if ( !v5 )
    sub_180092E30(lpsz, cchMax, (__int64)pszFile2);
}
