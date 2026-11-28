/*
 * XREFs of ?Unlock@CBaseMutex@@QAEXXZ @ 0x69965FCB
 * Callers:
 *     ??1CPerUserGlobalMutex@@QAE@XZ @ 0x69BDEC21 (--1CPerUserGlobalMutex@@QAE@XZ.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UAGJXZ @ 0x69BDF840 (-Load@CPackageInstallStateStoreEnum@@UAGJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z @ 0x69BE0DED (-_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CBaseMutex::Unlock(CBaseMutex *this)
{
  void *v2; // eax

  v2 = (void *)*((_DWORD *)this + 130);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 524) )
    {
      ReleaseMutex(*((HANDLE *)this + 130));
      v2 = (void *)*((_DWORD *)this + 130);
      *((_BYTE *)this + 524) = 0;
    }
    CloseHandle(v2);
    *((_DWORD *)this + 130) = 0;
  }
}
