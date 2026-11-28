/*
 * XREFs of ?_EnumProcCloseFolder@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69BFF190
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 */

char __stdcall _EnumProcCloseFolder(HWND hwnd, const ITEMIDLIST *pidl2, int a3)
{
  HWND Ancestor; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, pidl2) || ILIsParent(*(LPCITEMIDLIST *)a3, pidl2, 0) )
  {
    *(_BYTE *)(a3 + 4) = 1;
    Ancestor = GetAncestor(hwnd, 2u);
    PostMessageW(Ancestor, 0x10u, 0LL, _0);
  }
  return 1;
}
