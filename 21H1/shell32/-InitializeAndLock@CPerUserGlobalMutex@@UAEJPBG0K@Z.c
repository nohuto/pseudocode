/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z @ 0x69BDF7F0
 * Callers:
 *     ?Load@CPackageInstallStateStoreEnum@@UAGJXZ @ 0x69BDF840 (-Load@CPackageInstallStateStoreEnum@@UAGJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z @ 0x69BE0DED (-_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QAEJK@Z @ 0x69922D99 (-Lock@CBaseMutex@@QAEJK@Z.c)
 *     ?Initialize@CPerUserGlobalMutex@@QAEJPBG0@Z @ 0x69BDF747 (-Initialize@CPerUserGlobalMutex@@QAEJPBG0@Z.c)
 */

int __thiscall CPerUserGlobalMutex::InitializeAndLock(
        HANDLE *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  int result; // eax

  result = CPerUserGlobalMutex::Initialize((CPerUserGlobalMutex *)this, a2, a3);
  if ( result >= 0 )
    return CBaseMutex::Lock(this + 1, a4);
  return result;
}
