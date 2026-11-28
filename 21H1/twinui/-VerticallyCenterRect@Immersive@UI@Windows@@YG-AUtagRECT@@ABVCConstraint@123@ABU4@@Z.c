/*
 * XREFs of ?VerticallyCenterRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EE132
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDCDD (-PositionRelativeOnSide@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLA.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F (-QueryRelativePosition@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W.c)
 * Callees:
 *     <none>
 */

LPRECT __userpurge Windows::UI::Immersive::VerticallyCenterRect@<eax>(
        tagRECT *a1@<edx>,
        int a2@<ecx>,
        LPRECT lprc,
        struct tagRECT *__return_ptr retstr,
        const struct Windows::UI::Immersive::CConstraint *a5,
        const struct tagRECT *a6)
{
  int v6; // eax

  v6 = *(_DWORD *)(a2 + 4) + *(_DWORD *)(a2 + 12) - a1->bottom - a1->top;
  *lprc = *a1;
  OffsetRect(lprc, 0, v6 / 2);
  return lprc;
}
