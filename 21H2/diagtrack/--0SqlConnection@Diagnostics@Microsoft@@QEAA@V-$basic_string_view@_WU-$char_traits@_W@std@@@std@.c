/*
 * XREFs of ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18011DA38
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18011D5D4 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801F577C (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002BA00 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180040E3C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180040EF4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180051A70 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800530C0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0480 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800E0278 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1801295B4 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18013D410 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$?9DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD@Z @ 0x180169B6C (--$-9DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA_NAEBV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1801F8098 (-Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SqlConnection(__int64 a1, __m128i *a2, _BYTE *a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int64 *appended; // rax
  wchar_t *v9; // rdx
  __int64 *v10; // rax
  char **v11; // rcx
  unsigned int v12; // eax
  int v13; // eax
  char **v14; // rax
  __int64 *v15; // rax
  char **v16; // rcx
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  __int64 **v21; // rax
  __int64 v22; // rax
  void **v23; // rax
  int *v24; // rax
  struct sqlite3_stmt *v25; // rdx
  const char *v27; // [rsp+28h] [rbp-81h]
  __m128i v28; // [rsp+30h] [rbp-79h] BYREF
  __m128i v29; // [rsp+40h] [rbp-69h] BYREF
  __int64 v30; // [rsp+50h] [rbp-59h]
  _BYTE v31[32]; // [rsp+58h] [rbp-51h] BYREF
  char *v32[3]; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v33; // [rsp+90h] [rbp-19h]
  char *Src[3]; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp+7h]
  int v36[2]; // [rsp+C8h] [rbp+1Fh] BYREF
  unsigned __int64 v37; // [rsp+E0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v30 = a1;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 32), a2);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( a2->m128i_i64[1] )
  {
    v28 = *a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v28, v6, v7);
    v9 = word_1802F4BE8;
    if ( !a3[2] )
      v9 = L"\\EventStore.db";
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, v9);
  }
  if ( a3[1] )
  {
    v14 = Src;
    if ( v35 >= 8 )
      v14 = (char **)Src[0];
    v28.m128i_i64[0] = (__int64)v14;
    v28.m128i_i64[1] = (__int64)Src[2];
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v32, (__int64)&v28);
    v15 = &qword_180392D20;
    v16 = v32;
    if ( a3[3] )
    {
      if ( (unsigned __int64)qword_180392D38 >= 0x10 )
        v15 = (__int64 *)qword_180392D20;
      v28.m128i_i64[0] = (__int64)v15;
      v28.m128i_i64[1] = qword_180392D30;
      if ( v33 >= 0x10 )
        v16 = (char **)v32[0];
      v19 = sqlite3_open_v2(v16, a1, 1LL);
      v20 = Microsoft::Diagnostics::VerifySqlCall(v19, v28.m128i_i64);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x10A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          (const char *)(unsigned int)v20);
    }
    else
    {
      if ( (unsigned __int64)qword_180392D38 >= 0x10 )
        v15 = (__int64 *)qword_180392D20;
      v28.m128i_i64[0] = (__int64)v15;
      v28.m128i_i64[1] = qword_180392D30;
      if ( v33 >= 0x10 )
        v16 = (char **)v32[0];
      v17 = sqlite3_open(v16, a1);
      v18 = Microsoft::Diagnostics::VerifySqlCall(v17, v28.m128i_i64);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x106,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          (const char *)(unsigned int)v18);
        __debugbreak();
      }
    }
    std::string::_Tidy_deallocate(v32);
  }
  else
  {
    if ( a3[3] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x80004001LL);
      __debugbreak();
    }
    v10 = &qword_180392D20;
    if ( (unsigned __int64)qword_180392D38 >= 0x10 )
      v10 = (__int64 *)qword_180392D20;
    v28.m128i_i64[0] = (__int64)v10;
    v28.m128i_i64[1] = qword_180392D30;
    v11 = Src;
    if ( v35 >= 8 )
      v11 = (char **)Src[0];
    v12 = sqlite3_open16(v11, a1);
    v13 = Microsoft::Diagnostics::VerifySqlCall(v12, v28.m128i_i64);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
  }
  if ( a2->m128i_i64[1] && !*a3 )
  {
    v28.m128i_i64[0] = (__int64)"PRAGMA quick_check;";
    v28.m128i_i64[1] = 19LL;
    v29 = v28;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v28, (_QWORD *)a1, (__int64)&v29);
    v21 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(&v28, v32);
    v22 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v21, (__int64)v31);
    v23 = (void **)Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v22, &v29);
    std::string::string(v36, v23);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v31);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
    if ( (unsigned __int8)std::operator!=<char>(v36, "ok") )
    {
      v24 = v36;
      if ( v37 >= 0x10 )
        LODWORD(v24) = v36[0];
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x115,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)0x87C52301LL,
        (int)v24,
        v27);
    }
    std::string::_Tidy_deallocate((char **)v36);
    wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
      (wilp **)&v28,
      v25);
  }
  std::wstring::_Tidy_deallocate(Src);
  return a1;
}
