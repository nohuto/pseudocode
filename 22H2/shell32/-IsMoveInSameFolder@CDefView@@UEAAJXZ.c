/*
 * XREFs of ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18020CF30
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180207B44 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180208244 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18020C840 (-IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJXZ @ 0x18020C850 (-IsDropOnSource@CDefView@@UEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18021704C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802207A8 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18003D294 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180209770 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CDefView::IsMoveInSameFolder(CDefView *this)
{
  unsigned int v2; // ebx
  struct _tagpropertykey v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 198) & 0x104) == 0x104
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 151), 1LL)
    && ((int)CDefView::GetGroupBy(this, &v4, 0LL) < 0
     || !(unsigned int)operator==((__int64)&v4, (__int64)&PKEY_ItemSearchLocation)) )
  {
    v2 = 0;
  }
  if ( (*((_BYTE *)this + 792) & 1) != 0 )
    v2 &= -(*((_QWORD *)this + 86) != 0LL);
  return v2;
}
