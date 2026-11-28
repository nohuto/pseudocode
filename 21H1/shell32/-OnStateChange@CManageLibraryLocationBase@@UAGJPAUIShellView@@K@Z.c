/*
 * XREFs of ?OnStateChange@CManageLibraryLocationBase@@UAGJPAUIShellView@@K@Z @ 0x69C9FDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z @ 0x69CA0C7D (-_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x69CA149C (-_IsItemDefaultSave@CManageLibraryLocationBase@@IAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     _IsValidSaveLocation@4 @ 0x69CA52A7 (_IsValidSaveLocation@4.c)
 */

int __stdcall CManageLibraryLocationBase::OnStateChange(
        CManageLibraryLocationBase *this,
        struct IShellView *a2,
        unsigned int a3)
{
  int SelectedItem; // ebx
  int v4; // esi
  BOOL v5; // eax
  void (__thiscall *v7)(CManageLibraryLocationBase *, int); // [esp+Ch] [ebp-Ch]
  void (__thiscall *v8)(CManageLibraryLocationBase *, BOOL); // [esp+Ch] [ebp-Ch]
  void (__thiscall *v9)(CManageLibraryLocationBase *, int); // [esp+Ch] [ebp-Ch]
  struct IShellItem *v10; // [esp+10h] [ebp-8h] BYREF

  if ( a3 != 2 || *((_DWORD *)this + 7) )
    return -2147467263;
  SelectedItem = CManageLibraryLocationBase::_GetSelectedItem(this, 0, &v10);
  v7 = *(void (__thiscall **)(CManageLibraryLocationBase *, int))(*(_DWORD *)this + 32);
  if ( SelectedItem < 0 )
  {
    v7(this, 0);
    (*(void (__thiscall **)(CManageLibraryLocationBase *, _DWORD))(*(_DWORD *)this + 36))(this, 0);
    (*(void (__thiscall **)(CManageLibraryLocationBase *, _DWORD))(*(_DWORD *)this + 40))(this, 0);
  }
  else
  {
    v4 = 1;
    v7(this, 1);
    v8 = *(void (__thiscall **)(CManageLibraryLocationBase *, BOOL))(*(_DWORD *)this + 36);
    v5 = IsValidSaveLocation(v10) && !CManageLibraryLocationBase::_IsItemDefaultSave(this, v10, 0);
    v8(this, v5);
    v9 = *(void (__thiscall **)(CManageLibraryLocationBase *, int))(*(_DWORD *)this + 40);
    if ( !IsValidSaveLocation(v10) || CManageLibraryLocationBase::_IsItemDefaultSave(this, v10, 1) )
      v4 = 0;
    v9(this, v4);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v10->lpVtbl->Release)(
      v10->lpVtbl->Release,
      v10);
  }
  return SelectedItem;
}
