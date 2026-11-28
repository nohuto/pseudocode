/*
 * XREFs of ?DUI_ReduceRectByPaddingAndBorders@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF2182
 * Callers:
 *     ?DUI_ReduceElementBounds@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF20CF (-DUI_ReduceElementBounds@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetBorderThickness@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1C84 (-DUI_GetBorderThickness@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1F30 (-DUI_GetPadding@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 *     ?DUI_ReduceBounds@@YGXPAUtagRECT@@PBU1@@Z @ 0x69CF2086 (-DUI_ReduceBounds@@YGXPAUtagRECT@@PBU1@@Z.c)
 */

void __thiscall DUI_ReduceRectByPaddingAndBorders(DirectUI::Element *this, int *a2)
{
  struct tagRECT v3; // [esp+8h] [ebp-14h] BYREF

  if ( DirectUI::Element::HasBorder(this) )
  {
    DUI_GetBorderThickness(this, &v3);
    DUI_ReduceBounds(a2, &v3);
  }
  if ( DirectUI::Element::HasPadding(this) )
  {
    DUI_GetPadding(this, &v3);
    DUI_ReduceBounds(a2, &v3);
  }
}
