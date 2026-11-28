/*
 * XREFs of _CDefView::CDefView_::_1_::dtor$2 @ 0x18015F7B7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::CDefView_::_1_::dtor_2(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 64) + 744LL),
    a2,
    a3,
    a4);
}
