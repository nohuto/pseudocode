/*
 * XREFs of ?GetMode@TabletModeController@@UAGJPAW4_TABLETMODESTATE@@@Z @ 0x101190A0
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30 (-PerformDelayedInitialization@BackTracker@@UAGJXZ.c)
 *     ?SubscribeToServices@TransitionCoordinator@@UAGJPAUIServiceProvider@@@Z @ 0x100FE8B0 (-SubscribeToServices@TransitionCoordinator@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall TabletModeController::GetMode(TabletModeController *this, enum _TABLETMODESTATE *a2)
{
  AcquireSRWLockShared((PSRWLOCK)this + 17);
  *(_DWORD *)a2 = *((_DWORD *)this + 12);
  if ( this != (TabletModeController *)-68 )
    ReleaseSRWLockShared((PSRWLOCK)this + 17);
  return 0;
}
