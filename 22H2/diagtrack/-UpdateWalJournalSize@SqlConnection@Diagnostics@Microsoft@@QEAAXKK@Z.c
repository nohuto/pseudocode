/*
 * XREFs of ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18011DC40
 * Callers:
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18011DB88 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801437C0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180040DAC (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180040E64 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180052CA8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052D60 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180053020 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180079A20 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180079AF0 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180082608 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180082F50 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  struct sqlite3_stmt *v13; // rdx
  struct sqlite3_stmt *v14; // rdx
  __int64 *v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h]
  struct sqlite3_stmt *v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-B8h]
  struct sqlite3_stmt *v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-A8h]
  _QWORD v21[3]; // [rsp+60h] [rbp-A0h] BYREF
  char v22; // [rsp+78h] [rbp-88h]
  _BYTE v23[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v24[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[232]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v26[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v27[8]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v28[232]; // [rsp+198h] [rbp+98h] BYREF
  char *v29[3]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v30; // [rsp+298h] [rbp+198h]

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v26);
  v6 = std::operator<<<std::char_traits<char>>((__int64)v27, (__int64)"PRAGMA journal_size_limit = ");
  v7 = std::ostream::operator<<(v6, a2);
  std::operator<<<std::char_traits<char>>(v7, (__int64)";");
  std::stringbuf::str((__int64)v28, v29);
  v8 = (__int64 *)v29;
  if ( v30 >= 0x10 )
    v8 = (__int64 *)v29[0];
  v15 = v8;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_BYTE *)v8 + v10) );
  v16 = v10;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v19, this, (__int64)&v15);
  std::string::_Tidy_deallocate(v29);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)&v15,
    v19,
    v20);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(&v15, (__int64)v21);
  if ( v22 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v15);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v23);
  v11 = std::operator<<<std::char_traits<char>>((__int64)v24, (__int64)"PRAGMA wal_autocheckpoint = ");
  std::ostream::operator<<(v11, a3);
  std::stringbuf::str((__int64)v25, v29);
  v12 = (__int64 *)v29;
  if ( v30 >= 0x10 )
    v12 = (__int64 *)v29[0];
  v15 = v12;
  do
    ++v9;
  while ( *((_BYTE *)v12 + v9) );
  v16 = v9;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v17, this, (__int64)&v15);
  std::string::_Tidy_deallocate(v29);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)&v15,
    v17,
    v18);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(&v15, (__int64)v21);
  if ( v22 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v15);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v17,
    v13);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v23);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v19,
    v14);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v26);
}
