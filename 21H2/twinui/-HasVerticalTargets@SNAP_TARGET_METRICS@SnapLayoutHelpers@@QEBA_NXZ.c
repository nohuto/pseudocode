/*
 * XREFs of ?HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x1803A5E20
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1803A56D4 (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets(
        SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  bool result; // al

  result = 0;
  if ( *((_DWORD *)this + 5) )
    return *((float *)this + 7) != 0.0;
  return result;
}
