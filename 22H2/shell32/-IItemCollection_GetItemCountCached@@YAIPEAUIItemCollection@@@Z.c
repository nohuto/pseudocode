/*
 * XREFs of ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18005CDFC
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18001C2D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18005CE9C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18005ED80 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180060020 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800B8C78 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1800D4950 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180211D90 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18044CA90 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18044D1B0 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18044D2B0 (-GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18044EB40 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180450450 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180453B68 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IItemCollection_GetItemCountCached(struct IItemCollection *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+40h] [rbp-28h] BYREF
  int v3; // [rsp+44h] [rbp-24h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IItemCollection *, _QWORD, __int64, unsigned int *, __int64 *, int *))(*(_QWORD *)a1 + 32LL))(
      a1,
      0LL,
      1LL,
      &v2,
      &v4,
      &v3);
    return v2;
  }
  return result;
}
