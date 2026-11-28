/*
 * XREFs of ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x1802693B4
 * Callers:
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x1801C796C (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800414CC (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x180051B24 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800530C0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D0480 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D1960 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18013D410 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801DCCB0 (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_K@Z @ 0x18025EAC4 (--$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEB_K@Z.c)
 *     ??$_Assign@VSqliteQueryResult@Diagnostics@Microsoft@@@?$_Optional_construct_base@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAAX$$QEAVSqliteQueryResult@Diagnostics@Microsoft@@@Z @ 0x18025EE88 (--$_Assign@VSqliteQueryResult@Diagnostics@Microsoft@@@-$_Optional_construct_base@VSqliteQueryRes.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x180263558 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180264400 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180264D00 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180265164 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x18026B5E0 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026BEE0 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x18026D4C0 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026F5D0 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  int ApiConnection; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rax
  std::_Mutex_base *v13; // rbx
  __int64 *v14; // rax
  int AnalyticsStatements; // eax
  unsigned int v16; // esi
  int Statements; // eax
  unsigned int v18; // esi
  __int64 **v19; // rax
  __int64 v20; // rsi
  __int64 **v21; // rax
  __int64 v22; // r14
  int StoreFileSize; // eax
  unsigned int v24; // r15d
  double v25; // xmm0_8
  double v26; // xmm1_8
  double v27; // xmm0_8
  double dwLowDateTime; // xmm1_8
  __int64 **v29; // rax
  _FILETIME v30; // r15
  __int64 **v31; // rax
  __int64 v32; // rax
  __int64 v33; // r14
  __int64 v34; // rsi
  __int64 **v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // ecx
  unsigned __int64 v39; // rdx
  float v40; // xmm1_4
  float v41; // xmm0_4
  float v42; // xmm0_4
  __int64 **v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-188h] BYREF
  char *v47[2]; // [rsp+60h] [rbp-168h] BYREF
  _QWORD v48[3]; // [rsp+70h] [rbp-158h] BYREF
  char v49; // [rsp+88h] [rbp-140h]
  _BYTE v50[32]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v51[32]; // [rsp+B0h] [rbp-118h] BYREF
  _QWORD v52[3]; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v53[56]; // [rsp+E8h] [rbp-E0h] BYREF
  __int128 v54; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v55[32]; // [rsp+130h] [rbp-98h] BYREF
  _QWORD v56[3]; // [rsp+150h] [rbp-78h] BYREF
  _BYTE v57[32]; // [rsp+168h] [rbp-60h] BYREF
  _BYTE v58[40]; // [rsp+188h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
    v9 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v54 = *a3;
      v12 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter(
              (__int64)this,
              (__int64 *)SystemTimeAsFileTime,
              (__int64 *)&v54);
      std::set<long>::set<long>((__int64 *)v47, v12);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)SystemTimeAsFileTime);
      v13 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296);
      *(_QWORD *)&v54 = (char *)this + 2296;
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296));
      v14 = &qword_180392EC8;
      if ( (unsigned __int64)qword_180392EE0 >= 8 )
        v14 = (__int64 *)qword_180392EC8;
      SystemTimeAsFileTime[0] = (_FILETIME)v14;
      SystemTimeAsFileTime[1] = (_FILETIME)qword_180392ED8;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v53,
        (__int64)this,
        9,
        *(_QWORD *)(a2 + 16) != 0LL,
        (__int128 *)SystemTimeAsFileTime,
        0,
        0);
      AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements(this);
      v16 = AnalyticsStatements;
      if ( AnalyticsStatements >= 0 )
      {
        Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
        v18 = Statements;
        if ( Statements >= 0 )
        {
          v19 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                              *((_QWORD *)this + 306),
                              (Microsoft::Diagnostics::SqliteBoundStatement *)SystemTimeAsFileTime);
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)v50);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(SystemTimeAsFileTime);
          if ( v50[24] )
          {
            v20 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v50);
            v21 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                                *((_QWORD *)this + 307),
                                (Microsoft::Diagnostics::SqliteBoundStatement *)v52);
            Microsoft::Diagnostics::SqliteBoundStatement::Step(v21, (__int64)v51);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
            if ( v51[24] )
            {
              v22 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v51);
              SystemTimeAsFileTime[0] = 0LL;
              StoreFileSize = Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(
                                this,
                                (unsigned __int64 *)SystemTimeAsFileTime);
              v24 = StoreFileSize;
              if ( StoreFileSize >= 0 )
              {
                if ( v20 < 0 )
                  v25 = (double)(int)(v20 & 1 | ((unsigned __int64)v20 >> 1))
                      + (double)(int)(v20 & 1 | ((unsigned __int64)v20 >> 1));
                else
                  v25 = (double)(int)v20;
                if ( v22 < 0 )
                  v26 = (double)(int)(v22 & 1 | ((unsigned __int64)v22 >> 1))
                      + (double)(int)(v22 & 1 | ((unsigned __int64)v22 >> 1));
                else
                  v26 = (double)(int)v22;
                v27 = v25 / v26;
                if ( *(_QWORD *)SystemTimeAsFileTime < 0 )
                  dwLowDateTime = (double)(int)(SystemTimeAsFileTime[0].dwLowDateTime & 1 | (*(_QWORD *)SystemTimeAsFileTime >> 1))
                                + (double)(int)(SystemTimeAsFileTime[0].dwLowDateTime & 1 | (*(_QWORD *)SystemTimeAsFileTime >> 1));
                else
                  dwLowDateTime = (double)(int)SystemTimeAsFileTime[0].dwLowDateTime;
                *(_QWORD *)a4 = (unsigned int)(int)(v27 * dwLowDateTime);
                v29 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                                    *((_QWORD *)this + 312),
                                    (Microsoft::Diagnostics::SqliteBoundStatement *)v56);
                Microsoft::Diagnostics::SqliteBoundStatement::Step(v29, (__int64)v48);
                std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v56);
                if ( v49 )
                {
                  *(_QWORD *)(a4 + 8) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v48);
                  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
                  v30 = SystemTimeAsFileTime[0];
                  *(_QWORD *)SystemTimeAsFileTime -= 6048000000000LL;
                  v31 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
                                      *((int **)this + 313),
                                      (Microsoft::Diagnostics::SqliteBoundStatement *)v52);
                  v32 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v31, (__int64)v58);
                  if ( *(_BYTE *)(v32 + 24) )
                  {
                    std::_Optional_construct_base<Microsoft::Diagnostics::SqliteQueryResult>::_Assign<Microsoft::Diagnostics::SqliteQueryResult>(
                      (__int64)v48,
                      v32);
                  }
                  else if ( v49 )
                  {
                    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v48);
                    v49 = 0;
                  }
                  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v58);
                  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
                  if ( v49 )
                  {
                    v33 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v48);
                    v34 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v48);
                    v35 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
                                        *((int **)this + 311),
                                        (Microsoft::Diagnostics::SqliteBoundStatement *)v52);
                    Microsoft::Diagnostics::SqliteBoundStatement::Step(v35, (__int64)v55);
                    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
                    if ( v55[24] )
                    {
                      v38 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v55, v36, v37);
                      if ( v34 <= v33 )
                        v39 = 0LL;
                      else
                        v39 = (v34 - v33) / 0x23C34600uLL;
                      if ( v39 )
                      {
                        if ( (v39 & 0x8000000000000000uLL) != 0LL )
                          v40 = (float)(int)(v39 & 1 | (v39 >> 1)) + (float)(int)(v39 & 1 | (v39 >> 1));
                        else
                          v40 = (float)(int)v39;
                        v41 = (float)v38 / v40;
                      }
                      else
                      {
                        v41 = 0.0;
                      }
                      if ( v39 < 0x3C )
                        v42 = FLOAT_N1_0;
                      else
                        v42 = (float)(v41 * 60.0) * 24.0;
                      *(float *)(a4 + 20) = v42;
                      SystemTimeAsFileTime[0] = (_FILETIME)(*(_QWORD *)&v30 - 864000000000LL);
                      v43 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(
                                          *((__int64 **)this + 314),
                                          (__int64)v56);
                      Microsoft::Diagnostics::SqliteBoundStatement::Step(v43, (__int64)v57);
                      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v56);
                      if ( v57[24] )
                      {
                        *(_DWORD *)(a4 + 16) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(
                                                 (__int64)v57,
                                                 v44,
                                                 v45);
                        v53[48] = 1;
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v55);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
                        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
                        std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296));
                        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
                        result = 0LL;
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x38D,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                          (const char *)0x8000FFFFLL);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v55);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
                        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
                        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
                        std::_Mutex_base::unlock(v13);
                        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
                        result = 2147549183LL;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x381,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                        (const char *)0x8000FFFFLL);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v55);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
                      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
                      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
                      std::_Mutex_base::unlock(v13);
                      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
                      result = 2147549183LL;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x37C,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                      (const char *)0x8000FFFFLL);
                    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
                    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
                    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
                    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
                    std::_Mutex_base::unlock(v13);
                    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
                    result = 2147549183LL;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x371,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    (const char *)0x8000FFFFLL);
                  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v48);
                  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
                  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
                  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
                  std::_Mutex_base::unlock(v13);
                  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
                  result = 2147549183LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x36C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)StoreFileSize);
                std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
                std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
                Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
                std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296));
                std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
                result = v24;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x368,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x8000FFFFLL);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v51);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
              Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
              std::_Mutex_base::unlock(v13);
              std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
              result = 2147549183LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x364,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v50);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
            std::_Mutex_base::unlock(v13);
            std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
            result = 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x361,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)Statements);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
          std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
          result = v18;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x360,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)AnalyticsStatements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
        std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2296));
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v47);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x359,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x392,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v10);
  }
  return result;
}
