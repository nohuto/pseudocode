/*
 * XREFs of _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$0 @ 0x1801619A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::CDesktopBrowser_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 48) + 128LL),
    a2,
    a3,
    a4);
}
