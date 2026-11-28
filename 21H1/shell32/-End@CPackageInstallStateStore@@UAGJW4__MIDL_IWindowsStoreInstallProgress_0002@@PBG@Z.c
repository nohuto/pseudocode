/*
 * XREFs of ?End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDF490
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z @ 0x69BE08D8 (-_OnInstallationComplete@CPackageInstallStateStore@@AAEJPBG_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE0EF4 (-s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

int __stdcall CPackageInstallStateStore::End(int a1, int a2, unsigned __int16 *a3)
{
  int v3; // ebx
  char v4; // al
  CPackageInstallStateStore *v5; // ecx

  v3 = 0;
  if ( a2 != 3 )
  {
    v4 = CPackageInstallStateStore::s_IsInstallingType(a2) ^ 1;
    if ( v5 == (CPackageInstallStateStore *)2 )
    {
      if ( CPackageInstallStateStore::_GetCurrentInstallationState(
             (CPackageInstallStateStore *)2,
             (const unsigned __int16 *)2,
             a3) != -1 )
        return CPackageInstallStateStore::_WriteInstallationState(a3, 0, 0, 0, 0, 0);
      v4 = 0;
    }
    if ( !v4 )
      return CPackageInstallStateStore::_OnInstallationComplete(v5, a3, 0);
    return CPackageInstallStateStore::_WriteInstallationState(a3, 0, 0, 0, 0, 0);
  }
  return v3;
}
