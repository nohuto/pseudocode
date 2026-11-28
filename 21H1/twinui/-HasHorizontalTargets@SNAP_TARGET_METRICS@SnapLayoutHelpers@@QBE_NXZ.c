/*
 * XREFs of ?HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QBE_NXZ @ 0x1038C27D
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METRICS@1@PAU23@@Z @ 0x1038BCEB (-ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METR.c)
 * Callees:
 *     <none>
 */

bool __thiscall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(
        SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_DWORD *)this + 9) )
    return 0.0 != *((float *)this + 11);
  return v1;
}
