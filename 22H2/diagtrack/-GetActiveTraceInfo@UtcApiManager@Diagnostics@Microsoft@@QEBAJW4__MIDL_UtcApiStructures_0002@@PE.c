/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1801CC094
 * Callers:
 *     UtcApi_GetActiveTraceInfo @ 0x1802402E0 (UtcApi_GetActiveTraceInfo.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E764 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801443CC (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18014609C (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator() @ 0x1801C0B80 (_lambda_764e9e4dd5409678f4173fe0e11c14e6_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801D4A9C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180218560 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // ebx
  unsigned __int8 *v11; // rcx
  __int64 v12; // rax
  _BYTE v13[16]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 *v15; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v16; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v18; // [rsp+80h] [rbp+8h] BYREF
  char v19; // [rsp+99h] [rbp+21h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180334E08);
  v19 = 1;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v13,
      (std::_Mutex_base *)(a1 + 32));
    if ( v13[8] )
    {
      if ( a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D40 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7C6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
            lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v7) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral(&v18, v7);
            v14[0] = *((_QWORD *)*(&xmmword_180392D40 + 1) + (unsigned __int8)v18 + 2);
            v14[1] = (char *)*(&xmmword_180392D40 + 1) + 272;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v14) )
            {
              Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(v14, &v15);
              v11 = v15;
              v12 = *((_QWORD *)v15 + 5) - *(_QWORD *)&GUID_NULL.Data1;
              if ( !v12 )
                v12 = *((_QWORD *)v15 + 6) - *(_QWORD *)GUID_NULL.Data4;
              if ( v12 )
              {
                *(_QWORD *)(a3 + 16) = *((_QWORD *)v15 + 3);
                *(_OWORD *)a3 = *(_OWORD *)(v11 + 40);
                *(_QWORD *)(a3 + 32) = *((_QWORD *)v11 + 1);
                *(_DWORD *)(a3 + 28) = v11[1];
                *(_DWORD *)(a3 + 24) = *v11;
                *(_DWORD *)(a3 + 40) = v11[6];
                if ( v16 )
                  std::_Ref_count_base::_Decref(v16);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
                lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x7D6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x87C5100DLL);
                if ( v16 )
                  std::_Ref_count_base::_Decref(v16);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
                lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
                result = 2277838861LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x7CF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
              lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
              result = 2277838861LL;
            }
          }
        }
        else
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x7C0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
          lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
          result = v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7BA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
        lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
      lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7E3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v8);
  }
  return result;
}
