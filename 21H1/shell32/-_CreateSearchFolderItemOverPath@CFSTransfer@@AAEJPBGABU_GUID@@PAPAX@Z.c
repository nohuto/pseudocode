/*
 * XREFs of ?_CreateSearchFolderItemOverPath@CFSTransfer@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69C1741A
 * Callers:
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C17296 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CFSTransfer::_CreateSearchFolderItemOverPath(
        CFSTransfer *this,
        PCWSTR pszName,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // esi
  LPITEMIDLIST v5; // eax
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v8; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  ppv[0] = 0;
  *a4 = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(
               &CLSID_SearchFolderItemFactory,
               0,
               0x15u,
               &_GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
               ppv);
  if ( Instance >= 0 )
  {
    ppidl = 0;
    Instance = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
    if ( Instance >= 0 )
    {
      v8 = 0;
      LOBYTE(v10) = 2;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v8);
      Instance = STORAGE_SHCreateShellItemArrayFromIDLists(1u, (LPCITEMIDLIST *)&ppidl, (IShellItemArray **)&v8);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv[0] + 44))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 44),
                     ppv[0],
                     v8);
        if ( Instance >= 0 )
          Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv[0])(
                       **(_DWORD **)ppv[0],
                       ppv[0],
                       &_GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
                       a4);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v8);
    }
    LOBYTE(v10) = 3;
    v5 = ppidl;
    ppidl = 0;
    CoTaskMemFree(v5);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
