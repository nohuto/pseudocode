/*
 * XREFs of ?ComputeTabletModeAvailability@TabletModeController@@AAE_NXZ @ 0x101025B5
 * Callers:
 *     ??0TabletModeController@@QAE@XZ @ 0x100FD7B3 (--0TabletModeController@@QAE@XZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AAEXXZ @ 0x103B5A7C (-UpdateTabletModeAvailability@TabletModeController@@AAEXXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     ?GetConnectedMonitorCount@TabletModeController@@AAEIXZ @ 0x101025D7 (-GetConnectedMonitorCount@TabletModeController@@AAEIXZ.c)
 */

bool __thiscall TabletModeController::ComputeTabletModeAvailability(TabletModeController *this)
{
  return IsPPIEdition() || TabletModeController::GetConnectedMonitorCount(this) == 1;
}
