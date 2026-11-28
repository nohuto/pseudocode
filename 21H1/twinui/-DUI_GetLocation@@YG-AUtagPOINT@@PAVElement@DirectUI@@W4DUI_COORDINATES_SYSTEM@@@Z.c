/*
 * XREFs of ?DUI_GetLocation@@YG?AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x103E1CA1
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ @ 0x102B7720 (-CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B7770 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B77F0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7A79 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE-AUtagPOINT@@ABUCPoin.c)
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z @ 0x102B7C63 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x103E1D7A (-DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z.c)
 * Callees:
 *     <none>
 */

LONG __thiscall DUI_GetLocation(DirectUI::Element *this)
{
  const struct tagPOINT *Location; // eax
  DirectUI::Value *v2; // ecx
  LONG x; // esi
  struct DirectUI::Value *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  Location = DirectUI::Element::GetLocation(this, &v5);
  v2 = v5;
  x = Location->x;
  if ( v5 )
  {
    v5 = 0;
    DirectUI::Value::Release(v2);
  }
  return x;
}
