/*
 * XREFs of ?OnPendingQueuedInstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDFBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 */

int __thiscall CPackageInstallStateStore::OnPendingQueuedInstall(
        CPackageInstallStateStore *ecx0,
        CPackageInstallStateStore *this,
        unsigned __int16 *a3)
{
  int v3; // esi
  unsigned int CurrentInstallationState; // eax

  v3 = 0;
  CurrentInstallationState = CPackageInstallStateStore::_GetCurrentInstallationState(
                               ecx0,
                               (const unsigned __int16 *)ecx0,
                               a3);
  if ( CurrentInstallationState == 7 || CurrentInstallationState == -1 )
    return CPackageInstallStateStore::_WriteInstallationState(a3, 8, 0, 0, 0, 0);
  return v3;
}
