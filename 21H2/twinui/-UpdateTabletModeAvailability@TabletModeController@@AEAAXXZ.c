/*
 * XREFs of ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803DABA0
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803D90B0 (-DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803D97B0 (-MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x1800215E8 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803D9A70 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::UpdateTabletModeAvailability(TabletModeController *this)
{
  char v1; // di

  v1 = *((_BYTE *)this + 680);
  if ( TabletModeController::ComputeTabletModeAvailability(this) != v1 )
  {
    *((_BYTE *)this + 680) = v1 == 0;
    TabletModeController::OnTabletModeAvailabiltyUpdated(this);
  }
}
