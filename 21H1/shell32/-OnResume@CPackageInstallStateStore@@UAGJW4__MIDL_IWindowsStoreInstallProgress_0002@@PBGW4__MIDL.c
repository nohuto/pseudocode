/*
 * XREFs of ?OnResume@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x69BDFC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 */

int __stdcall CPackageInstallStateStore::OnResume(int a1, int a2, int a3, int a4)
{
  int v4; // ecx

  v4 = 0;
  if ( a2 != 2 )
    return CPackageInstallStateStore::_WriteInstallationState(a3, a2 != 1 ? 3 : 6, 0, 0, 0, 0);
  return v4;
}
