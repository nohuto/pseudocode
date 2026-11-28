/*
 * XREFs of ?Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z @ 0x101EABCF
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ @ 0x101EDF40 (-WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AAE_NUtagPOINT@@@Z @ 0x102365E0 (-_IsPointInWindow@CEdgeUiInput@@AAE_NUtagPOINT@@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B8370 (-OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmersiveMonitor@@_N@Z @ 0x1038BAD4 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmer.c)
 * Callees:
 *     <none>
 */

bool __thiscall Geometry::CRect::Contains(Geometry::CRect *this, const struct tagPOINT *a2)
{
  LONG y; // eax
  bool result; // al

  result = 0;
  if ( a2->x >= *(_DWORD *)this && a2->x < *((_DWORD *)this + 2) )
  {
    y = a2->y;
    if ( y >= *((_DWORD *)this + 1) && y < *((_DWORD *)this + 3) )
      return 1;
  }
  return result;
}
