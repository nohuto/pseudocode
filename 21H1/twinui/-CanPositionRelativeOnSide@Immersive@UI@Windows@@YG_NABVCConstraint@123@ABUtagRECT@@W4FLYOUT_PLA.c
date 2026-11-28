/*
 * XREFs of ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YG_NABVCConstraint@123@ABUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDAA1
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F (-QueryRelativePosition@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::UI::Immersive::CanPositionRelativeOnSide(int *a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int v5; // esi
  int v6; // edi
  char v7; // cl
  _DWORD *v8; // eax
  int v9; // esi
  int v10; // edi

  v5 = 0;
  v6 = 0;
  v7 = 1;
  if ( a3 < 0 )
    goto LABEL_12;
  if ( a3 <= 1 )
  {
    v8 = a4;
    v9 = a1[1];
    v10 = a4[2];
    goto LABEL_10;
  }
  switch ( a3 )
  {
    case 2:
      v6 = a4[2] - *a4;
      v5 = a4[3] - a1[3];
      break;
    case 3:
      v8 = a4;
      v10 = *a1;
      v9 = a4[3];
LABEL_10:
      v6 = v10 - *v8;
      goto LABEL_11;
    case 4:
      v8 = a4;
      v6 = a4[2] - a1[2];
      v9 = a4[3];
LABEL_11:
      v5 = v9 - v8[1];
      break;
  }
LABEL_12:
  if ( v6 < a2[2] - *a2 || v5 < a2[3] - a2[1] )
    return 0;
  return v7;
}
