/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AAE?AUtagPOINT@@ABUCPoint@Geometry@@@Z @ 0x102B7A79
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B77F0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x103E1BD3 (-DUI_GetElementExtent@@YG-AUtagSIZE@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YG?AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x103E1CA1 (-DUI_GetLocation@@YG-AUtagPOINT@@PAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_GetPadding@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1CD5 (-DUI_GetPadding@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 */

const struct Geometry::CPoint *__thiscall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        int *a3)
{
  DirectUI::Element *v3; // edi
  int v4; // ebx
  int v5; // esi
  struct tagSIZE ElementExtent; // kr00_8
  LONG v7; // ecx
  struct tagSIZE v8; // kr08_8
  CAppListTileRearrangeBehavior *v9; // edi
  int v10; // edx
  int v11; // ecx
  __int64 Location; // kr10_8
  __int64 v13; // rax
  const struct Geometry::CPoint *result; // eax
  struct DirectUI::Element *v15; // [esp+0h] [ebp-3Ch]
  struct DirectUI::Element *v16; // [esp+0h] [ebp-3Ch]
  _DWORD v17[2]; // [esp+Ch] [ebp-30h] BYREF
  int v18; // [esp+14h] [ebp-28h]
  int v19; // [esp+18h] [ebp-24h]
  LONG cy; // [esp+1Ch] [ebp-20h]
  int v21; // [esp+20h] [ebp-1Ch]
  LONG cx; // [esp+24h] [ebp-18h]
  LONG v23; // [esp+2Ch] [ebp-10h]
  CAppListTileRearrangeBehavior *v24; // [esp+30h] [ebp-Ch]
  DirectUI::Element *v25; // [esp+34h] [ebp-8h]
  char v26; // [esp+3Bh] [ebp-1h]

  v3 = (DirectUI::Element *)*((_DWORD *)this + 7);
  v4 = *a3;
  v5 = a3[1];
  v24 = this;
  v25 = v3;
  ElementExtent = DUI_GetElementExtent(v15);
  cy = ElementExtent.cy;
  cx = ElementExtent.cx;
  DirectUI::Element::GetParent(v3);
  v8 = DUI_GetElementExtent(v16);
  v7 = v8.cy;
  v21 = v8.cx;
  v17[0] = 0;
  v23 = v8.cy;
  v17[1] = 0;
  v18 = 0;
  v19 = 0;
  v9 = v24;
  v26 = *((_BYTE *)v24 + 32);
  if ( v26 )
  {
    DUI_GetPadding(v25, v17);
    v7 = v23;
    v26 = *((_BYTE *)v9 + 32);
  }
  v10 = v18 - cx + v21;
  cx = v10;
  v21 = -v17[0];
  if ( v4 >= -v17[0] )
  {
    if ( v4 > v10 )
      v4 = v10;
  }
  else
  {
    v4 = -v17[0];
  }
  v11 = v7 - cy;
  if ( v5 >= 0 )
  {
    if ( v5 > v11 )
      v5 = v11;
  }
  else
  {
    v5 = 0;
  }
  if ( v26 )
  {
    Location = DUI_GetLocation(v25);
    cy = HIDWORD(Location);
    v13 = DUI_GetLocation(*((_DWORD *)v24 + 28));
    BYTE1(v13) = (_DWORD)Location == v21 || (_DWORD)Location == cx;
    LOBYTE(v13) = cy == HIDWORD(v13);
    if ( BYTE1(v13) )
    {
      if ( cy != HIDWORD(v13) )
      {
LABEL_23:
        v4 = Location;
        goto LABEL_24;
      }
      if ( v5 != cy && v4 != (_DWORD)Location )
        LOBYTE(v13) = 0;
    }
    else
    {
      v5 = cy;
    }
    if ( !(_BYTE)v13 )
      goto LABEL_23;
  }
LABEL_24:
  result = a2;
  *((_DWORD *)a2 + 1) = v5;
  *(_DWORD *)a2 = v4;
  return result;
}
