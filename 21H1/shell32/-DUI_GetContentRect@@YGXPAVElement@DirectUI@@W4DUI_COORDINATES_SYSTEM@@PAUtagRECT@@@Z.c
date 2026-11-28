/*
 * XREFs of ?DUI_GetContentRect@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1CB1
 * Callers:
 *     ?_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA377 (-_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 *     ?DUI_GetContentStringSize@@YG?AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1CF2 (-DUI_GetContentStringSize@@YG-AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 *     ?DUI_ReduceElementBounds@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF20CF (-DUI_ReduceElementBounds@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 */

void __thiscall DUI_GetContentRect(DirectUI::Element *this, tagRECT *lprc)
{
  const struct tagSIZE *Extent; // eax
  struct DirectUI::Value *v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  Extent = DirectUI::Element::GetExtent(this, &v4);
  SetRect(lprc, 0, 0, Extent->cx, Extent->cy);
  DUI_ReduceElementBounds(this, lprc);
  CValuePtr::~CValuePtr(&v4);
}
