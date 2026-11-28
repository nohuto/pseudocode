/*
 * XREFs of ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1801CF2EC
 * Callers:
 *     UtcApi_IsTraceRunning @ 0x180242130 (UtcApi_IsTraceRunning.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800FB4C0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E314 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180143AEC (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18014420C (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801457BC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator() @ 0x1801C0770 (_lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_--operator().c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801D4CE4 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18021979C (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18021980C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  unsigned int v11; // ebx
  BOOL v12; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  int v14; // esi
  _BYTE v15[8]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v16[16]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v17; // [rsp+38h] [rbp-60h]
  _QWORD v18[2]; // [rsp+40h] [rbp-58h] BYREF
  struct _GUID v19; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext <= 4u )
  {
    v8 = 0;
  }
  else
  {
    v8 = 0;
    if ( tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180336F1C);
  }
  v15[5] = 1;
  v17 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v16,
    (std::_Mutex_base *)(a1 + 32));
  if ( v16[8] )
  {
    if ( a4 )
    {
      if ( a2 > 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
        lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator()();
        return 2147942487LL;
      }
      else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D60 + 1, 0LL, 0LL) )
      {
        LOBYTE(v9) = a2;
        Microsoft::Diagnostics::TraceSlotType::_from_integral(v15, v9);
        v18[0] = *((_QWORD *)*(&xmmword_180394D60 + 1) + v15[0] + 2);
        v18[1] = (char *)*(&xmmword_180394D60 + 1) + 272;
        if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18) )
        {
          v12 = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18) != 0;
          OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                              (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18,
                              &v19);
          v14 = v12 | 2;
          if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
            v14 = v12;
          v8 = v14;
          if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18) == *(_QWORD *)(a3 + 16) )
            v8 = v14 | 4;
        }
        *a4 = v8;
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
        lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator()();
        return 0LL;
      }
      else
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x6B6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x15);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
        lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator()();
        return v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6AA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
      lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator()();
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
    lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator()();
    return 2277838891LL;
  }
}
