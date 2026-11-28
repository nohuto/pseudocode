/*
 * XREFs of ?s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE0EF4
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDF490 (-End@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z.c)
 *     ?OnCancel@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z @ 0x69BDFAB0 (-OnCancel@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBG@Z.c)
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0DBE (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AAEJW4__MIDL_IWindowsStoreInsta.c)
 * Callees:
 *     <none>
 */

bool __thiscall CPackageInstallStateStore::s_IsInstallingType(void *this)
{
  return !this || this == (void *)5 || this == (void *)6;
}
