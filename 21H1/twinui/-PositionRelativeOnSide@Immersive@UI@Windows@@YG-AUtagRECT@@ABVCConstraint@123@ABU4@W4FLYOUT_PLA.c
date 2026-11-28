/*
 * XREFs of ?PositionRelativeOnSide@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDCDD
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F (-QueryRelativePosition@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EDBE4 (-HorizontallyCenterRect@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@@Z.c)
 *     ?IsContainedInRect@Immersive@UI@Windows@@YG_NABVCConstraint@123@ABUtagRECT@@@Z @ 0x103EDC18 (-IsContainedInRect@Immersive@UI@Windows@@YG_NABVCConstraint@123@ABUtagRECT@@@Z.c)
 *     ?MoveNearRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABU4@0W4FLYOUT_PLACEMENT@@@Z @ 0x103EDC7C (-MoveNearRect@Immersive@UI@Windows@@YG-AUtagRECT@@ABU4@0W4FLYOUT_PLACEMENT@@@Z.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EE078 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EE132 (-VerticallyCenterRect@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@@Z.c)
 */

struct tagRECT *__fastcall Windows::UI::Immersive::PositionRelativeOnSide(
        _DWORD *a1,
        LONG *a2,
        struct tagRECT *a3,
        int a4,
        _DWORD *a5)
{
  LPRECT v5; // eax
  struct tagRECT *v7; // [esp+0h] [ebp-54h]
  const struct Windows::UI::Immersive::CConstraint *v8; // [esp+4h] [ebp-50h]
  const struct tagRECT *v9; // [esp+8h] [ebp-4Ch]
  tagRECT rc; // [esp+10h] [ebp-44h] BYREF
  tagRECT v11; // [esp+20h] [ebp-34h] BYREF
  _DWORD *v12; // [esp+34h] [ebp-20h]
  _DWORD *v13; // [esp+38h] [ebp-1Ch]
  tagRECT v14; // [esp+3Ch] [ebp-18h] BYREF

  v12 = a5;
  v13 = a1;
  a3->left = 0;
  a3->top = 0;
  a3->right = 0;
  a3->bottom = 0;
  if ( a4 >= 0 )
  {
    if ( a4 <= 2 )
    {
      v14 = *Windows::UI::Immersive::MoveNearRect(a2, a1, &v11, a4);
      v5 = Windows::UI::Immersive::HorizontallyCenterRect(&v14, v13, &rc, v7, v8, v9);
    }
    else
    {
      if ( a4 > 4 )
        goto LABEL_7;
      v14 = *Windows::UI::Immersive::MoveNearRect(a2, a1, &rc, a4);
      v5 = Windows::UI::Immersive::VerticallyCenterRect(&v11, v7, v8, v9);
    }
    a3->left = v5->left;
    a3->top = v5->top;
    a3->right = v5->right;
    a3->bottom = v5->bottom;
  }
LABEL_7:
  if ( !Windows::UI::Immersive::IsContainedInRect(v12, a3) )
    *a3 = *Windows::UI::Immersive::ShiftRectIntoContainer((Windows::UI::Immersive *)&v11, v7, v8, v9);
  return a3;
}
