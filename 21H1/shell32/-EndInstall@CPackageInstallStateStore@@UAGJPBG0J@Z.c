/*
 * XREFs of ?EndInstall@CPackageInstallStateStore@@UAGJPBG0J@Z @ 0x69BDF4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 */

int __stdcall CPackageInstallStateStore::EndInstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v4; // eax
  LPVOID ppv[4]; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  if ( a4 < 0 )
  {
    v4 = 5;
  }
  else
  {
    ppv[0] = 0;
    v7 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    if ( CoCreateInstance(&CLSID_PackageInformation, 0, 1u, &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, ppv) >= 0
      && (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, int))(*(_DWORD *)ppv[0] + 16))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
           ppv[0],
           a3,
           2) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 60))(
        *(_DWORD *)(*(_DWORD *)ppv[0] + 60),
        ppv[0],
        0);
    }
    v7 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    v4 = 0;
  }
  return CPackageInstallStateStore::_WriteInstallationState(a2, a3, v4, 0, 0, 0, 0);
}
