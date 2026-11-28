/*
 * XREFs of ?DUI_GetPadding@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1CD5
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7A79 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE-AUtagPOINT@@ABUCPoin.c)
 * Callees:
 *     <none>
 */

void __thiscall DUI_GetPadding(DirectUI::Element *this, struct tagRECT *a2)
{
  struct tagRECT *Padding; // eax
  DirectUI::Value *v3; // ecx
  struct DirectUI::Value *v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  Padding = (struct tagRECT *)DirectUI::Element::GetPadding(this, &v4);
  v3 = v4;
  *a2 = *Padding;
  if ( v3 )
  {
    v4 = 0;
    DirectUI::Value::Release(v3);
  }
}
