/*
 * XREFs of _CTLTStore::s_CreateInstance_::_1_::dtor$1 @ 0x1802BCB07
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTLTStore::s_CreateInstance_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 56) + 16LL),
    a2,
    a3,
    a4);
}
