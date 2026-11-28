/*
 * XREFs of ?_GetArrangeMode@CDefView@@AAE?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x699473F9
 * Callers:
 *     ?OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z @ 0x69947490 (-OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z.c)
 *     ?ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z @ 0x69A3C2C0 (-ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6 (-_IsViewStacked@CDefView@@AAEHXZ.c)
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 */

int __thiscall CDefView::_GetArrangeMode(int this)
{
  if ( CDefView::_IsViewStacked((CDefView *)this) )
    return 2;
  else
    return CDefView::IsGroupView((CDefView *)(this + 212)) != 0;
}
