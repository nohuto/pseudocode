/*
 * XREFs of ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802180DC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Do_call @ 0x1801AB9E0 (std--_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180217E44 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021A328 (-CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnSettingsChange(
        Microsoft::Diagnostics::TraceSlot **this,
        __int64 a2,
        __int64 a3)
{
  wchar_t *i; // rdi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (((_WORD)dword_180394E7E - 2) & 0xFFFD) != 0 )
  {
    _o_terminate(65533LL, a2, a3);
    JUMPOUT(0x1802181B3LL);
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033CA9D);
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 34));
    for ( i = (wchar_t *)&unk_1802F8244; i != L"TimerConfig: "; i = (wchar_t *)((char *)i + 1) )
      Microsoft::Diagnostics::TraceSlot::CheckIfRunningTraceIsActiveOnHost(this[*(unsigned __int8 *)i + 2]);
    Microsoft::Diagnostics::TraceManager::EnforceBudgetCap((Microsoft::Diagnostics::TraceManager *)this);
    std::_Mutex_base::unlock((std::_Mutex_base *)(this + 34));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x60E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
  }
}
