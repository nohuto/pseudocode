/*
 * XREFs of ?HasHorizontalTargetMargins@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ @ 0x1038C263
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METRICS@1@PAU23@@Z @ 0x1038BCEB (-ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METR.c)
 * Callees:
 *     <none>
 */

bool __thiscall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargetMargins(
        SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_DWORD *)this + 8) )
    return 0.0 != *((float *)this + 10);
  return v1;
}
