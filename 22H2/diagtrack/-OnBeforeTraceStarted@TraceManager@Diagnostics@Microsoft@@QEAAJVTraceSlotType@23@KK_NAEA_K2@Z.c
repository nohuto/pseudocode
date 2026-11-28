/*
 * XREFs of ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z @ 0x1801429AC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800EB164 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000ABD0 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000AC6C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@U1@@-$_tl.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1800EA490 (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1800EB910 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x180217E6C (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x180217FD8 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x1802180A4 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 *a6,
        unsigned __int64 *a7)
{
  unsigned __int64 v8; // r14
  std::_Mutex_base *v11; // r15
  char v12; // r12
  unsigned int v13; // edi
  unsigned __int64 AvailableBufferBudget; // rax
  unsigned __int64 *v16; // r15
  __int64 v17; // rdx
  __int64 TotalBufferBudgetCap; // r9
  unsigned __int64 *v19; // r13
  unsigned __int64 v20; // r8
  unsigned int v21; // r10d
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-20h] BYREF
  __int64 v34; // [rsp+68h] [rbp-18h] BYREF
  char v35; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v37; // [rsp+C0h] [rbp+40h] BYREF
  int v38; // [rsp+D8h] [rbp+58h] BYREF

  v8 = a3;
  v11 = (std::_Mutex_base *)(a1 + 272);
  v34 = a1 + 272;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 272));
  v35 = 1;
  v12 = a5;
  v13 = 0;
  if ( a4 && !a5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)0x87C52504LL);
    std::_Mutex_base::unlock(v11);
    return 2277844228LL;
  }
  AvailableBufferBudget = Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget((Microsoft::Diagnostics::TraceManager *)a1);
  v16 = a7;
  *a7 = AvailableBufferBudget;
  TotalBufferBudgetCap = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(
                           (Microsoft::Diagnostics::TraceManager *)a1,
                           a4);
  v19 = (unsigned __int64 *)a6;
  *a6 = TotalBufferBudgetCap;
  v20 = TotalBufferBudgetCap;
  v21 = *(_DWORD *)&CallbackContext;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 84LL) )
  {
    LOBYTE(v38) = v12;
    v31 = v8;
    v32 = *v16;
    v33 = v20;
    LOBYTE(v37) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v22,
      byte_18033B2C7,
      v20,
      TotalBufferBudgetCap,
      (__int64)&v37,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v38);
    v20 = *v19;
    v21 = *(_DWORD *)&CallbackContext;
  }
  if ( v20 )
  {
    if ( v8 > v20 )
    {
      if ( v21 > 3 && tlgKeywordOn((__int64)&CallbackContext, 84LL) )
      {
        v37 = v8;
        v33 = *v16;
        v32 = v24;
        LOBYTE(v38) = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v23,
          byte_18033B353,
          v24,
          v25,
          (__int64)&v38,
          (__int64)&v32,
          (__int64)&v33,
          (__int64)&v37);
      }
      v26 = 396LL;
LABEL_22:
      v13 = -2017128409;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)0x87C51027LL);
      goto LABEL_25;
    }
    LOBYTE(v17) = a2;
    v27 = a1;
    if ( v12 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(
                               a1,
                               v17,
                               v20,
                               TotalBufferBudgetCap) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)0x87C5102DLL);
        v13 = -2017128403;
      }
      goto LABEL_25;
    }
    if ( v8 > *v16 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
                               a1,
                               v17,
                               (unsigned int)v8,
                               TotalBufferBudgetCap) )
      {
        if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 84LL) )
        {
          v37 = v8;
          v33 = *v16;
          v32 = *v19;
          LOBYTE(v38) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v28,
            byte_18033B3E9,
            v29,
            v30,
            (__int64)&v38,
            (__int64)&v32,
            (__int64)&v33,
            (__int64)&v37);
        }
        v26 = 447LL;
        goto LABEL_22;
      }
      LOBYTE(v17) = a2;
      v27 = a1;
    }
    Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(v27, v17, v20, TotalBufferBudgetCap);
  }
LABEL_25:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v34);
  return v13;
}
