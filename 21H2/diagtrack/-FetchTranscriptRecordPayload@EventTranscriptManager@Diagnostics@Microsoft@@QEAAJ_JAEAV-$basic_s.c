/*
 * XREFs of ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ_JAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18026A584
 * Callers:
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX_JPEAPEB_W@Z @ 0x1801CA518 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX_JPEAPEB_W@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800519EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180052D48 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800530C0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18007A5F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099A20 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0480 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1801295B4 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180264400 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180264D00 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026BEE0 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026F5D0 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload(
        int **this,
        __int64 a2,
        __int64 a3)
{
  int ApiConnection; // eax
  unsigned int v6; // ebx
  std::_Mutex_base *v8; // rbx
  __int64 *v9; // rax
  int Statements; // eax
  unsigned int v11; // esi
  int *v12; // rdi
  __int64 v13; // r8
  _BYTE *v14; // rdx
  char **v15; // rax
  __int64 v16; // rax
  int v17[4]; // [rsp+40h] [rbp-108h] BYREF
  char *v18; // [rsp+60h] [rbp-E8h]
  __int64 *v19[3]; // [rsp+68h] [rbp-E0h] BYREF
  char v20; // [rsp+80h] [rbp-C8h]
  _BYTE v21[56]; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-88h] BYREF
  char *v23[4]; // [rsp+D0h] [rbp-78h] BYREF
  char *v24[4]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v6 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    v8 = (std::_Mutex_base *)(this + 287);
    v18 = (char *)(this + 287);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 287));
    v9 = &qword_180392EC8;
    if ( (unsigned __int64)qword_180392EE0 >= 8 )
      v9 = (__int64 *)qword_180392EC8;
    *(_QWORD *)v17 = v9;
    *(_QWORD *)&v17[2] = qword_180392ED8;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v21,
      (__int64)this,
      2,
      0,
      (__int128 *)v17,
      0,
      0);
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
    v11 = Statements;
    if ( Statements >= 0 )
    {
      v12 = this[300];
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v17,
        *(struct sqlite3_stmt **)v12,
        v12[2]);
      Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v17, (__int64)v19);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v17);
      if ( v20 )
      {
        v14 = (_BYTE *)*Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v19, &v22, v13);
        std::string::string(v23, v14);
        v15 = v23;
        if ( v23[3] >= (char *)0x10 )
          v15 = (char **)v23[0];
        *(_QWORD *)v17 = v15;
        *(char **)&v17[2] = v23[2];
        v16 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v24, (__int64)v17);
        std::wstring::operator=(a3, v16);
        std::wstring::_Tidy_deallocate(v24);
        v21[48] = 1;
        std::string::_Tidy_deallocate(v23);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v19);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v21);
        std::_Mutex_base::unlock(v8);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x271,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80070057LL);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v19);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v21);
        std::_Mutex_base::unlock(v8);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v21);
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 287));
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x269,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v6;
  }
}
