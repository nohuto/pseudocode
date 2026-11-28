/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x18009C45C
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18009C360 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803D78B0 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall TabletModeController::ShouldForceDesktopMode(TabletModeController *this)
{
  bool result; // al

  if ( *((_BYTE *)this + 680) )
    return 0;
  result = 1;
  if ( *((_DWORD *)this + 48) != 1 )
    return 0;
  return result;
}
