/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800619A0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18001C2D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800357E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18003FB10 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180050B60 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180060B70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180061830 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800CA380 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800D5B70 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$0 @ 0x18015F242 (_CListViewHost--SetItemCollection_--_1_--dtor$0.c)
 *     _CListViewHost::OnSettingsChanged_::_1_::dtor$0 @ 0x18015F598 (_CListViewHost--OnSettingsChanged_--_1_--dtor$0.c)
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$0 @ 0x18015FA44 (_CListViewHost--_OnWinIniChange_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$2 @ 0x1801602DC (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$2.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180211D90 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     _CDefView::SelectAndPositionItems_::_1_::dtor$0 @ 0x180212013 (_CDefView--SelectAndPositionItems_--_1_--dtor$0.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18044EB40 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     _CListViewHost::OnItemsAdded_::_1_::dtor$0 @ 0x18044ED51 (_CListViewHost--OnItemsAdded_--_1_--dtor$0.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18044EE30 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$1 @ 0x18044F065 (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BatchPositionChangesHelper::~BatchPositionChangesHelper(BatchPositionChangesHelper *this)
{
  BatchPositionChangesHelper *v1; // rdx
  __int64 *v2; // rbx
  __int64 v3; // rcx

  v1 = this;
  v2 = (__int64 *)((char *)this + 8);
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    LOBYTE(v1) = *(_BYTE *)v1;
    (*(void (__fastcall **)(__int64, BatchPositionChangesHelper *))(*(_QWORD *)v3 + 48LL))(v3, v1);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
}
