/*
 * XREFs of ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18026818C
 * Callers:
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801C8C44 (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052D60 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180053020 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099C10 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0670 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D1B50 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180129FF4 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18013DCF0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18025D684 (--$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vec.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802625D0 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262ED0 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A0B0 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026D7A0 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducers(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 *a2)
{
  int ApiConnection; // eax
  unsigned int v5; // ebx
  std::_Mutex_base *v7; // rbx
  __int64 *v8; // rax
  int Statements; // eax
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // edi
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16[4]; // [rsp+40h] [rbp-E8h] BYREF
  char *v17; // [rsp+50h] [rbp-D8h]
  __int64 *v18[3]; // [rsp+58h] [rbp-D0h] BYREF
  char v19; // [rsp+70h] [rbp-B8h]
  __int128 v20; // [rsp+80h] [rbp-A8h] BYREF
  __int64 *v21[3]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v22[56]; // [rsp+A8h] [rbp-80h] BYREF
  int v23; // [rsp+E0h] [rbp-48h] BYREF
  __int128 v24; // [rsp+E8h] [rbp-40h] BYREF
  __int128 v25; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
  v5 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    v7 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296);
    v17 = (char *)this + 2296;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296));
    v8 = &qword_180390EC8;
    if ( (unsigned __int64)qword_180390EE0 >= 8 )
      v8 = (__int64 *)qword_180390EC8;
    *(_QWORD *)v16 = v8;
    *(_QWORD *)&v16[2] = qword_180390ED8;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v22,
      (__int64)this,
      4,
      0,
      (__int128 *)v16,
      0,
      0);
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
    v10 = Statements;
    if ( Statements >= 0 )
    {
      Microsoft::Diagnostics::SqliteStatement::Bind<>(
        *((_QWORD *)this + 302),
        (Microsoft::Diagnostics::SqliteBoundStatement *)v21);
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v21, (__int64)v18);
        if ( !v19 )
          break;
        v13 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v18, v11, v12);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v18, (__int64 *)v16, v14);
        v23 = v13;
        v20 = *(_OWORD *)v16;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)&v24, (__int64)&v20);
        v15 = a2[1];
        if ( a2[2] == v15 )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>(
            a2,
            v15,
            (__int64)&v23);
        }
        else
        {
          *(_DWORD *)v15 = v23;
          *(_OWORD *)(v15 + 8) = v24;
          *(_OWORD *)(v15 + 24) = v25;
          *(_QWORD *)&v25 = 0LL;
          *((_QWORD *)&v25 + 1) = 7LL;
          LOWORD(v24) = 0;
          a2[1] += 40LL;
        }
        std::wstring::_Tidy_deallocate((char **)&v24);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v18);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v18);
      v22[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v22);
      std::_Mutex_base::unlock(v7);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v22);
      std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296));
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v5;
  }
}
