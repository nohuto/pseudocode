/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UAGJXZ @ 0x1011BC50
 * Callers:
 *     <none>
 * Callees:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AAEXXZ @ 0x1011BCA3 (-_RecoverProjectionAppList@CProjectionManager@@AAEXXZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CGXH@Z @ 0x1011BD10 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CGXH@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x1011BD72 (-_ComputeScreenMode@CProjectionManager@@AAE-AW4ScreenMode@1@XZ.c)
 */

int __stdcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  int v2; // [esp+0h] [ebp-10h]
  int v3; // [esp+Ch] [ebp-4h]

  v3 = CProjectionManager::_ComputeScreenMode((char *)this - 36);
  AcquireSRWLockExclusive((PSRWLOCK)this + 24);
  *((_DWORD *)this + 23) = v3;
  if ( this != (CProjectionManager *)-96 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
  CProjectionManager::_s_NotifySecondScreenAvailability(v2);
  CProjectionManager::_RecoverProjectionAppList((CProjectionManager *)((char *)this - 36));
  return 0;
}
