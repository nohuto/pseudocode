/*
 * XREFs of ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x69CF1FAE
 * Callers:
 *     ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x69CF1FAE (-DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z.c)
 *     ?DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z @ 0x69CF203E (-DUI_MapElementRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagRECT@@PAU4@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 *     ?DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z @ 0x69CF1FAE (-DUI_MapElementPoint@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PBUtagPOINT@@PAU4@@Z.c)
 */

struct DirectUI::Element *__fastcall DUI_MapElementPoint(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  DirectUI::Element *v5; // edi
  struct DirectUI::Element *result; // eax
  const struct tagPOINT *Location; // eax
  LONG x; // esi
  LONG y; // edi
  DirectUI::Element *v10; // ecx
  int v11; // [esp+Ch] [ebp-10h] BYREF
  struct DirectUI::Element *v12; // [esp+10h] [ebp-Ch]
  DirectUI::Element *v13; // [esp+14h] [ebp-8h]
  struct DirectUI::Value *v14; // [esp+18h] [ebp-4h] BYREF

  v5 = a2;
  v13 = a1;
  v12 = a2;
  *a5 = *a4;
  result = (struct DirectUI::Element *)a4[1];
  a5[1] = result;
  while ( a1 && a1 != v5 )
  {
    v14 = 0;
    Location = DirectUI::Element::GetLocation(a1, &v14);
    x = Location->x;
    y = Location->y;
    CValuePtr::~CValuePtr(&v14);
    v10 = v13;
    *a5 += x;
    a5[1] += y;
    result = DirectUI::Element::GetParent(v10);
    v5 = v12;
    a1 = result;
    v13 = result;
  }
  if ( v5 )
  {
    if ( a1 != v5 )
    {
      v11 = 0;
      v12 = 0;
      DUI_MapElementPoint(v5, 0, 1, &v11, &v11);
      *a5 -= v11;
      result = v12;
      a5[1] -= v12;
    }
  }
  return result;
}
