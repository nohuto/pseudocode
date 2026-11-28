/*
 * XREFs of ?PathIsInsideTemporaryFolder@@YGH_NPBG@Z @ 0x698DE6B1
 * Callers:
 *     _PathIsTemporaryW@4 @ 0x698DE680 (_PathIsTemporaryW@4.c)
 * Callees:
 *     _PathIsInsideTemporaryFolderLongName@4 @ 0x698DE7C9 (_PathIsInsideTemporaryFolderLongName@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall PathIsInsideTemporaryFolder(char a1, const WCHAR *a2)
{
  WCHAR *v2; // esi
  WCHAR szLongPath[260]; // [esp+4h] [ebp-20Ch] BYREF

  v2 = (WCHAR *)a2;
  if ( a1 && GetLongPathNameW(a2, szLongPath, 0x104u) )
    v2 = szLongPath;
  return PathIsInsideTemporaryFolderLongName(v2);
}
