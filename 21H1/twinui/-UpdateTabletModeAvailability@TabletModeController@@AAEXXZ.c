/*
 * XREFs of ?UpdateTabletModeAvailability@TabletModeController@@AAEXXZ @ 0x103B5A7C
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x103B48F0 (-DisplaySettingsChange@TabletModeController@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?MonitorAdded@TabletModeController@@UAGJPAUIImmersiveMonitor@@@Z @ 0x103B4BF0 (-MonitorAdded@TabletModeController@@UAGJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AAE_NXZ @ 0x101025B5 (-ComputeTabletModeAvailability@TabletModeController@@AAE_NXZ.c)
 */

void __thiscall TabletModeController::UpdateTabletModeAvailability(TabletModeController *this)
{
  char v2; // bl

  v2 = *((_BYTE *)this + 404);
  if ( TabletModeController::ComputeTabletModeAvailability(this) != v2 )
  {
    *((_BYTE *)this + 404) = v2 == 0;
    TabletModeController::OnTabletModeAvailabiltyUpdated(this);
  }
}
