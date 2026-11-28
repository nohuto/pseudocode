/*
 * XREFs of ?MonitorAdded@TabletModeController@@UAGJPAUIImmersiveMonitor@@@Z @ 0x103B4BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AAEXXZ @ 0x103B5A7C (-UpdateTabletModeAvailability@TabletModeController@@AAEXXZ.c)
 */

int __stdcall TabletModeController::MonitorAdded(TabletModeController *this, struct IImmersiveMonitor *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  TabletModeController::UpdateTabletModeAvailability((TabletModeController *)((char *)this - 68));
  if ( this != (TabletModeController *)-52 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
  return 0;
}
