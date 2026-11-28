/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x18041CF20
 * Callers:
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x18041CF80 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18041E058 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18041E864 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18041ED50 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 * Callees:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x18041CE54 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18041D29C (-Lock@CBaseMutex@@QEAAJK@Z.c)
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int result; // eax

  result = CPerUserGlobalMutex::Initialize(this, a2, a3);
  if ( result >= 0 )
    return CBaseMutex::Lock((CPerUserGlobalMutex *)((char *)this + 8), a4);
  return result;
}
