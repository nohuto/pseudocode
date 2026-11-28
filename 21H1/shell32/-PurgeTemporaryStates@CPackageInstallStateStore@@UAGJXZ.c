/*
 * XREFs of ?PurgeTemporaryStates@CPackageInstallStateStore@@UAGJXZ @ 0x69BDFC90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 */

HRESULT __stdcall CPackageInstallStateStore::PurgeTemporaryStates(CPackageInstallStateStore *this)
{
  HRESULT Instance; // ebx
  unsigned int i; // ebx
  LPVOID v3; // esi
  int (__thiscall *v4)(_DWORD, LPVOID, unsigned int, int *, int *); // edi
  HRESULT v6; // [esp+10h] [ebp-2Ch]
  int v7; // [esp+14h] [ebp-28h] BYREF
  int v8; // [esp+18h] [ebp-24h]
  int v9; // [esp+1Ch] [ebp-20h]
  unsigned int v10; // [esp+20h] [ebp-1Ch] BYREF
  int v11; // [esp+24h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+28h] [ebp-14h] BYREF
  int v13; // [esp+38h] [ebp-4h]

  ppv[0] = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(
               &CLSID_PackageInstallStateStoreEnum,
               0,
               1u,
               &_GUID_30a4846e_08ce_4ab9_8176_ee01f411936c,
               ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                 ppv[0]);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv[0] + 24))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                   ppv[0],
                   &v10);
      v6 = Instance;
      if ( Instance >= 0 )
      {
        if ( v10 )
        {
          for ( i = 0; i < v10; ++i )
          {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            LOBYTE(v13) = 1;
            v3 = ppv[0];
            v4 = *(int (__thiscall **)(_DWORD, LPVOID, unsigned int, int *, int *))(*(_DWORD *)ppv[0] + 28);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
            v8 = -1;
            v9 = -1;
            if ( v4(v4, v3, i, &v7, &v11) >= 0 && v11 == 8 )
              CPackageInstallStateStore::_WriteInstallationState(v7, 7, 0, 0, 0, 0);
            LOBYTE(v13) = 2;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
            LOBYTE(v13) = 0;
          }
          Instance = v6;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
