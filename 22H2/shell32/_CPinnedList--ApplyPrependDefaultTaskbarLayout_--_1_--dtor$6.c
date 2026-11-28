/*
 * XREFs of _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$6 @ 0x1801349CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor_6(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)(a2 + 88), a2, a3, a4);
}
