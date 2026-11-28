/*
 * XREFs of ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CG?AUtagRECT@@ABU2@W4Placement@Popups@UI@Windows@@PAUHWND__@@@Z @ 0x10247654 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CG-AUtagRECT@@ABU2@W4Placement@Popups@UI@Wi.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YG_NABVCConstraint@123@ABUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDAA1 (-CanPositionRelativeOnSide@Immersive@UI@Windows@@YG_NABVCConstraint@123@ABUtagRECT@@W4FLYOUT_PLA.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EDBE4 (-HorizontallyCenterRect@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@@Z.c)
 *     ?IsLefthandedUser@Immersive@UI@Windows@@YGHXZ @ 0x103EDC53 (-IsLefthandedUser@Immersive@UI@Windows@@YGHXZ.c)
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDCDD (-PositionRelativeOnSide@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLA.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EE078 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EE132 (-VerticallyCenterRect@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@@Z.c)
 */

tagRECT *__fastcall Windows::UI::Immersive::QueryRelativePosition(
        tagRECT *a1,
        LONG *a2,
        tagRECT *a3,
        int *a4,
        int a5,
        int *a6)
{
  int v6; // ebx
  LONG v7; // edi
  LONG v8; // esi
  int v9; // esi
  LONG *v10; // edx
  struct tagRECT *v11; // eax
  char v12; // dl
  int v13; // edi
  LONG *v14; // edx
  struct tagRECT *v15; // esi
  int v16; // eax
  int v17; // edi
  LONG *v18; // edx
  LONG *v19; // edx
  LONG left; // eax
  tagRECT *v21; // eax
  LONG top; // eax
  LONG *p_top; // esi
  int v25; // [esp-4h] [ebp-84h]
  struct tagRECT *v26; // [esp+0h] [ebp-80h]
  const struct Windows::UI::Immersive::CConstraint *v27; // [esp+4h] [ebp-7Ch]
  const struct tagRECT *v28; // [esp+8h] [ebp-78h]
  tagRECT v29; // [esp+10h] [ebp-70h] BYREF
  LONG v30; // [esp+24h] [ebp-5Ch]
  int v31[4]; // [esp+28h] [ebp-58h] BYREF
  LONG *v32; // [esp+38h] [ebp-48h]
  int v33; // [esp+3Ch] [ebp-44h]
  int v34; // [esp+40h] [ebp-40h]
  int v35; // [esp+44h] [ebp-3Ch]
  tagRECT v36; // [esp+48h] [ebp-38h] BYREF
  char v37; // [esp+59h] [ebp-27h]
  char v38; // [esp+5Ah] [ebp-26h]
  char v39; // [esp+5Bh] [ebp-25h]
  tagRECT v40; // [esp+5Ch] [ebp-24h] BYREF
  tagRECT rc; // [esp+6Ch] [ebp-14h] BYREF

  v34 = (int)a4;
  v6 = 1;
  v32 = a2;
  v33 = a5;
  if ( !a5 )
    v33 = 1;
  rc = *a1;
  InflateRect(&rc, -5, -5);
  v7 = *v32;
  v8 = v32[1];
  v30 = v7;
  v32 = (LONG *)v8;
  if ( v7 > rc.right - rc.left )
  {
    v7 = rc.right - rc.left;
    v30 = rc.right - rc.left;
  }
  if ( v8 > rc.bottom - rc.top )
  {
    v8 = rc.bottom - rc.top;
    v32 = (LONG *)(rc.bottom - rc.top);
  }
  v40.left = 0;
  v40.top = 0;
  v40.right = v7;
  v31[0] = *(_DWORD *)v34;
  v31[2] = *(_DWORD *)(v34 + 8);
  v31[1] = *(_DWORD *)(v34 + 4);
  v31[3] = *(_DWORD *)(v34 + 12);
  a3->left = 0;
  v40.bottom = v8;
  v9 = v33;
  a3->top = 0;
  a3->right = 0;
  a3->bottom = 0;
  if ( !Windows::UI::Immersive::CanPositionRelativeOnSide(v31, &v40, v9, &rc) )
  {
    v12 = 0;
    v38 = 0;
    v39 = 0;
    v13 = 1;
    v35 = 1;
    v34 = 4;
    switch ( v9 )
    {
      case 1:
        v25 = 2;
        v12 = 1;
        v39 = 1;
        break;
      case 2:
        v12 = 1;
        v35 = 1;
        v39 = 1;
        goto LABEL_19;
      case 3:
        v13 = 4;
        v38 = 1;
LABEL_18:
        v35 = v13;
LABEL_19:
        v37 = v12;
        if ( Windows::UI::Immersive::CanPositionRelativeOnSide(v31, &v40, v13, &rc) )
        {
          v15 = Windows::UI::Immersive::PositionRelativeOnSide(v31, v14, &v29, v13, &rc);
          v16 = v35;
          goto LABEL_48;
        }
        if ( v9 == 3 || (v17 = 4, v9 == 4) )
        {
          v17 = 1;
          v39 = 1;
        }
        else
        {
          if ( Windows::UI::Immersive::IsLefthandedUser() )
            goto LABEL_27;
          v17 = 3;
          v38 = 1;
        }
        v34 = v17;
LABEL_27:
        if ( Windows::UI::Immersive::CanPositionRelativeOnSide(v31, &v40, v17, &rc) )
        {
          v15 = Windows::UI::Immersive::PositionRelativeOnSide(v31, v18, &v29, v17, &rc);
          v16 = v34;
          goto LABEL_48;
        }
        if ( v39 )
        {
          if ( v37 )
            v6 = (v38 != 0) + 3;
          else
            v6 = 2;
        }
        if ( Windows::UI::Immersive::CanPositionRelativeOnSide(v31, &v40, v6, &rc) )
        {
          v15 = Windows::UI::Immersive::PositionRelativeOnSide(v31, v19, &v29, v6, &rc);
          v16 = v6;
          goto LABEL_48;
        }
        if ( v9 == 1 )
        {
          top = rc.top;
        }
        else
        {
          if ( v9 != 2 )
          {
            if ( v9 == 3 )
            {
              left = rc.left;
            }
            else
            {
              if ( v9 != 4 )
              {
LABEL_46:
                v11 = Windows::UI::Immersive::ShiftRectIntoContainer((Windows::UI::Immersive *)&v29, v26, v27, v28);
                goto LABEL_47;
              }
              left = rc.right - v30;
            }
            v36 = v40;
            OffsetRect(&v36, left, 0);
            *a3 = v36;
            v21 = Windows::UI::Immersive::VerticallyCenterRect(&v29, v26, v27, v28);
LABEL_45:
            v36 = *v21;
            *a3 = v36;
            goto LABEL_46;
          }
          top = rc.bottom - (_DWORD)v32;
        }
        v36 = v40;
        OffsetRect(&v36, 0, top);
        *a3 = v36;
        v21 = Windows::UI::Immersive::HorizontallyCenterRect(a3, v31, &v29, v26, v27, v28);
        goto LABEL_45;
      case 4:
        v25 = 3;
        v38 = 1;
        break;
      default:
        goto LABEL_19;
    }
    v13 = v25;
    goto LABEL_18;
  }
  v11 = Windows::UI::Immersive::PositionRelativeOnSide(v31, v10, &v29, v9, &rc);
LABEL_47:
  v15 = v11;
  v16 = v33;
LABEL_48:
  v36.left = v15->left;
  p_top = &v15->top;
  v36.top = *p_top++;
  v36.right = *p_top;
  v36.bottom = p_top[1];
  *a3 = v36;
  if ( a6 )
    *a6 = v16;
  return a3;
}
