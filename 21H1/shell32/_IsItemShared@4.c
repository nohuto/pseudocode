/*
 * XREFs of _IsItemShared@4 @ 0x69CA518A
 * Callers:
 *     ?_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z @ 0x69C41B40 (-_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsItemShared(_DWORD **this)
{
  BOOL v1; // edi
  void *v3; // [esp+8h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-8h] BYREF

  v1 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v3) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v3 + 64))(
           *(_DWORD *)(*(_DWORD *)v3 + 64),
           v3,
           &PKEY_SharingStatus,
           &v4) >= 0 )
      v1 = v4 == 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
