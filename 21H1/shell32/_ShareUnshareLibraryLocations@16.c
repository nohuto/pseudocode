/*
 * XREFs of _ShareUnshareLibraryLocations@16 @ 0x69CA5D62
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall ShareUnshareLibraryLocations(int a1, int a2, void *a3, void *a4)
{
  HRESULT v4; // edi
  void *v7; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+18h] [ebp-8h] BYREF

  ppv = a3;
  v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a4 + 28))(
         *(_DWORD *)(*(_DWORD *)a4 + 28),
         a4,
         &v9);
  if ( v4 >= 0 )
  {
    if ( v9 )
    {
      v4 = STORAGE_SHCreateShellItemArrayFromShellItem(
             (IShellItem *)ppv,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v7);
      if ( v4 >= 0 )
      {
        v4 = SHCoCreateInstance(
               0,
               &CLSID_SharingConfigurationManager,
               0,
               &_GUID_14aa4ab8_abe3_4a07_a290_1d5dccdd2fc2,
               &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void *, void *, int))(*(_DWORD *)ppv + 36))(
                 *(_DWORD *)(*(_DWORD *)ppv + 36),
                 ppv,
                 0,
                 v7,
                 a4,
                 a2);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
    }
  }
  return v4;
}
