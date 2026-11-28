/*
 * XREFs of ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x1801C796C
 * Callers:
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x180242C10 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800D2890 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1800FDC80 (TelEvaluateActiveSettingAuthority.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801466E4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801CE07C (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D401C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x1802693B4 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18027093C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchDiagnosticsStats(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        struct tagDIAGNOSTIC_DATA_GENERAL_STATS *a5)
{
  __int64 v5; // r14
  int ApiSession; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  int active; // eax
  __int64 v13; // rcx
  unsigned int v14; // edi
  int TranscriptApiSidFilter; // eax
  __int64 v16; // r8
  unsigned int v17; // edi
  Microsoft::Diagnostics::EventTranscriptManager *v18; // rdi
  __int64 v19; // rdx
  gsl::details *v20; // rcx
  __int64 v21; // r8
  int v22; // ecx
  int GeneralEtmStats; // edi
  int v24; // r9d
  __int64 *v25; // rax
  int v26; // [rsp+40h] [rbp-88h] BYREF
  int v27[3]; // [rsp+44h] [rbp-84h] BYREF
  int v28[4]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v29; // [rsp+60h] [rbp-68h]
  __int64 v30; // [rsp+70h] [rbp-58h]
  char *v31[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v32; // [rsp+88h] [rbp-40h]
  __int64 v33; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v5 = a4;
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v9 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a5 && (!(_DWORD)v5 || a3) )
      {
        v27[0] = 1;
        v26 = 0;
        active = TelEvaluateActiveSettingAuthority(v27, &v26);
        v14 = active;
        if ( active >= 0 )
        {
          *(_DWORD *)a5 = v27[0];
          v32 = 0LL;
          v33 = 7LL;
          LOWORD(v31[0]) = 0;
          TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v13, a2[4], v31);
          v17 = TranscriptApiSidFilter;
          if ( TranscriptApiSidFilter >= 0 )
          {
            v29 = 0LL;
            v30 = 0LL;
            v18 = *(&xmmword_180394DC0 + 1);
            gsl::details::extent_type<-1>::extent_type<-1>((__int64 *)v28, v5, v16);
            *(_QWORD *)&v28[2] = a3;
            if ( *(__int64 *)v28 < 0 || !a3 && *(_QWORD *)v28 )
            {
              gsl::details::terminate(v20, v19, v21);
              JUMPOUT(0x1801C7C12LL);
            }
            GeneralEtmStats = Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats(v18);
            v25 = &qword_180392CA0;
            if ( (unsigned __int64)qword_180392CB8 >= 8 )
              v25 = (__int64 *)qword_180392CA0;
            *(_QWORD *)v28 = v25;
            *(_QWORD *)&v28[2] = qword_180392CB0;
            LOBYTE(v24) = v32 != 0;
            Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
              v22,
              GeneralEtmStats,
              9,
              v24,
              (__int64)v28,
              0,
              0);
            if ( GeneralEtmStats >= 0 )
            {
              *((_QWORD *)a5 + 1) = v29;
              *((_QWORD *)a5 + 3) = v30;
              *((_QWORD *)a5 + 2) = *((_QWORD *)&v29 + 1);
              std::wstring::_Tidy_deallocate(v31);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x128C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)GeneralEtmStats);
              std::wstring::_Tidy_deallocate(v31);
              result = (unsigned int)GeneralEtmStats;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1282,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)TranscriptApiSidFilter);
            std::wstring::_Tidy_deallocate(v31);
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x127D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)active);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1278,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1276,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1295,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
