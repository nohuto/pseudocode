/*
 * XREFs of _CountFiles@4 @ 0x69A64155
 * Callers:
 *     ?FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C08150 (-FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z @ 0x69C0B27D (-_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z.c)
 * Callees:
 *     _PathIsWild@4 @ 0x69A7DB95 (_PathIsWild@4.c)
 */

int __thiscall CountFiles(LPCWSTR lpsz)
{
  int v2; // edi

  v2 = 0;
  while ( *lpsz )
  {
    if ( PathIsWild(lpsz) )
      return -1;
    lpsz += wcslen(lpsz) + 1;
    ++v2;
  }
  return v2;
}
