/*
 * XREFs of ?_OpenFolderIfNotAlreadyOpenEnumProc@@YG_NPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69BFF1E0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 */

char __stdcall _OpenFolderIfNotAlreadyOpenEnumProc(HWND a1, LPCITEMIDLIST pidl2, int a3)
{
  char v3; // bl

  v3 = 1;
  if ( ILIsParent(*(LPCITEMIDLIST *)a3, pidl2, 0) )
  {
    *(_BYTE *)(a3 + 4) = 1;
    return 0;
  }
  return v3;
}
