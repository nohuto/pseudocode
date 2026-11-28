/*
 * XREFs of ?DUI_GetBorderThickness@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1C84
 * Callers:
 *     ?DUI_GetExtentToContentMargins@@YGXPAVElement@DirectUI@@PAUtagRECT@@H@Z @ 0x69CF1E6E (-DUI_GetExtentToContentMargins@@YGXPAVElement@DirectUI@@PAUtagRECT@@H@Z.c)
 *     ?DUI_ReduceRectByPaddingAndBorders@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF2182 (-DUI_ReduceRectByPaddingAndBorders@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 */

void __thiscall DUI_GetBorderThickness(DirectUI::Element *this, struct tagRECT *a2)
{
  struct DirectUI::Value *v2; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  *a2 = *DirectUI::Element::GetBorderThickness(this, &v2);
  CValuePtr::~CValuePtr(&v2);
}
