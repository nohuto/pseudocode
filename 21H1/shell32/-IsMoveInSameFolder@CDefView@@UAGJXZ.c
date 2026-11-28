/*
 * XREFs of ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?IsDropOnSource@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41360 (-IsDropOnSource@CDefView@@UAGJPAUIDropTarget@@@Z.c)
 *     ?IsDropOnSource@CDefView@@UAGJXZ @ 0x69A41380 (-IsDropOnSource@CDefView@@UAGJXZ.c)
 *     ?_AlterEffect@CDefView@@AAEXKPAKI@Z @ 0x69A490F8 (-_AlterEffect@CDefView@@AAEXKPAKI@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMID_CHILD@@PAK@Z @ 0x69A5096B (-_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMI.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetGroupBy@CDefView@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69A3EDF0 (-GetGroupBy@CDefView@@UAGJPAU_tagpropertykey@@PAH@Z.c)
 */

int __stdcall CDefView::IsMoveInSameFolder(CDefView *this)
{
  int v1; // esi
  struct _tagpropertykey v3; // [esp+8h] [ebp-18h] BYREF

  v1 = 1;
  if ( (*((_DWORD *)this + 112) & 0x104) == 0x104
    && !IListControl_GetItemCount(*((_DWORD *)this + 194), 1)
    && (CDefView::GetGroupBy(this, &v3, 0) < 0 || !operator==(&v3, PKEY_ItemSearchLocation)) )
  {
    v1 = 0;
  }
  if ( (*((_BYTE *)this + 448) & 1) != 0 )
    return *((_DWORD *)this + 98) != 0 ? v1 : 0;
  return v1;
}
