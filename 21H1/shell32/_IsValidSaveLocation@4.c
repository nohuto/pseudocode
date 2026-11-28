/*
 * XREFs of _IsValidSaveLocation@4 @ 0x69CA52A7
 * Callers:
 *     ?OnStateChange@CManageLibraryLocationBase@@UAGJPAUIShellView@@K@Z @ 0x69C9FDF0 (-OnStateChange@CManageLibraryLocationBase@@UAGJPAUIShellView@@K@Z.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA05F4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69CA2310 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsValidSaveLocation(void *this)
{
  int v2; // edi
  void *v4; // [esp+Ch] [ebp-Ch] BYREF
  int v5; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFObject,
         &_GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  else if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
              *(_DWORD *)(*(_DWORD *)this + 24),
              this,
              537133064,
              &v5) >= 0 )
  {
    return v5 == 536870920;
  }
  return v2;
}
