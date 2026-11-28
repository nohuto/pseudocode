/*
 * XREFs of ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142EE0
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142DC4 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180040E3C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180040EF4 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800530C0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0480 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D1960 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D170 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18011D5B0 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18011D7F0 (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011DDA4 (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18013D410 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180146318 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801466E4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801F577C (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180265270 (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026568C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180265B0C (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180268AC0 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18026B7F4 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026CC64 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026CF0C (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18027125C (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180271494 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180271AC0 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  Microsoft::Diagnostics::EventTranscriptManager *v1; // rdi
  __int64 *v3; // r14
  __m128i *TranscriptFilePathExpanded; // rax
  const WCHAR *v5; // rcx
  __int64 *v6; // rax
  wil *v7; // rcx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // r15d
  char v11; // r15
  __int64 *v12; // rax
  int v13; // eax
  unsigned int v14; // r15d
  int v15; // eax
  unsigned int v16; // r15d
  __int64 **v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  struct sqlite3_stmt *v20; // rdx
  char IsEnabled; // al
  const char *v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // r14d
  struct sqlite3_stmt *v26; // rdx
  int v27; // eax
  unsigned int v28; // r14d
  struct sqlite3_stmt *v29; // rdx
  int v30; // eax
  unsigned int v31; // r14d
  struct sqlite3_stmt *v32; // rdx
  int v33; // eax
  unsigned int v34; // r14d
  struct sqlite3_stmt *v35; // rdx
  int v36; // eax
  unsigned int v37; // edi
  struct sqlite3_stmt *v38; // rdx
  struct sqlite3_stmt *v39; // rdx
  int v40; // edi
  Microsoft::Diagnostics::EventTranscriptManager *v41; // rbx
  int v42; // eax
  int v43[4]; // [rsp+20h] [rbp-A8h] BYREF
  const char *v44; // [rsp+30h] [rbp-98h] BYREF
  __int64 v45; // [rsp+38h] [rbp-90h]
  unsigned int v46; // [rsp+40h] [rbp-88h] BYREF
  wilp *v47[2]; // [rsp+48h] [rbp-80h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v48; // [rsp+58h] [rbp-70h]
  _BYTE v49[32]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v50[3]; // [rsp+80h] [rbp-48h] BYREF
  LPCWSTR pszPath[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = this;
  v48 = this;
  if ( *((_BYTE *)this + 1940) )
  {
    gsl::details::terminate(this);
    JUMPOUT(0x180143555LL);
  }
  if ( !*((_BYTE *)this + 1939) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  v3 = (__int64 *)((char *)this + 1952);
  v44 = (char *)this + 1952;
  if ( *((_QWORD *)this + 244) )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18034281E);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8EE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    TranscriptFilePathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                              this,
                                              v50);
    std::wstring::wstring(pszPath, TranscriptFilePathExpanded);
    v5 = (const WCHAR *)pszPath;
    if ( pszPath[3] >= (LPCWSTR)8 )
      v5 = pszPath[0];
    if ( PathFileExistsW(v5) )
    {
      try
      {
        v43[0] = 65792;
        v6 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                          &v46,
                          pszPath,
                          v43);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=(v3, v6);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v46);
      }
      catch ( ... )
      {
        v40 = wil::ResultFromCaughtException(v7);
        v46 = v40;
        v41 = v48;
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)v48 + 244, 0LL);
        v42 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(v41);
        v43[0] = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x905,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy_deallocate((char **)pszPath);
          return (unsigned int)v43[0];
        }
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x907,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v40);
          std::wstring::_Tidy_deallocate((char **)pszPath);
          return v46;
        }
        v1 = v48;
        v3 = (__int64 *)v44;
      }
      Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        *((Microsoft::Diagnostics::SqlConnection **)v1 + 244),
        0,
        0x3E8u);
      v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(v1);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2317LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(v1);
        std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((__int64 *)v1 + 244, 0LL);
        v9 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(v1);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x912,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v9);
          std::wstring::_Tidy_deallocate((char **)pszPath);
          return v10;
        }
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_1803428D9);
      }
    }
    v11 = 0;
    if ( !*v3 )
    {
      v43[0] = 65793;
      v12 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                         &v44,
                         pszPath,
                         v43);
      std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=(v3, v12);
      std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v44);
      v13 = Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(v1);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x926,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v14;
      }
      v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration(v1);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x927,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v16;
      }
      v11 = 1;
    }
    v44 = "PRAGMA page_size;";
    v45 = 17LL;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v47, (_QWORD *)*v3, (__int64)&v44);
    v17 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                        (__int64)v47,
                        (Microsoft::Diagnostics::SqliteBoundStatement *)v50);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v49);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v50);
    if ( !v49[24] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x8000FFFFLL);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        v47,
        v20);
      std::wstring::_Tidy_deallocate((char **)pszPath);
      return 2147549183LL;
    }
    *((_DWORD *)v1 + 384) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v49, v18, v19);
    v44 = "PRAGMA foreign_keys = ON";
    v45 = 24LL;
    Microsoft::Diagnostics::SqlConnection::Exec(*v3, &v44);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v22 = "CREATE TABLE IF NOT EXISTS events_persisted (\n"
          "                        sid                             TEXT,\n"
          "                        timestamp                       INTEGER,\n"
          "                        payload                         TEXT,\n"
          "                        full_event_name                 TEXT,\n"
          "                        full_event_name_hash            INTEGER,\n"
          "                        event_keywords                  INTEGER,\n"
          "                        is_core                         INTEGER,\n"
          "                        provider_group_id               INTEGER,\n"
          "                        logging_binary_name             TEXT,\n"
          "                        friendly_logging_binary_name    TEXT,\n"
          "                        compressed_payload_size         INTEGER,\n"
          "                        producer_id                     INTEGER,\n"
          "                        extra1                          TEXT,\n"
          "                        extra2                          TEXT,\n"
          "                        extra3                          TEXT,\n"
          "                        FOREIGN KEY(provider_group_id)  REFERENCES provider_groups(group_id),\n"
          "                        CONSTRAINT fk_producer_id\n"
          "                            FOREIGN KEY(producer_id)\n"
          "                            REFERENCES producers(producer_id)\n"
          "                            ON DELETE CASCADE);\n"
          "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_sid ON events_persisted(sid);\n"
          "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_full_event_name_hash ON events_persisted(f"
          "ull_event_name_hash);\n"
          "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_timestamp ON events_persisted(timestamp);\n"
          "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_logging_binary_name ON events_persisted(lo"
          "gging_binary_name);\n"
          "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_producer_id ON events_persisted(producer_i"
          "d);\n"
          "                    CREATE TABLE IF NOT EXISTS provider_groups (\n"
          "                        group_id                        INTEGER PRIMARY KEY AUTOINCREMENT,\n"
          "                        group_guid                      TEXT);\n"
          "                    CREATE TABLE IF NOT EXISTS event_tags (\n"
          "                        full_event_name_hash            INTEGER,\n"
          "                        tag_id                          INTEGER);\n"
          "                    CREATE INDEX IF NOT EXISTS idx_event_tags_full_event_name_hash ON event_tags(full_event_na"
          "me_hash);\n"
          "                    CREATE TABLE IF NOT EXISTS tag_descriptions (\n"
          "                        tag_id                          INTEGER,\n"
          "                        locale_name                     TEXT,\n"
          "                        tag_name                        TEXT,\n"
          "                        description                     TEXT);\n"
          "                    CREATE TABLE IF NOT EXISTS producers (\n"
          "                        producer_id                     INTEGER PRIMARY KEY,\n"
          "                        producer_id_name                TEXT);\n"
          "                    CREATE TABLE IF NOT EXISTS event_categories (\n"
          "                        full_event_name_hash            INTEGER,\n"
          "                        category_id                     INTEGER,\n"
          "                        CONSTRAINT fk_category_id\n"
          "                            FOREIGN KEY(category_id)\n"
          "                            REFERENCES categories(category_id)\n"
          "                            ON DELETE CASCADE);\n"
          "                    CREATE INDEX IF NOT EXISTS idx_event_categories_full_event_name_hash ON event_categories(f"
          "ull_event_name_hash);\n"
          "                    CREATE TABLE IF NOT EXISTS categories (\n"
          "                        category_id                     INTEGER PRIMARY KEY AUTOINCREMENT,\n"
          "                        category_id_text                TEXT,\n"
          "                        producer_id                     INTEGER,\n"
          "                        CONSTRAINT fk_producer_id\n"
          "                            FOREIGN KEY(producer_id)\n"
          "                            REFERENCES producers(producer_id)\n"
          "                            ON DELETE CASCADE);\n"
          "                    ";
    if ( !IsEnabled )
      v22 = "CREATE TABLE IF NOT EXISTS events_persisted (\n"
            "                        sid                             TEXT,\n"
            "                        timestamp                       INTEGER,\n"
            "                        payload                         TEXT,\n"
            "                        full_event_name                 TEXT,\n"
            "                        full_event_name_hash            INTEGER,\n"
            "                        event_keywords                  INTEGER,\n"
            "                        is_core                         INTEGER,\n"
            "                        provider_group_id               INTEGER,\n"
            "                        logging_binary_name             TEXT,\n"
            "                        friendly_logging_binary_name    TEXT,\n"
            "                        compressed_payload_size         INTEGER,\n"
            "                        producer_id                     INTEGER,\n"
            "                        extra1                          TEXT,\n"
            "                        extra2                          TEXT,\n"
            "                        extra3                          TEXT,\n"
            "                        FOREIGN KEY(provider_group_id)  REFERENCES provider_groups(group_id),\n"
            "                        CONSTRAINT fk_producer_id\n"
            "                            FOREIGN KEY(producer_id)\n"
            "                            REFERENCES producers(producer_id)\n"
            "                            ON DELETE CASCADE);\n"
            "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_sid ON events_persisted(sid);\n"
            "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_full_event_name_hash ON events_persisted"
            "(full_event_name_hash);\n"
            "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_timestamp ON events_persisted(timestamp)"
            ";\n"
            "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_logging_binary_name ON events_persisted("
            "logging_binary_name);\n"
            "                    CREATE INDEX IF NOT EXISTS idx_events_persisted_producer_id ON events_persisted(producer"
            "_id);\n"
            "                    CREATE TABLE IF NOT EXISTS provider_groups (\n"
            "                        group_id                        INTEGER PRIMARY KEY AUTOINCREMENT,\n"
            "                        group_guid                      TEXT);\n"
            "                    CREATE TABLE IF NOT EXISTS event_tags (\n"
            "                        full_event_name_hash            INTEGER,\n"
            "                        tag_id                          INTEGER);\n"
            "                    CREATE INDEX IF NOT EXISTS idx_event_tags_full_event_name_hash ON event_tags(full_event_"
            "name_hash);\n"
            "                    CREATE TABLE IF NOT EXISTS tag_descriptions (\n"
            "                        tag_id                          INTEGER,\n"
            "                        locale_name                     TEXT,\n"
            "                        tag_name                        TEXT,\n"
            "                        description                     TEXT);\n"
            "                    CREATE TABLE IF NOT EXISTS producers (\n"
            "                        producer_id                     INTEGER PRIMARY KEY AUTOINCREMENT,\n"
            "                        producer_id_text                TEXT);\n"
            "                    CREATE TABLE IF NOT EXISTS event_categories (\n"
            "                        full_event_name_hash            INTEGER,\n"
            "                        category_id                     INTEGER,\n"
            "                        CONSTRAINT fk_category_id\n"
            "                            FOREIGN KEY(category_id)\n"
            "                            REFERENCES categories(category_id)\n"
            "                            ON DELETE CASCADE);\n"
            "                    CREATE INDEX IF NOT EXISTS idx_event_categories_full_event_name_hash ON event_categories"
            "(full_event_name_hash);\n"
            "                    CREATE TABLE IF NOT EXISTS categories (\n"
            "                        category_id                     INTEGER PRIMARY KEY AUTOINCREMENT,\n"
            "                        category_id_text                TEXT,\n"
            "                        producer_id                     INTEGER,\n"
            "                        CONSTRAINT fk_producer_id\n"
            "                            FOREIGN KEY(producer_id)\n"
            "                            REFERENCES producers(producer_id)\n"
            "                            ON DELETE CASCADE);\n"
            "                    ";
    v44 = v22;
    v23 = -1LL;
    do
      ++v23;
    while ( v22[v23] );
    v45 = v23;
    Microsoft::Diagnostics::SqlConnection::Exec(*v3, &v44);
    if ( v11 )
    {
      v24 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(v1);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9AE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v24);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v47,
          v26);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v25;
      }
      v27 = Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProducers(v1);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9AF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v27);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v47,
          v29);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v28;
      }
    }
    else
    {
      v30 = Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds(v1);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v30);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v47,
          v32);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v31;
      }
    }
    v33 = Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds(v1);
    v34 = v33;
    if ( v33 >= 0 )
    {
      v36 = Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds(v1);
      v37 = v36;
      if ( v36 >= 0 )
      {
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v47,
          v39);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v36);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
        wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
          v47,
          v38);
        std::wstring::_Tidy_deallocate((char **)pszPath);
        return v37;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v33);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v49);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        v47,
        v35);
      std::wstring::_Tidy_deallocate((char **)pszPath);
      return v34;
    }
  }
}
