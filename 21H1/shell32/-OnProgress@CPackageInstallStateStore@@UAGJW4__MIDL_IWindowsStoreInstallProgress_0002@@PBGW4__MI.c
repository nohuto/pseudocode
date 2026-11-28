/*
 * XREFs of ?OnProgress@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x69BDFC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0DBE (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInsta.c)
 */

int __thiscall CPackageInstallStateStore::OnProgress(
        CPackageInstallStateStore *this,
        int a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // esi
  unsigned int CurrentInstallationState; // eax
  int v9; // ecx

  v7 = 1;
  if ( a7 )
  {
    CurrentInstallationState = CPackageInstallStateStore::_GetCurrentInstallationState(
                                 this,
                                 (const unsigned __int16 *)this,
                                 a4);
    if ( CurrentInstallationState == 1 || CurrentInstallationState == 3 )
      return CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(a3, a4, 3, a7, 1, v9);
  }
  return v7;
}
