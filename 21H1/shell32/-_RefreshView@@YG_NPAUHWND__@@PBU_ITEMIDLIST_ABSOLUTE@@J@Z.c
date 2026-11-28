/*
 * XREFs of ?_RefreshView@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69AAE620
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _ILIsEqualByPath@8 @ 0x69964AF7 (_ILIsEqualByPath@8.c)
 */

char __stdcall _RefreshView(HWND hWnd, const ITEMIDLIST *pidl2, int a3)
{
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, pidl2)
    || ILIsEqualByPath(*(const ITEMIDLIST **)a3, pidl2)
    || *(_DWORD *)(a3 + 4) && ILIsParent(*(LPCITEMIDLIST *)a3, pidl2, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, _0);
  }
  return 1;
}
