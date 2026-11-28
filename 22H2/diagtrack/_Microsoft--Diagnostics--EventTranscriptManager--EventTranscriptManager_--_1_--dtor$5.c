/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$5 @ 0x1802D23A6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(*(_QWORD *)(a2 + 96) + 160LL));
}
