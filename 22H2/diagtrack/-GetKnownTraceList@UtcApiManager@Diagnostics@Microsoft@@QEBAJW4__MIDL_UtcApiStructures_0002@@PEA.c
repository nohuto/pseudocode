/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1801CD3F4
 * Callers:
 *     UtcApi_GetKnownTraceList @ 0x180240750 (UtcApi_GetKnownTraceList.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@0@Z @ 0x18008809C (-_Destroy@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E764 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18014609C (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014D87C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator() @ 0x1801C0B80 (_lambda_764e9e4dd5409678f4173fe0e11c14e6_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801D4A9C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180218758 (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  char *v15; // rsi
  void *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  char *v19; // rdi
  unsigned int v20; // r9d
  __int64 v21; // r8
  char *v22; // rdi
  __int64 v23; // rdx
  _BYTE v24[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v25[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v26; // [rsp+50h] [rbp-38h] BYREF
  __int64 v27; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v29; // [rsp+90h] [rbp+8h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180334E08);
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v24,
      (std::_Mutex_base *)(a1 + 32));
    if ( v24[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D40 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x766,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
            lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v9) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral(&v29, v9);
            v25[0] = *((_QWORD *)*(&xmmword_180392D40 + 1) + (unsigned __int8)v29 + 2);
            v25[1] = (char *)*(&xmmword_180392D40 + 1) + 272;
            Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v25, &v26);
            v13 = (__int64)(*((_QWORD *)&v26 + 1) - v26) >> 4;
            if ( v13 <= 0xFFFFFFFF )
            {
              *a4 = v13;
              v16 = operator new[](48LL * (unsigned int)v13, (const struct std::nothrow_t *)&std::nothrow);
              *a3 = v16;
              if ( v16 )
              {
                v20 = 0;
                v21 = *((_QWORD *)&v26 + 1);
                v22 = (char *)v26;
                if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
                {
                  do
                  {
                    v23 = 6LL * v20;
                    *(_QWORD *)(*a3 + 8 * v23 + 16) = *(_QWORD *)(*(_QWORD *)v22 + 24LL);
                    *(_OWORD *)(*a3 + 8 * v23) = *(_OWORD *)(*(_QWORD *)v22 + 40LL);
                    *(_QWORD *)(*a3 + 8 * v23 + 32) = *(_QWORD *)(*(_QWORD *)v22 + 8LL);
                    *(_DWORD *)(*a3 + 8 * v23 + 28) = *(unsigned __int8 *)(*(_QWORD *)v22 + 1LL);
                    *(_DWORD *)(*a3 + 8 * v23 + 24) = **(unsigned __int8 **)v22;
                    v17 = *(unsigned __int8 *)(*(_QWORD *)v22 + 6LL);
                    *(_DWORD *)(*a3 + 8 * v23 + 40) = v17;
                    ++v20;
                    v22 += 16;
                  }
                  while ( v22 != (char *)v21 );
                  v21 = *((_QWORD *)&v26 + 1);
                  v22 = (char *)v26;
                }
                if ( v22 )
                {
                  std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
                    v17,
                    (__int64)v22,
                    v21);
                  std::_Deallocate<16,0>(
                    v22,
                    (const struct std::nothrow_t *)((v27 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF0uLL));
                  v26 = 0LL;
                  v27 = 0LL;
                }
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
                lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x77D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                v19 = (char *)v26;
                if ( (_QWORD)v26 )
                {
                  std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
                    v18,
                    v26,
                    *((__int64 *)&v26 + 1));
                  std::_Deallocate<16,0>(
                    v19,
                    (const struct std::nothrow_t *)((v27 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF0uLL));
                  v26 = 0LL;
                  v27 = 0LL;
                }
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
                lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x773,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              v15 = (char *)v26;
              if ( (_QWORD)v26 )
              {
                std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
                  v14,
                  v26,
                  *((__int64 *)&v26 + 1));
                std::_Deallocate<16,0>(
                  v15,
                  (const struct std::nothrow_t *)((v27 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF0uLL));
                v26 = 0LL;
                v27 = 0LL;
              }
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
              lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
              result = 2147942487LL;
            }
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x760,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
          lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x75A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
        lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x754,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
      lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x791,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
