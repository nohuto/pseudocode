/*
 * XREFs of ?GetInstallState@CPackageInstallStateStore@@UAGKPBG@Z @ 0x69BDF5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __thiscall CPackageInstallStateStore::GetInstallState(
        CPackageInstallStateStore *ecx0,
        CPackageInstallStateStore *this,
        const unsigned __int16 *a3)
{
  return CPackageInstallStateStore::_GetCurrentInstallationState(ecx0, (const unsigned __int16 *)this, a3);
}
