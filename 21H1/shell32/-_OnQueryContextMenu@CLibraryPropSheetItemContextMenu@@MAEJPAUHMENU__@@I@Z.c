/*
 * XREFs of ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69CA2310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z @ 0x69C99B24 (-GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x69C9F8D7 (-IsCurrentSaveLocation@CManageLibraryLocationBase@@QAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?IsIthItemInView@CManageLibraryLocationBase@@QAEHW4ITHITEM@@PAUIShellItem@@@Z @ 0x69C9F93E (-IsIthItemInView@CManageLibraryLocationBase@@QAEHW4ITHITEM@@PAUIShellItem@@@Z.c)
 *     _IsValidSaveLocation@4 @ 0x69CA52A7 (_IsValidSaveLocation@4.c)
 */

int __thiscall CLibraryPropSheetItemContextMenu::_OnQueryContextMenu(HMENU hMenu, HMENU hMenua, unsigned int a3)
{
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)hMenu + 9)
    || CContextMenuExtensionImpl::GetItem(
         (CContextMenuExtensionImpl *)hMenu,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v5) < 0 )
  {
    DeleteMenu(hMenua, 0, 0);
    DeleteMenu(hMenua, 4u, 0);
    DeleteMenu(hMenua, 1u, 0);
    DeleteMenu(hMenua, 2u, 0);
    DeleteMenu(hMenua, 3u, 0);
  }
  else
  {
    if ( !IsValidSaveLocation(v5) || CManageLibraryLocationBase::IsCurrentSaveLocation(*((_DWORD **)hMenu + 8), v5, 0) )
      DeleteMenu(hMenua, 0, 0);
    if ( !IsValidSaveLocation(v5) || CManageLibraryLocationBase::IsCurrentSaveLocation(*((_DWORD **)hMenu + 8), v5, 1) )
      DeleteMenu(hMenua, 4u, 0);
    if ( CManageLibraryLocationBase::IsIthItemInView(*((_DWORD *)hMenu + 8), 0, v5) )
      DeleteMenu(hMenua, 2u, 0);
    if ( CManageLibraryLocationBase::IsIthItemInView(*((_DWORD *)hMenu + 8), 1, v5) )
      DeleteMenu(hMenua, 3u, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return 0;
}
