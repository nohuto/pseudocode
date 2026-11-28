/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x1802D4CE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>(
    (wilp **)(a2 + 96),
    (struct sqlite3_stmt *)a2);
}
