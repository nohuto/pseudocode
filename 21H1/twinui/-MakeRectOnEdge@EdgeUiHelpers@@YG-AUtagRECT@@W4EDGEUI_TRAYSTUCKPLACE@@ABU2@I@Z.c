/*
 * XREFs of ?MakeRectOnEdge@EdgeUiHelpers@@YG?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@ABU2@I@Z @ 0x100B9CA2
 * Callers:
 *     ?Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x100BF600 (-Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     <none>
 */

LPRECT __fastcall EdgeUiHelpers::MakeRectOnEdge(int a1, LONG *a2, LPRECT lprc, int a4)
{
  int v4; // ecx
  int v5; // ecx

  lprc->left = *a2;
  lprc->top = a2[1];
  lprc->right = a2[2];
  lprc->bottom = a2[3];
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          lprc->top = lprc->bottom - 1;
        else
          SetRectEmpty(lprc);
      }
      else
      {
        lprc->left = lprc->right - 1;
      }
    }
    else
    {
      lprc->bottom = lprc->top + 1;
    }
  }
  else
  {
    lprc->right = lprc->left + 1;
  }
  return lprc;
}
