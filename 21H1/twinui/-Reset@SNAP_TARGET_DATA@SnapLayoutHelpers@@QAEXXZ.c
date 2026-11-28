/*
 * XREFs of ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QAEXXZ @ 0x10386A4A
 * Callers:
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ @ 0x103856B0 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAU.c)
 *     ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038B03B (-ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS.c)
 * Callees:
 *     <none>
 */

void __thiscall SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(SnapLayoutHelpers::SNAP_TARGET_DATA *this)
{
  *(_DWORD *)this = 9;
  SetRectEmpty((LPRECT)((char *)this + 4));
  SetRectEmpty((LPRECT)((char *)this + 20));
}
