/*
 * XREFs of ?ShiftRectIntoContainer@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EE078
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDCDD (-PositionRelativeOnSide@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLA.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F (-QueryRelativePosition@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W.c)
 * Callees:
 *     <none>
 */

struct tagRECT *__userpurge Windows::UI::Immersive::ShiftRectIntoContainer@<eax>(
        tagRECT *a1@<edx>,
        _DWORD *a2@<ecx>,
        Windows::UI::Immersive *this,
        struct tagRECT *__return_ptr retstr,
        const struct Windows::UI::Immersive::CConstraint *a5,
        const struct tagRECT *a6)
{
  _DWORD *v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  tagRECT rc; // [esp+10h] [ebp-14h] BYREF

  v6 = a2;
  v7 = *a2;
  *(_DWORD *)this = a1->left;
  *((_DWORD *)this + 1) = a1->top;
  *((_DWORD *)this + 2) = a1->right;
  *((_DWORD *)this + 3) = a1->bottom;
  if ( *(_DWORD *)this >= v7 )
  {
    v9 = v6[2];
    if ( *((_DWORD *)this + 2) <= v9 )
      goto LABEL_6;
    v10 = v9 - *((_DWORD *)this + 2);
    rc = *a1;
    v8 = *(_DWORD *)this + v10 - rc.left;
  }
  else
  {
    rc = *a1;
    v8 = v7 - rc.left;
  }
  OffsetRect(&rc, v8, *((_DWORD *)this + 1) - rc.top);
  v6 = a2;
  *(tagRECT *)this = rc;
LABEL_6:
  v11 = v6[1];
  if ( *((_DWORD *)this + 1) < v11 )
  {
    rc.left = *(_DWORD *)this;
    rc.top = *((_DWORD *)this + 1);
    rc.right = *((_DWORD *)this + 2);
    rc.bottom = *((_DWORD *)this + 3);
    OffsetRect(&rc, *(_DWORD *)this - rc.left, v11 - rc.top);
LABEL_10:
    *(tagRECT *)this = rc;
    return (struct tagRECT *)this;
  }
  v12 = v6[3];
  if ( *((_DWORD *)this + 3) > v12 )
  {
    v13 = v12 - *((_DWORD *)this + 3);
    rc.left = *(_DWORD *)this;
    rc.top = *((_DWORD *)this + 1);
    rc.right = *((_DWORD *)this + 2);
    rc.bottom = *((_DWORD *)this + 3);
    OffsetRect(&rc, *(_DWORD *)this - rc.left, *((_DWORD *)this + 1) + v13 - rc.top);
    goto LABEL_10;
  }
  return (struct tagRECT *)this;
}
