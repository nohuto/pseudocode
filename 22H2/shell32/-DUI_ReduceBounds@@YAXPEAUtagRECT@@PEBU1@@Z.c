/*
 * XREFs of ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180581270
 * Callers:
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805812C4 (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_ReduceBounds(struct tagRECT *a1, const struct tagRECT *a2)
{
  LONG v4; // ecx
  LONG right; // eax
  LONG v6; // eax
  LONG v7; // edx
  LONG bottom; // eax
  LONG v9; // eax

  v4 = a2->left + a1->left;
  right = a1->right;
  a1->left = v4;
  if ( v4 <= right )
  {
    v6 = right - a2->right;
    if ( v6 < v4 )
      v6 = v4;
    a1->right = v6;
  }
  else
  {
    a1->left = right;
  }
  v7 = a1->top + a2->top;
  bottom = a1->bottom;
  a1->top = v7;
  if ( v7 <= bottom )
  {
    v9 = bottom - a2->bottom;
    if ( v9 < v7 )
      v9 = v7;
    a1->bottom = v9;
  }
  else
  {
    a1->top = bottom;
  }
}
