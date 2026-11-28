/*
 * XREFs of ?IsTabletModeAvailable@TabletModeController@@UAGJPAH@Z @ 0x103B4BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall TabletModeController::IsTabletModeAvailable(TabletModeController *this, int *a2)
{
  AcquireSRWLockShared((PSRWLOCK)this + 17);
  *a2 = *((unsigned __int8 *)this + 352);
  if ( this != (TabletModeController *)-68 )
    ReleaseSRWLockShared((PSRWLOCK)this + 17);
  return 0;
}
