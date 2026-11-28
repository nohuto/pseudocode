/*
 * XREFs of ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18004ADAC
 * Callers:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18004ACF0 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x180205F40 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180217538 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180218BC8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18004ADF0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18004D3A4 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetArrangeMode(CDefView *a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)CDefView::_IsViewStacked(a1) )
    return 2;
  else
    return CDefView::IsGroupView((CDefView *)(v1 + 400)) != 0;
}
