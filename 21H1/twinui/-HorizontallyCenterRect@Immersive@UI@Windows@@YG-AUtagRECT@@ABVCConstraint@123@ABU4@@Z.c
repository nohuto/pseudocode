/*
 * XREFs of ?HorizontallyCenterRect@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@@Z @ 0x103EDBE4
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x103EDCDD (-PositionRelativeOnSide@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABU4@W4FLYOUT_PLA.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F (-QueryRelativePosition@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W.c)
 * Callees:
 *     <none>
 */

LPRECT __userpurge Windows::UI::Immersive::HorizontallyCenterRect@<eax>(
        _DWORD *a1@<edx>,
        _DWORD *a2@<ecx>,
        LPRECT lprc,
        struct tagRECT *__return_ptr retstr,
        const struct Windows::UI::Immersive::CConstraint *a5,
        const struct tagRECT *a6)
{
  int v6; // eax

  v6 = *a2 + a2[2] - a1[2] - *a1;
  *lprc = *(tagRECT *)a1;
  OffsetRect(lprc, v6 / 2, 0);
  return lprc;
}
