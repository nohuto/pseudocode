/*
 * XREFs of ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AAEJPAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C18F79
 * Callers:
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsGroupStorageProviderSharingStatus@@YGHK@Z @ 0x69C147D6 (-IsGroupStorageProviderSharingStatus@@YGHK@Z.c)
 */

int __stdcall CFSTransfer::_IsOperationPermissibleForSharedFolders(
        int (__thiscall ***a1)(_DWORD, void *, GUID *, void **),
        int (__thiscall ***a2)(_DWORD, _DWORD, GUID *, void **),
        char a3)
{
  int v3; // edi
  int (__thiscall **v4)(_DWORD, void *, GUID *, void **); // eax
  int (__thiscall *v5)(_DWORD, void *, GUID *, void **); // esi
  int (__thiscall *v6)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v8; // [esp+14h] [ebp-20h] BYREF
  void *v9; // [esp+18h] [ebp-1Ch] BYREF
  void *v10; // [esp+1Ch] [ebp-18h] BYREF
  void *v11[4]; // [esp+20h] [ebp-14h] BYREF
  int v12; // [esp+30h] [ebp-4h]

  v3 = 0;
  if ( (a3 & 4) != 0 )
  {
    v10 = 0;
    v12 = 0;
    v4 = *a1;
    v9 = 0;
    v5 = *v4;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    if ( v5(v5, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, int *, void **))(*(_DWORD *)v10 + 72))(
           *(_DWORD *)(*(_DWORD *)v10 + 72),
           v10,
           PKEY_StorageProviderDescendantSharingStatus,
           &v9) >= 0
      && IsGroupStorageProviderSharingStatus(v9) )
    {
      v11[0] = 0;
      LOBYTE(v12) = 1;
      v8 = 0;
      v6 = **a2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
      if ( v6(v6, a2, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v11) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, void **))(*(_DWORD *)v11[0] + 72))(
             *(_DWORD *)(*(_DWORD *)v11[0] + 72),
             v11[0],
             &PKEY_StorageProviderSharingStatus,
             &v8) >= 0
        && (v8 == (void *)1 || v8 == (void *)3 || IsGroupStorageProviderSharingStatus(v8)) )
      {
        v3 = -2144927676;
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  }
  return v3;
}
