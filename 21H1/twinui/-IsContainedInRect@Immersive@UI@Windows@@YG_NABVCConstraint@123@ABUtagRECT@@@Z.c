/*
 * XREFs of ?IsContainedInRect@Immersive@UI@Windows@@YG_NABVCConstraint@123@ABUtagRECT@@@Z @ 0x103EDC18
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDCDD (-PositionRelativeOnSide@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLA.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::UI::Immersive::IsContainedInRect(_DWORD *a1, _DWORD *a2)
{
  int v2; // esi
  char v3; // bl

  v2 = a2[2];
  v3 = 1;
  if ( *a2 > v2 || a2[1] > a2[3] )
    v3 = 0;
  if ( *a2 < *a1 || v2 > a1[2] || a2[1] < a1[1] || a2[3] > a1[3] )
    return 0;
  return v3;
}
