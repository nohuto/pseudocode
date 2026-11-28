/*
 * XREFs of ?_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA05F4
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA2424 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x69C9F8D7 (-IsCurrentSaveLocation@CManageLibraryLocationBase@@QAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA288C (-_SetItemDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     _IsValidSaveLocation@4 @ 0x69CA52A7 (_IsValidSaveLocation@4.c)
 */

int __thiscall CManageLibraryLocationBase::_ChangeDefaultSave(int this, IUnknown *punk, int a3, int a4)
{
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  int v8; // ecx

  if ( !a4 && !IsValidSaveLocation(punk) )
    return -2147467259;
  v5 = 0;
  if ( CManageLibraryLocationBase::IsCurrentSaveLocation((_DWORD *)this, punk, a3) )
    return v5;
  v6 = 1;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v7 = *(_DWORD *)(this + 332);
      if ( v7 )
      {
        v8 = 1;
LABEL_11:
        v5 = CManageLibraryLocationBase::_SetItemDefaultSave(this, v7, v8, 0);
        if ( v5 < 0 )
          return v5;
      }
    }
  }
  else
  {
    v7 = *(_DWORD *)(this + 328);
    if ( v7 )
    {
      v8 = 0;
      goto LABEL_11;
    }
  }
  v5 = CManageLibraryLocationBase::_SetItemDefaultSave(this, punk, a3, 1);
  if ( v5 >= 0 )
  {
    if ( !*(_DWORD *)(this + 32) && a4 )
      v6 = 0;
    *(_DWORD *)(this + 32) = v6;
    if ( a3 )
    {
      IUnknown_Set((IUnknown **)(this + 332), punk);
      (*(void (__thiscall **)(int, _DWORD))(*(_DWORD *)this + 40))(this, 0);
    }
    else
    {
      IUnknown_Set((IUnknown **)(this + 328), punk);
      (*(void (__thiscall **)(int, _DWORD))(*(_DWORD *)this + 36))(this, 0);
    }
  }
  return v5;
}
