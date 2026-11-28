/*
 * XREFs of ?DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z @ 0x103E1DF0
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1C07 (-DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x103E1D7A (-DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z.c)
 */

BOOL __fastcall DUI_MapElementRect(DirectUI::Element *a1, DirectUI::Element *a2, int a3, int *a4, tagRECT *lprc)
{
  int xLeft; // [esp+4h] [ebp-8h] BYREF
  int yTop; // [esp+8h] [ebp-4h]

  xLeft = *a4;
  yTop = a4[1];
  DUI_MapElementPoint(a1, a2, (int)a1, &xLeft, &xLeft);
  return SetRect(lprc, xLeft, yTop, xLeft + a4[2] - *a4, yTop + a4[3] - a4[1]);
}
