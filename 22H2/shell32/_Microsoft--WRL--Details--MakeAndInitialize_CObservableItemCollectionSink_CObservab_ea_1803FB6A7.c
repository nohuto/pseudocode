/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CObservableItemCollectionSink_CObservableItemCollectionSink_CObservableItemCollection___enum_ITEM_COLLECTION_FLAGS_&__::_1_::dtor$1 @ 0x1803FB6A7
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CObservableItemCollectionSink_CObservableItemCollectionSink_CObservableItemCollection___enum_ITEM_COLLECTION_FLAGS____::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    *(LPWSTR *)(a2 + 32),
    *(_QWORD *)(a2 + 64),
    a3,
    a4);
}
