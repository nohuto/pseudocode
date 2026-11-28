/*
 * XREFs of ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x69CF1E0B
 * Callers:
 *     ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AAEHXZ @ 0x69B25515 (-_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AAEHXZ.c)
 *     ?DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1E36 (-DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 */

struct tagSIZE __thiscall DUI_GetElementExtent(DirectUI::Element *this)
{
  __int64 v1; // rdi
  struct DirectUI::Value *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  v1 = (__int64)*DirectUI::Element::GetExtent(this, &v3);
  CValuePtr::~CValuePtr(&v3);
  return (struct tagSIZE)v1;
}
