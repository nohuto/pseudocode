/*
 * XREFs of ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA2040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z @ 0x69C99B24 (-GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QAEXH@Z @ 0x69C9FAED (-OnMoveUpDown@CManageLibraryLocationBase@@QAEXH@Z.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69C9FB97 (-OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 */

int __thiscall CLibraryPropSheetItemContextMenu::_OnInvokeCommand(
        CManageLibraryLocationBase **this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int v3; // edi
  struct IShellItem *v6; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1u:
        if ( CContextMenuExtensionImpl::GetItem(
               (CContextMenuExtensionImpl *)this,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v6) < 0 )
          return v3;
        CManageLibraryLocationBase::OnRemoveItem(this[8], v6);
        break;
      case 2u:
        CManageLibraryLocationBase::OnMoveUpDown(this[8], 1);
        return v3;
      case 3u:
        CManageLibraryLocationBase::OnMoveUpDown(this[8], 0);
        return v3;
      case 4u:
        if ( CContextMenuExtensionImpl::GetItem(
               (CContextMenuExtensionImpl *)this,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v6) < 0 )
          return v3;
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (int)v6, (void *)1, 1);
        break;
      default:
        return -2147467259;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v6->lpVtbl->Release)(
      v6->lpVtbl->Release,
      v6);
    return v3;
  }
  if ( CContextMenuExtensionImpl::GetItem(
         (CContextMenuExtensionImpl *)this,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&v6) >= 0 )
  {
    CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (int)v6, 0, 1);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v6->lpVtbl->Release)(
      v6->lpVtbl->Release,
      v6);
  }
  return v3;
}
