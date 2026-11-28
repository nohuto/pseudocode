/*
 * XREFs of ?OnCancel@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDFAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z @ 0x69BE08D8 (-_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE0EF4 (-s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

int __stdcall CPackageInstallStateStore::OnCancel(int a1, int a2, unsigned __int16 *a3)
{
  int v4; // edx
  CPackageInstallStateStore *v5; // ecx

  if ( a2 == 1 )
    return CPackageInstallStateStore::_WriteInstallationState(a3, 0, 0, 0, 0, 1);
  if ( (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType(a2) )
    return CPackageInstallStateStore::_OnInstallationComplete(v5, a3, 1);
  return v4;
}
