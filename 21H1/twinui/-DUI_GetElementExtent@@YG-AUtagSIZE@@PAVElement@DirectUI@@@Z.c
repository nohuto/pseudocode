/*
 * XREFs of ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x103E1BD3
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7A79 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE-AUtagPOINT@@ABUCPoin.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7B7A (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AAE-AUtagPOINT@@ABUCPoint@Geometry@@@Z.c)
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z @ 0x102B7C63 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1C07 (-DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

LONG __thiscall DUI_GetElementExtent(DirectUI::Element *this)
{
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v2; // ecx
  LONG cx; // esi
  struct DirectUI::Value *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  Extent = DirectUI::Element::GetExtent(this, &v5);
  v2 = v5;
  cx = Extent->cx;
  if ( v5 )
  {
    v5 = 0;
    DirectUI::Value::Release(v2);
  }
  return cx;
}
