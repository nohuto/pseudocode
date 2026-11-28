/*
 * XREFs of _CanDoNewFolderInFolderIDList@4 @ 0x69CB9B46
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanDoNewFolderInFolder@@YGHPAUIShellItem@@@Z @ 0x698E65F5 (-CanDoNewFolderInFolder@@YGHPAUIShellItem@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

BOOL __thiscall CanDoNewFolderInFolderIDList(LPCITEMIDLIST pidl)
{
  BOOL v1; // edi
  void *ppv; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v1 = CanDoNewFolderInFolder(ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v1;
}
