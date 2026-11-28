/*
 * XREFs of _CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor$1 @ 0x1803D2E8B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 48) + 32LL),
    a2,
    a3,
    a4);
}
