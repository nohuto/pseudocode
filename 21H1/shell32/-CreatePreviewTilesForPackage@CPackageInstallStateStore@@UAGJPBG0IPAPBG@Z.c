/*
 * XREFs of ?CreatePreviewTilesForPackage@CPackageInstallStateStore@@UAGJPBG0IPAPBG@Z @ 0x69BDF3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 */

HRESULT __stdcall CPackageInstallStateStore::CreatePreviewTilesForPackage(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 **a5)
{
  HRESULT Instance; // edi
  LPVOID ppv[5]; // [esp+1Ch] [ebp-14h] BYREF

  Instance = CPackageInstallStateStore::_WriteInstallationState(a2, 7, 0, 0, 0, 0);
  if ( Instance >= 0 )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = CoCreateInstance(&CLSID_PackageInformation, 0, 1u, &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, ppv);
    if ( Instance < 0
      || (Instance = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, const unsigned __int16 *, unsigned int, const unsigned __int16 **))(*(_DWORD *)ppv[0] + 28))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 28),
                       ppv[0],
                       a2,
                       a3,
                       a4,
                       a5),
          Instance < 0)
      || (Instance = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 52))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 52),
                       ppv[0]),
          Instance < 0)
      || (Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 60))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 60),
                       ppv[0],
                       0),
          Instance < 0) )
    {
      (*(void (__thiscall **)(_DWORD, CPackageInstallStateStore *, _DWORD, const unsigned __int16 *))(*(_DWORD *)this + 20))(
        *(_DWORD *)(*(_DWORD *)this + 20),
        this,
        0,
        a2);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  }
  return Instance;
}
