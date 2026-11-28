/*
 * XREFs of ?ClearInstallState@CPackageInstallStateStore@@UAGJPBG0@Z @ 0x69BDF280
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 */

int __stdcall CPackageInstallStateStore::ClearInstallState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return CPackageInstallStateStore::_WriteInstallationState(a2, a3, 0, 0, 0, 0, 2);
}
