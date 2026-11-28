/*
 * XREFs of ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801C7EDC
 * Callers:
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x180241980 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800D2A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180146FC4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014D87C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@0AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801BE5A4 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     _lambda_1a5cd362be0ce5e892f4db2c6ef6366b_::operator() @ 0x1801C045C (_lambda_1a5cd362be0ce5e892f4db2c6ef6366b_--operator().c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801CE094 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJW4tagDdqAccessLevel@@AEAV-$.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D3E44 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x18023E920 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180266D1C (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18026EB0C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchEventPerBinaryDistribution(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        const wchar_t **a3,
        unsigned int a4,
        int a5,
        struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS **a6,
        unsigned int *a7)
{
  __int64 v7; // r14
  int ApiSession; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // r15d
  int TranscriptApiSidFilter; // eax
  __int64 v16; // r8
  unsigned int v17; // ebx
  bool v18; // si
  Microsoft::Diagnostics::EventTranscriptManager *v19; // rbx
  __int64 v20; // rdx
  gsl::details *v21; // rcx
  __int64 v22; // r8
  int EventPerBinaryDistribution; // ebx
  int v24; // r9d
  __int64 *v25; // rax
  char *v26; // rdi
  size_t v27; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v28; // rax
  char *v29; // rbx
  char **v30; // rdi
  const wchar_t *v31; // rbx
  char **v32; // r8
  const wchar_t *v33; // rax
  const wchar_t *v34; // rdx
  __int64 v35; // rsi
  int v36; // eax
  unsigned int v37; // edi
  char *v38; // rbx
  const wchar_t *v39; // rdx
  int v40; // eax
  char *v41; // rbx
  void *v42[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v43; // [rsp+50h] [rbp-88h]
  struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *v44; // [rsp+58h] [rbp-80h] BYREF
  int v45[4]; // [rsp+60h] [rbp-78h] BYREF
  void **v46[2]; // [rsp+70h] [rbp-68h] BYREF
  char v47; // [rsp+80h] [rbp-58h]
  char *v48[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v49; // [rsp+98h] [rbp-40h]
  __int64 v50; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7 = a4;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v12 = ApiSession;
  v13 = 0;
  if ( ApiSession >= 0 )
  {
    if ( a6 && a7 && (!(_DWORD)v7 || a3) )
    {
      v49 = 0LL;
      v50 = 7LL;
      LOWORD(v48[0]) = 0;
      TranscriptApiSidFilter = Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(v11, a2[4], v48);
      v17 = TranscriptApiSidFilter;
      if ( TranscriptApiSidFilter >= 0 )
      {
        v18 = v49 != 0;
        *(_OWORD *)v42 = 0LL;
        v43 = 0LL;
        v19 = *(&xmmword_180392DA0 + 1);
        gsl::details::extent_type<-1>::extent_type<-1>((__int64 *)v45, v7, v16);
        *(_QWORD *)&v45[2] = a3;
        if ( *(__int64 *)v45 < 0 || !a3 && *(_QWORD *)v45 )
        {
          gsl::details::terminate(v21, v20, v22);
          JUMPOUT(0x1801C84EDLL);
        }
        EventPerBinaryDistribution = Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
                                       v19,
                                       (__int64)v42);
        v25 = &qword_180390CA0;
        if ( (unsigned __int64)qword_180390CB8 >= 8 )
          v25 = (__int64 *)qword_180390CA0;
        *(_QWORD *)v45 = v25;
        *(_QWORD *)&v45[2] = qword_180390CB0;
        LOBYTE(v24) = v18;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          8,
          EventPerBinaryDistribution,
          8,
          v24,
          (__int64)v45,
          0,
          0);
        if ( EventPerBinaryDistribution >= 0 )
        {
          v27 = 32 * (((char *)v42[1] - (char *)v42[0]) / 80);
          v28 = (struct tagDIAGNOSTIC_DATA_EVENT_BINARY_STATS *)operator new[](
                                                                  v27,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
          v44 = v28;
          if ( v28 )
          {
            memset_0(v28, 0, v27);
            v46[0] = v42;
            v46[1] = (void **)&v44;
            v30 = (char **)v42[0];
            v31 = (const wchar_t *)v42[0];
            v32 = (char **)v42[1];
            v33 = (const wchar_t *)v42[1];
            *(void **)v45 = v42[1];
            while ( v31 != v33 )
            {
              v34 = v31;
              if ( *((_QWORD *)v31 + 3) >= 8uLL )
                v34 = *(const wchar_t **)v31;
              v35 = 32LL * v13;
              v36 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v44 + v35), v34);
              v37 = v36;
              if ( v36 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x122B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v36);
                v47 = 0;
                lambda_1a5cd362be0ce5e892f4db2c6ef6366b_::operator()(v46);
                v38 = (char *)v42[0];
                if ( v42[0] )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
                    (char **)v42[0],
                    (char **)v42[1]);
                  std::_Deallocate<16,0>(v38, (const struct std::nothrow_t *)(80 * ((v43 - (__int64)v38) / 80)));
                  *(_OWORD *)v42 = 0LL;
                  v43 = 0LL;
                }
LABEL_29:
                std::wstring::_Tidy_deallocate(v48);
                return v37;
              }
              v39 = v31 + 16;
              if ( *((_QWORD *)v31 + 7) >= 8uLL )
                v39 = *(const wchar_t **)v39;
              v40 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v44 + v35 + 8), v39);
              v37 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x122C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v40);
                v47 = 0;
                lambda_1a5cd362be0ce5e892f4db2c6ef6366b_::operator()(v46);
                v41 = (char *)v42[0];
                if ( v42[0] )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
                    (char **)v42[0],
                    (char **)v42[1]);
                  std::_Deallocate<16,0>(v41, (const struct std::nothrow_t *)(80 * ((v43 - (__int64)v41) / 80)));
                  *(_OWORD *)v42 = 0LL;
                  v43 = 0LL;
                }
                goto LABEL_29;
              }
              *(_DWORD *)((char *)v44 + v35 + 16) = *((_DWORD *)v31 + 16);
              *(_QWORD *)((char *)v44 + v35 + 24) = *((_QWORD *)v31 + 9);
              ++v13;
              v31 += 40;
              v32 = (char **)v42[1];
              v30 = (char **)v42[0];
              v33 = *(const wchar_t **)v45;
            }
            *a6 = v44;
            *a7 = ((char *)v32 - (char *)v30) / 80;
            v44 = 0LL;
            if ( v30 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
                v30,
                v32);
              std::_Deallocate<16,0>((char *)v30, (const struct std::nothrow_t *)(80 * ((v43 - (__int64)v30) / 80)));
              *(_OWORD *)v42 = 0LL;
              v43 = 0LL;
            }
            std::wstring::_Tidy_deallocate(v48);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1212,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            v29 = (char *)v42[0];
            if ( v42[0] )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
                (char **)v42[0],
                (char **)v42[1]);
              std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)(80 * ((v43 - (__int64)v29) / 80)));
              *(_OWORD *)v42 = 0LL;
              v43 = 0LL;
            }
            std::wstring::_Tidy_deallocate(v48);
            return 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x120C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)EventPerBinaryDistribution);
          v26 = (char *)v42[0];
          if ( v42[0] )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
              (char **)v42[0],
              (char **)v42[1]);
            std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(80 * ((v43 - (__int64)v26) / 80)));
            *(_OWORD *)v42 = 0LL;
            v43 = 0LL;
          }
          std::wstring::_Tidy_deallocate(v48);
          return (unsigned int)EventPerBinaryDistribution;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1200,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)TranscriptApiSidFilter);
        std::wstring::_Tidy_deallocate(v48);
        return v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11FD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11FB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v12;
  }
}
