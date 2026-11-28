/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801133D8
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x180162B60 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 *     _CObservableItemCollectionSink::OnItemMoved_::_1_::dtor$2 @ 0x1804013AC (_CObservableItemCollectionSink--OnItemMoved_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsAdded_::_1_::dtor$2 @ 0x18040167E (_CObservableItemCollectionSink--OnItemsAdded_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsDeleted_::_1_::dtor$2 @ 0x1804018AE (_CObservableItemCollectionSink--OnItemsDeleted_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$4 @ 0x180401BED (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 2);
}
