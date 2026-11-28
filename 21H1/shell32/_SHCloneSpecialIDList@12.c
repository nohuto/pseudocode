/*
 * XREFs of _SHCloneSpecialIDList@12 @ 0x6996B5E0
 * Callers:
 *     ?_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z @ 0x6993E7E0 (-_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z.c)
 *     _Printers_RegisterWindowW@16 @ 0x69A364F0 (_Printers_RegisterWindowW@16.c)
 *     _InvokeFolderPidl@8 @ 0x69A657DA (_InvokeFolderPidl@8.c)
 *     ?_DeleteOldRemovableLinks@@YGXXZ @ 0x69A949C5 (-_DeleteOldRemovableLinks@@YGXXZ.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UAGJPAUHWND__@@@Z @ 0x69B5F720 (-ShowProperties@CRecycleBinCleaner@@UAGJPAUHWND__@@@Z.c)
 *     ?DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E510 (-DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  int v3; // eax
  HRESULT v4; // eax
  LPITEMIDLIST ppidl; // [esp+0h] [ebp-8h] BYREF

  v3 = csidl;
  if ( fCreate )
    v3 = csidl | 0x8000;
  v4 = SHGetSpecialFolderLocation(hwnd, v3, &ppidl);
  return v4 == 0 ? ppidl : 0;
}
