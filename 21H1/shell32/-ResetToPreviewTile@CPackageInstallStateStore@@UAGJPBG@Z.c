/*
 * XREFs of ?ResetToPreviewTile@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDFE40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 */

int __thiscall CPackageInstallStateStore::ResetToPreviewTile(
        CPackageInstallStateStore *ecx0,
        CPackageInstallStateStore *this,
        unsigned __int16 *a3)
{
  int v3; // esi

  v3 = 0;
  if ( CPackageInstallStateStore::_GetCurrentInstallationState(ecx0, (const unsigned __int16 *)ecx0, a3) == 8 )
    return CPackageInstallStateStore::_WriteInstallationState(a3, 7, 0, 0, 0, 0);
  return v3;
}
