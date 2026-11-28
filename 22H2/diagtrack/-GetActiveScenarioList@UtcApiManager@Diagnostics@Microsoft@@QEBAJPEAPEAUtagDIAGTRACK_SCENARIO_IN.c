/*
 * XREFs of ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1801CBE54
 * Callers:
 *     UtcApi_GetActiveScenarioList @ 0x180240230 (UtcApi_GetActiveScenarioList.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E764 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x18011E9F8 (--1-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18014609C (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014D87C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_ccff45ea68554d2631411a6459cfeb31_::operator() @ 0x1801C1254 (_lambda_ccff45ea68554d2631411a6459cfeb31_--operator().c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x1801CDE80 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@VScen.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGTRACK_SCENARIO_INFORMATION **a2,
        unsigned int *a3)
{
  const char *v7; // r9
  __int64 result; // rax
  unsigned int v9; // ebx
  __int64 *v10; // rax
  unsigned int v11; // ecx
  struct tagDIAGTRACK_SCENARIO_INFORMATION *v12; // rax
  unsigned int v13; // r9d
  __int64 *v14; // r8
  __int64 *i; // rax
  _BYTE v16[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v17[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180334F24);
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v16,
      (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 32));
    if ( v16[8] )
    {
      if ( a2 && a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D00, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(xmmword_180392D00, v17);
          v10 = (__int64 *)*v18;
          v11 = 0;
          while ( v10 != v18 )
          {
            if ( !*((_BYTE *)v10 + 32) )
              ++v11;
            v10 = (__int64 *)*v10;
          }
          *a3 = v11;
          v12 = (struct tagDIAGTRACK_SCENARIO_INFORMATION *)operator new[](
                                                              16LL * v11,
                                                              (const struct std::nothrow_t *)&std::nothrow);
          *a2 = v12;
          if ( v12 )
          {
            v13 = 0;
            v14 = v18;
            for ( i = (__int64 *)*v18; i != v14; i = (__int64 *)*i )
            {
              if ( !*((_BYTE *)i + 32) )
                *((_OWORD *)*a2 + v13++) = *((_OWORD *)i + 1);
            }
            std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>((__int64)v17);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
            lambda_ccff45ea68554d2631411a6459cfeb31_::operator()();
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x665,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>((__int64)v17);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
            lambda_ccff45ea68554d2631411a6459cfeb31_::operator()();
            result = 2147942414LL;
          }
        }
        else
        {
          v9 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x64D,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                 (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
          lambda_ccff45ea68554d2631411a6459cfeb31_::operator()();
          result = v9;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x647,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
        lambda_ccff45ea68554d2631411a6459cfeb31_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x641,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
      lambda_ccff45ea68554d2631411a6459cfeb31_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x677,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v7);
  }
  return result;
}
