/*
 * XREFs of ?OnPause@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x69BDFBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0DBE (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInsta.c)
 */

int __thiscall CPackageInstallStateStore::OnPause(void *this, int a2, int a3, int a4, int a5)
{
  return CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(a3, a4, 2, 0, 0, this);
}
