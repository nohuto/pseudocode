/*
 * XREFs of ?DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1C07
 * Callers:
 *     ?DUI_GetRootRelativeBounds@@YGJPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1D0B (-DUI_GetRootRelativeBounds@@YGJPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x103E1BD3 (-DUI_GetElementExtent@@YG-AUtagSIZE@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z @ 0x103E1DF0 (-DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z.c)
 */

int __fastcall DUI_GetElementRelativeRect(DirectUI::Element *a1, int a2, int a3, int a4)
{
  int v6; // edx
  int v7; // ecx
  _DWORD v9[4]; // [esp+8h] [ebp-10h] BYREF

  v9[0] = 0;
  v9[1] = 0;
  v9[2] = DUI_GetElementExtent(a1);
  v9[3] = v6;
  return DUI_MapElementRect(a1, a2, v7, v9, a4);
}
