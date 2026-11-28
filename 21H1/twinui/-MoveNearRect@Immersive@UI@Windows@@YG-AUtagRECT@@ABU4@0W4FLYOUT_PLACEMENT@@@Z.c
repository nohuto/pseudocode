/*
 * XREFs of ?MoveNearRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABU4@0W4FLYOUT_PLACEMENT@@@Z @ 0x103EDC7C
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDCDD (-PositionRelativeOnSide@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLA.c)
 * Callees:
 *     <none>
 */

LPRECT __fastcall Windows::UI::Immersive::MoveNearRect(LONG *a1, _DWORD *a2, LPRECT lprc, int a4)
{
  int v4; // eax
  int v6; // ecx

  v4 = 0;
  v6 = 0;
  if ( a4 >= 0 )
  {
    if ( a4 <= 1 )
    {
      v6 = a2[1] - a1[3];
    }
    else
    {
      switch ( a4 )
      {
        case 2:
          v6 = a2[3] - a1[1];
          break;
        case 3:
          v4 = *a2 - a1[2];
          break;
        case 4:
          v4 = a2[2] - *a1;
          break;
      }
    }
  }
  lprc->left = *a1;
  lprc->top = a1[1];
  lprc->right = a1[2];
  lprc->bottom = a1[3];
  OffsetRect(lprc, v4, v6);
  return lprc;
}
