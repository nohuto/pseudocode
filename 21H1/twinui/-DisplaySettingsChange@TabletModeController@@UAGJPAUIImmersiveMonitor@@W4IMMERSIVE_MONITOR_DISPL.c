/*
 * XREFs of ?DisplaySettingsChange@TabletModeController@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x103B48F0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AAEXXZ @ 0x103B5A7C (-UpdateTabletModeAvailability@TabletModeController@@AAEXXZ.c)
 */

int __stdcall TabletModeController::DisplaySettingsChange(RTL_SRWLOCK *a1, int a2, char a3)
{
  if ( (a3 & 0x2A) != 0 )
  {
    AcquireSRWLockExclusive(a1 + 13);
    TabletModeController::UpdateTabletModeAvailability((TabletModeController *)&a1[-17]);
    if ( a1 != (RTL_SRWLOCK *)-52 )
      ReleaseSRWLockExclusive(a1 + 13);
  }
  return 0;
}
