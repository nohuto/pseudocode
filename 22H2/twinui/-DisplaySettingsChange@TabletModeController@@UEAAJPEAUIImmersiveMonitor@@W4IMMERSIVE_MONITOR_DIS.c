/*
 * XREFs of ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803D6EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803D89C0 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::DisplaySettingsChange(RTL_SRWLOCK *a1, __int64 a2, char a3)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+48h] [rbp+20h] BYREF

  if ( (a3 & 0x2A) != 0 )
  {
    v4 = a1 + 10;
    AcquireSRWLockExclusive(a1 + 10);
    v6 = v4;
    TabletModeController::UpdateTabletModeAvailability((TabletModeController *)&a1[-17]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return 0LL;
}
