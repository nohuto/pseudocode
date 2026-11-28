/*
 * XREFs of ?DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1E36
 * Callers:
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@0PAUHDC__@@@Z @ 0x69C209C1 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@0PAUHDC__@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x69CF1E0B (-DUI_GetElementExtent@@YG-AUtagSIZE@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z @ 0x69CF203E (-DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z.c)
 */

int __fastcall DUI_GetElementRelativeRect(DirectUI::Element *a1, int a2, int a3, int a4)
{
  int v6; // ecx
  _DWORD v8[2]; // [esp+8h] [ebp-10h] BYREF
  struct tagSIZE ElementExtent; // [esp+10h] [ebp-8h]

  v8[0] = 0;
  v8[1] = 0;
  ElementExtent = DUI_GetElementExtent(a1);
  return DUI_MapElementRect(a1, a2, v6, v8, a4);
}
