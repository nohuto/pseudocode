/*
 * XREFs of ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801C8984
 * Callers:
 *     UtcEventTranscriptApi_FetchKnownProducers @ 0x180242FB0 (UtcEventTranscriptApi_FetchKnownProducers.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004BE88 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014CFAC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_fe529ba266fd1b072a97c91ba4d3be4c_::operator() @ 0x1801C13E8 (_lambda_fe529ba266fd1b072a97c91ba4d3be4c_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D401C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x18023FC90 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180269FBC (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18027093C (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION **a3,
        unsigned int *a4)
{
  int ApiSession; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // ecx
  int KnownProducers; // ebx
  __int64 *v12; // rax
  char *v13; // rdi
  size_t v14; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *v15; // rax
  char *v16; // rbx
  unsigned int v17; // r15d
  char *v18; // rbx
  unsigned __int128 v19; // kr10_16
  __int64 v20; // rax
  const wchar_t *v21; // rdx
  int v22; // eax
  unsigned int v23; // esi
  char *v24; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *v25; // [rsp+40h] [rbp-68h] BYREF
  int v26[4]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int128 v27; // [rsp+60h] [rbp-48h] BYREF
  __int64 v28; // [rsp+70h] [rbp-38h]
  void **v29[2]; // [rsp+78h] [rbp-30h] BYREF
  char v30; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v7 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 )
      {
        v27 = 0LL;
        v28 = 0LL;
        KnownProducers = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducers(*(&xmmword_180394DC0 + 1));
        v12 = &qword_180392CA0;
        if ( (unsigned __int64)qword_180392CB8 >= 8 )
          v12 = (__int64 *)qword_180392CA0;
        *(_QWORD *)v26 = v12;
        *(_QWORD *)&v26[2] = qword_180392CB0;
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v10,
          KnownProducers,
          3,
          0,
          (__int64)v26,
          0,
          0);
        if ( KnownProducers >= 0 )
        {
          v14 = 8 * ((*((_QWORD *)&v27 + 1) - (_QWORD)v27) / 40LL);
          v15 = (struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *)operator new[](
                                                                          v14,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
          v25 = v15;
          if ( v15 )
          {
            memset_0(v15, 0, v14);
            v29[0] = (void **)&v27;
            v29[1] = (void **)&v25;
            v17 = 0;
            v18 = (char *)v27;
            v19 = v27;
            v20 = *((_QWORD *)&v27 + 1);
            *(_QWORD *)v26 = *((_QWORD *)&v27 + 1);
            while ( (_QWORD)v19 != v20 )
            {
              v21 = (const wchar_t *)(v19 + 8);
              if ( *(_QWORD *)(v19 + 32) >= 8uLL )
                v21 = *(const wchar_t **)v21;
              v22 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v25 + v17, v21);
              v23 = v22;
              if ( v22 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1012,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v22);
                v30 = 0;
                lambda_fe529ba266fd1b072a97c91ba4d3be4c_::operator()(v29);
                v24 = (char *)v27;
                if ( (_QWORD)v27 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
                    v27,
                    *((__int64 *)&v27 + 1));
                  std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(40 * ((v28 - (__int64)v24) / 40)));
                }
                return v23;
              }
              ++v17;
              v18 = (char *)v27;
              v20 = *(_QWORD *)v26;
              v19 = __PAIR128__(*((unsigned __int64 *)&v27 + 1), (__int64)v19 + 40);
            }
            *a3 = v25;
            *a4 = (*((_QWORD *)&v19 + 1) - (_QWORD)v18) / 40LL;
            v25 = 0LL;
            if ( v18 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
                (__int64)v18,
                *((__int64 *)&v19 + 1));
              std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(40 * ((v28 - (__int64)v18) / 40)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1001,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            v16 = (char *)v27;
            if ( (_QWORD)v27 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
                v27,
                *((__int64 *)&v27 + 1));
              std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(40 * ((v28 - (__int64)v16) / 40)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFFC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducers);
          v13 = (char *)v27;
          if ( (_QWORD)v27 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
              v27,
              *((__int64 *)&v27 + 1));
            std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(40 * ((v28 - (__int64)v13) / 40)));
          }
          result = (unsigned int)KnownProducers;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x101E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v8);
  }
  return result;
}
