/*
 * XREFs of ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0DBE
 * Callers:
 *     ?OnPause@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x69BDFBC0 (-OnPause@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_.c)
 *     ?OnProgress@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x69BDFC20 (-OnProgress@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MI.c)
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE0EF4 (-s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

int __stdcall CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(
        int a1,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        char a5,
        int a6)
{
  if ( (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType(a1) )
    return CPackageInstallStateStore::_WriteInstallationState(a2, a3, 0, a4, a5, 0);
  else
    return 1;
}
