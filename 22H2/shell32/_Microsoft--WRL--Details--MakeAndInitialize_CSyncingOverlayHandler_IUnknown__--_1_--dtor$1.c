/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CSyncingOverlayHandler_IUnknown__::_1_::dtor$1 @ 0x180414149
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CSyncingOverlayHandler_IUnknown__::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    *(LPWSTR *)(a2 + 64),
    *(_QWORD *)(a2 + 56),
    a3,
    a4);
}
