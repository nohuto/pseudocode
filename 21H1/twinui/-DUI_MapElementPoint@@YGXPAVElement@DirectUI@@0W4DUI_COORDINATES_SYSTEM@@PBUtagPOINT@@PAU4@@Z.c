/*
 * XREFs of ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x103E1D7A
 * Callers:
 *     ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x103E1D7A (-DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z.c)
 *     ?DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z @ 0x103E1DF0 (-DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z.c)
 * Callees:
 *     ?DUI_GetLocation@@YG?AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x103E1CA1 (-DUI_GetLocation@@YG-AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x103E1D7A (-DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z.c)
 */

struct DirectUI::Element *__fastcall DUI_MapElementPoint(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  struct DirectUI::Element *result; // eax
  int v7; // edx
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::Element *v9; // [esp+10h] [ebp-8h]
  DirectUI::Element *v10; // [esp+14h] [ebp-4h]

  v10 = a2;
  *a5 = *a4;
  result = (struct DirectUI::Element *)a4[1];
  a5[1] = result;
  while ( a1 && a1 != a2 )
  {
    *a5 += DUI_GetLocation(a1);
    a5[1] += v7;
    result = DirectUI::Element::GetParent(a1);
    a2 = v10;
    a1 = result;
  }
  if ( a2 )
  {
    if ( a1 != a2 )
    {
      v8 = 0;
      v9 = 0;
      DUI_MapElementPoint(v10, 0, 1, &v8, &v8);
      *a5 -= v8;
      result = v9;
      a5[1] -= v9;
    }
  }
  return result;
}
