/*
 * XREFs of ?_UnshareLocations@CLibrariesTransfer@@AAEXPAUIShellItem@@@Z @ 0x69C41B40
 * Callers:
 *     ?RecycleItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C40710 (-RecycleItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C40830 (-RemoveItem@CLibrariesTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 *     _IsItemShared@4 @ 0x69CA518A (_IsItemShared@4.c)
 */

void __thiscall CLibrariesTransfer::_UnshareLocations(CLibrariesTransfer *this, struct IShellItem *a2)
{
  void *v2; // [esp+4h] [ebp-14h] BYREF
  void *ppv; // [esp+8h] [ebp-10h] BYREF
  void *v4; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v5; // [esp+10h] [ebp-8h] BYREF

  if ( IsItemShared(a2)
    && SHLoadLibraryFromItem(0, (int)a2, (int)a2, (int)&_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v2) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v2 + 28))(
           *(_DWORD *)(*(_DWORD *)v2 + 28),
           v2,
           1,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v4) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 28))(
             *(_DWORD *)(*(_DWORD *)v4 + 28),
             v4,
             &v5) >= 0
        && v5
        && SHCoCreateInstance(
             0,
             &CLSID_SharingConfigurationManager,
             0,
             &_GUID_14aa4ab8_abe3_4a07_a290_1d5dccdd2fc2,
             &ppv) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, void *))(*(_DWORD *)ppv + 20))(
          *(_DWORD *)(*(_DWORD *)ppv + 20),
          ppv,
          0,
          v4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
}
