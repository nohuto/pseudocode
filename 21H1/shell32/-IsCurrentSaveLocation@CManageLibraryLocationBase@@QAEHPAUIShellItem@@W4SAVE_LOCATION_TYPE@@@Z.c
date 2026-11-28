/*
 * XREFs of ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x69C9F8D7
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA05F4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69CA2310 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CManageLibraryLocationBase::IsCurrentSaveLocation(_DWORD *this, void *a2, int a3)
{
  int v3; // ecx
  int v5; // [esp+4h] [ebp-8h] BYREF

  if ( a3 )
    v3 = this[83];
  else
    v3 = this[82];
  return v3
      && (*(int (__thiscall **)(_DWORD, void *, int, int, int *))(*(_DWORD *)a2 + 28))(
           *(_DWORD *)(*(_DWORD *)a2 + 28),
           a2,
           v3,
           0x10000000,
           &v5) >= 0
      && !v5;
}
