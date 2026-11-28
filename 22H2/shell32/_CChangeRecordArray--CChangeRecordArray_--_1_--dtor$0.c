/*
 * XREFs of _CChangeRecordArray::CChangeRecordArray_::_1_::dtor$0 @ 0x18047C351
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CChangeRecordArray::CChangeRecordArray_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 48) + 24LL),
    a2,
    a3,
    a4);
}
