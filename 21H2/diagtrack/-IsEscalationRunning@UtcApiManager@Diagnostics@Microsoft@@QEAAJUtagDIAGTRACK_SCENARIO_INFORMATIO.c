/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1801CE644
 * Callers:
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801CD978 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagDIAGTR.c)
 *     UtcApi_IsEscalationRunning @ 0x180241ED0 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x180241FA0 (UtcApi_IsEscalationRunningEx.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180003750 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F8E3C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x18011618C (-GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E314 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801457BC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_bec3c56283a2a8a35eee40622951c42d_::operator() @ 0x1801C1010 (_lambda_bec3c56283a2a8a35eee40622951c42d_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
        __int64 a1,
        const void *a2,
        _DWORD *a3,
        GUID *a4)
{
  __int64 v7; // r9
  int v8; // edi
  unsigned int v9; // ebx
  Microsoft::Diagnostics::EscalationEngine *v10; // rbx
  Microsoft::Diagnostics::EscalationWorkItem *v11; // rcx
  _QWORD v13[4]; // [rsp+30h] [rbp-29h] BYREF
  char v14; // [rsp+50h] [rbp-9h]
  unsigned int v15[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v16; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v17[16]; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE v18[56]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v13[0] = a3;
  if ( !a3 || !a4 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  *a4 = GUID_NULL;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    *(_QWORD *)v15 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      (int)&CallbackContext,
      (int)&unk_180337185,
      (__int64)a3,
      v7,
      (__int64 *)v15);
    a3 = (_DWORD *)v13[0];
  }
  v13[2] = a2;
  v13[3] = v13;
  v8 = 1;
  v14 = 1;
  *a3 = 0;
  v13[1] = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v17,
    (std::_Mutex_base *)(a1 + 32));
  if ( !v17[8] )
  {
    v9 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
LABEL_10:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
    v14 = 0;
    lambda_bec3c56283a2a8a35eee40622951c42d_::operator()();
    return v9;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D60, 0LL, 0LL) )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x512,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x15);
    goto LABEL_10;
  }
  v10 = xmmword_180394D60;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (Microsoft::Diagnostics::EscalationEngine *)((char *)xmmword_180394D60 + 144));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
    (__int64 *)v10 + 13,
    &v16,
    a2);
  if ( v16 == *((_QWORD *)v10 + 13)
    || (v11 = *(Microsoft::Diagnostics::EscalationWorkItem **)(v16 + 48), *((_BYTE *)v11 + 104)) )
  {
    v8 = 0;
  }
  else
  {
    *a4 = *Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(v11);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
  *(_DWORD *)v13[0] = v8;
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
  v14 = 0;
  lambda_bec3c56283a2a8a35eee40622951c42d_::operator()();
  return 0LL;
}
