/*
 * XREFs of ?DUI_ReduceBounds@@YGXPAUtagRECT@@PBU1@@Z @ 0x69CF2086
 * Callers:
 *     ?DUI_ReduceElementBounds@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF20CF (-DUI_ReduceElementBounds@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 *     ?DUI_ReduceRectByPaddingAndBorders@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF2182 (-DUI_ReduceRectByPaddingAndBorders@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_ReduceBounds(int *a1, _DWORD *a2)
{
  int v3; // ecx
  int v4; // eax
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // eax

  v3 = *a2 + *a1;
  v4 = a1[2];
  *a1 = v3;
  if ( v3 <= v4 )
  {
    v5 = v4 - a2[2];
    a1[2] = v5;
    if ( v5 < v3 )
      a1[2] = v3;
  }
  else
  {
    *a1 = v4;
  }
  v6 = a1[1] + a2[1];
  v7 = a1[3];
  a1[1] = v6;
  if ( v6 <= v7 )
  {
    v8 = v7 - a2[3];
    a1[3] = v8;
    if ( v8 < v6 )
      a1[3] = v6;
  }
  else
  {
    a1[1] = v7;
  }
}
