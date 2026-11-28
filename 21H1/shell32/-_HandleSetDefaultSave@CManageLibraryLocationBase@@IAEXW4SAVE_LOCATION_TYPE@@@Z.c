/*
 * XREFs of ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA1207
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z @ 0x69CA0C7D (-_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z.c)
 */

int __thiscall CManageLibraryLocationBase::_HandleSetDefaultSave(CManageLibraryLocationBase *this, void *a2)
{
  int result; // eax
  struct IShellItem *v4; // [esp+4h] [ebp-8h] BYREF

  result = CManageLibraryLocationBase::_GetSelectedItem(this, 0, &v4);
  if ( result >= 0 )
  {
    CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (int)v4, a2, 1);
    return ((int (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v4->lpVtbl->Release)(
             v4->lpVtbl->Release,
             v4);
  }
  return result;
}
