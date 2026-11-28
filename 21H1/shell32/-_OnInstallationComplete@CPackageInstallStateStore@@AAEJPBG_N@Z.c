/*
 * XREFs of ?_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z @ 0x69BE08D8
 * Callers:
 *     ?End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDF490 (-End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z.c)
 *     ?OnCancel@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDFAB0 (-OnCancel@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetTemporaryFolderForPackage@@YGJPBGPAPAG@Z @ 0x69BDF6A3 (-GetTemporaryFolderForPackage@@YGJPBGPAPAG@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 *     _RemoveDirectoryTree@20 @ 0x69CE9CF7 (_RemoveDirectoryTree@20.c)
 */

int __thiscall CPackageInstallStateStore::_OnInstallationComplete(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        bool a3)
{
  int v3; // edi
  HRESULT Instance; // eax
  int v6; // [esp-Ch] [ebp-3Ch]
  int v7; // [esp-8h] [ebp-38h]
  int v8; // [esp-4h] [ebp-34h]
  Common *v9; // [esp+10h] [ebp-20h] BYREF
  int v10; // [esp+14h] [ebp-1Ch]
  int v11; // [esp+18h] [ebp-18h]
  LPVOID ppv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v3 = CPackageInstallStateStore::_WriteInstallationState(a2, 0, 0, 0, 0, a3);
  ppv[0] = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_PackageInformation, 0, 1u, &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, bool))(*(_DWORD *)ppv[0] + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                 ppv[0],
                 a2,
                 !a3);
    if ( Instance >= 0 )
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 60))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 60),
                   ppv[0],
                   0);
  }
  if ( v3 >= 0 )
    v3 = Instance;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  LOBYTE(v13) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  v10 = -1;
  v11 = -1;
  if ( GetTemporaryFolderForPackage((int)a2, (char **)&v9) >= 0 )
    RemoveDirectoryTree(v9, v6, v7, v8);
  LOBYTE(v13) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v3;
}
