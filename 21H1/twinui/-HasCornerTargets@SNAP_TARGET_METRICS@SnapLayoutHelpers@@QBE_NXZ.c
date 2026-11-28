/*
 * XREFs of ?HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ @ 0x1038C233
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METRICS@1@PAU23@@Z @ 0x1038BCEB (-ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METR.c)
 * Callees:
 *     <none>
 */

bool __thiscall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)this && *((_DWORD *)this + 1) && 0.0 != *((float *)this + 2) )
    return *((float *)this + 3) != 0.0;
  return v1;
}
