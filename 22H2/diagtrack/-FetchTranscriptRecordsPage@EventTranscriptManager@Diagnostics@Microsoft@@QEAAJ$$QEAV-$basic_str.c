/*
 * XREFs of ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802689F0
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801CA994 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18004143C (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005194C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180052CA8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052D60 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180053020 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099C10 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0670 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D1B50 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18011D2A8 (--1-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180129FF4 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C01D8 (--1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801DC8CC (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801DCA5C (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ0@Z @ 0x18025CC14 (--$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ0@Z.c)
 *     ??$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z @ 0x18025CCD8 (--$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z.c)
 *     ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18025DA7C (--$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x180261728 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802625D0 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180262634 (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262ED0 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180263334 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x1802672F4 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A0B0 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x18026C2B8 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18026FC1C (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?_Copy_assign@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1802706F4 (-_Copy_assign@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180270AF0 (-_Reallocate_exactly@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBJ@Z @ 0x180271074 (-find@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=28 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
        int **this,
        __int64 a2,
        _OWORD *a3,
        __int128 *a4,
        _OWORD *a5,
        __int64 *a6,
        char a7,
        char a8,
        int a9,
        __int64 a10,
        __int64 *a11)
{
  int ApiConnection; // eax
  unsigned int v16; // ebx
  __int64 *v18; // rax
  __int64 v19; // rax
  int Statements; // eax
  unsigned int v21; // edi
  int *v22; // rdi
  Microsoft::Diagnostics::SqliteBoundStatement *v23; // rax
  char v24; // di
  int ApiAvailable; // eax
  unsigned int v26; // edi
  char *v27; // r13
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rsi
  _QWORD *v41; // r10
  unsigned int v42; // r11d
  __int64 v43; // rdi
  int EventTagsAndCategories; // eax
  unsigned int v45; // r12d
  __int64 v46; // rcx
  bool v47; // [rsp+40h] [rbp-2F8h]
  _DWORD v48[3]; // [rsp+44h] [rbp-2F4h] BYREF
  __int64 v49[2]; // [rsp+50h] [rbp-2E8h] BYREF
  char *v50[2]; // [rsp+60h] [rbp-2D8h] BYREF
  __int64 *v51[3]; // [rsp+70h] [rbp-2C8h] BYREF
  char v52; // [rsp+88h] [rbp-2B0h]
  _OWORD *v53; // [rsp+90h] [rbp-2A8h] BYREF
  char *v54[2]; // [rsp+98h] [rbp-2A0h] BYREF
  __int128 v55; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-280h]
  __int128 v57; // [rsp+C0h] [rbp-278h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-268h]
  __int64 *v59[2]; // [rsp+D8h] [rbp-260h] BYREF
  int v60; // [rsp+E8h] [rbp-250h]
  __int64 v61; // [rsp+F0h] [rbp-248h] BYREF
  __int128 v62; // [rsp+100h] [rbp-238h] BYREF
  __int64 v63[2]; // [rsp+110h] [rbp-228h] BYREF
  __int128 v64; // [rsp+120h] [rbp-218h] BYREF
  _BYTE v65[64]; // [rsp+130h] [rbp-208h] BYREF
  __int128 v66; // [rsp+170h] [rbp-1C8h] BYREF
  __int128 v67; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v68; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v69; // [rsp+1A0h] [rbp-198h] BYREF
  _QWORD v70[3]; // [rsp+1B0h] [rbp-188h] BYREF
  _QWORD v71[3]; // [rsp+1C8h] [rbp-170h] BYREF
  char *v72[3]; // [rsp+1E0h] [rbp-158h] BYREF
  _BYTE v73[32]; // [rsp+1F8h] [rbp-140h] BYREF
  _BYTE v74[32]; // [rsp+218h] [rbp-120h] BYREF
  _BYTE v75[32]; // [rsp+238h] [rbp-100h] BYREF
  __int128 v76; // [rsp+258h] [rbp-E0h]
  __int64 v77; // [rsp+268h] [rbp-D0h]
  __int128 v78; // [rsp+270h] [rbp-C8h]
  __int64 v79; // [rsp+280h] [rbp-B8h]
  bool v80; // [rsp+288h] [rbp-B0h]
  _BYTE v81[32]; // [rsp+290h] [rbp-A8h] BYREF
  _BYTE v82[32]; // [rsp+2B0h] [rbp-88h] BYREF
  _BYTE v83[32]; // [rsp+2D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v53 = a5;
  v48[0] = 0;
  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v16 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    std::map<long,std::wstring>::map<long,std::wstring>(v50);
    v49[0] = (__int64)(this + 219);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
    if ( v50 != (char **)(this + 268) )
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_assign(v50);
    std::_Mutex_base::unlock((std::_Mutex_base *)(this + 219));
    v64 = *a4;
    v18 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter((__int64)this, v49, (__int64 *)&v64);
    std::set<long>::set<long>((__int64 *)v54, v18);
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v49);
    *(_QWORD *)&v64 = this + 287;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 287));
    v19 = *a6;
    *(_OWORD *)v49 = *a3;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v65,
      (__int64)this,
      1,
      *(_QWORD *)(a2 + 16) != 0LL,
      (__int128 *)v49,
      v19,
      a7);
    *(_OWORD *)v49 = *(_OWORD *)a6;
    *(_OWORD *)v63 = *v53;
    v62 = *a3;
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                   (Microsoft::Diagnostics::EventTranscriptManager *)this,
                   (__int64)v63,
                   (__int64)v49,
                   a7);
    v21 = Statements;
    if ( Statements >= 0 )
    {
      if ( a10 < 0 )
      {
        v23 = Microsoft::Diagnostics::SqliteStatement::Bind<long &,long &>(
                this[298],
                (Microsoft::Diagnostics::SqliteBoundStatement *)v71);
        v24 = 2;
      }
      else
      {
        v22 = this[299];
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteStatement::BindImpl<long &,long &>((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v70,
          *(struct sqlite3_stmt **)v22,
          v22[2]);
        v23 = (Microsoft::Diagnostics::SqliteBoundStatement *)v70;
        v24 = 5;
      }
      v59[0] = *(__int64 **)v23;
      v59[1] = *((__int64 **)v23 + 1);
      *(_QWORD *)v23 = 0LL;
      *((_QWORD *)v23 + 1) = 0LL;
      v60 = *((_DWORD *)v23 + 4);
      if ( (v24 & 2) != 0 )
      {
        v24 &= ~2u;
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v71);
      }
      if ( (v24 & 1) != 0 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v70);
      if ( a9 > (unsigned __int64)((a11[2] - *a11) / 272) )
      {
        if ( (unsigned __int64)a9 > 0xF0F0F0F0F0F0F0LL )
          std::_Xlength_error("vector<T> too long");
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate_exactly(a11, a9);
      }
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v59, (__int64)v51);
        if ( !v52 )
        {
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
          v65[48] = 1;
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v59);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v65);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 287));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v54);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v50);
          return 0LL;
        }
        ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
        v26 = ApiAvailable;
        if ( ApiAvailable < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ApiAvailable);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v59);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v65);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 287));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v54);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v50);
          return v26;
        }
        v27 = (char *)Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v51);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v51, (__int64 *)&v66, v28);
        v49[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v51);
        v63[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v51);
        LODWORD(v53) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v51, v29, v30);
        v48[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v51, v31, v32);
        v47 = (unsigned int)Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v51, v33, v34) == 1;
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v51, (__int64 *)&v67, v35);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v51, (__int64 *)&v68, v36);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v51, (__int64 *)&v69, v37);
        Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v51, v38, v39);
        std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
          this + 264,
          &v61,
          &v53);
        v40 = v61;
        if ( v61 == *v41 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v59);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v65);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 287));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v54);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v50);
          return 2147549183LL;
        }
        std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
          v50,
          &v62,
          v48);
        v43 = v62;
        if ( (char *)v62 == v50[0] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x241,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v59);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v65);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 287));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v54);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v50);
          return 2147549183LL;
        }
        v55 = 0LL;
        v56 = 0LL;
        v57 = 0LL;
        v58 = 0LL;
        EventTagsAndCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories(
                                   this,
                                   v42,
                                   (__int64)&v55,
                                   (__int64)&v57);
        v45 = EventTagsAndCategories;
        if ( EventTagsAndCategories < 0 )
          break;
        v72[0] = (char *)v63[0];
        v72[1] = v27;
        v72[2] = (char *)v49[0];
        *(_OWORD *)v49 = v66;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v73, (__int64)v49);
        std::wstring::wstring((__int64)v74, v40 + 40);
        std::wstring::wstring((__int64)v75, v43 + 40);
        v76 = v55;
        v77 = v56;
        v55 = 0LL;
        v56 = 0LL;
        v78 = v57;
        v79 = v58;
        v57 = 0LL;
        v58 = 0LL;
        v80 = v47;
        *(_OWORD *)v49 = v67;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v81, (__int64)v49);
        *(_OWORD *)v49 = v68;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v82, (__int64)v49);
        *(_OWORD *)v49 = v69;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v83, (__int64)v49);
        v46 = a11[1];
        if ( a11[2] == v46 )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
            a11,
            a11[1],
            (__int64)v72);
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(v46, (__int64)v72);
          a11[1] += 272LL;
        }
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord(v72);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x245,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)EventTagsAndCategories);
      if ( (_QWORD)v57 )
        std::_Deallocate<16,0>((char *)v57, (const struct std::nothrow_t *)((v58 - v57) & 0xFFFFFFFFFFFFFFFCuLL));
      if ( (_QWORD)v55 )
        std::_Deallocate<16,0>((char *)v55, (const struct std::nothrow_t *)((v56 - v55) & 0xFFFFFFFFFFFFFFFCuLL));
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v59);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v65);
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 287));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v54);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v50);
      return v45;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x224,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v65);
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 287));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v54);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v50);
      return v21;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x217,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v16;
  }
}
