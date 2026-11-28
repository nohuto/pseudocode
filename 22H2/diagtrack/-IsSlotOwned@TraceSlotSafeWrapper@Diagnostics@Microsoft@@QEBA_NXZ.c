/*
 * XREFs of ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801443CC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1801CC094 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1801CC358 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1801CF2CC (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
        Microsoft::Diagnostics::TraceSlotSafeWrapper *this)
{
  std::_Mutex_base *v2; // rdi
  __int64 v3; // rax
  bool v4; // bl
  const char *v5; // r9
  bool result; // al
  std::_Mutex_base *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (std::_Mutex_base *)*((_QWORD *)this + 1);
  v7 = v2;
  std::_Mutex_base::lock(v2);
  v8 = 1;
  v3 = *(_QWORD *)(*(_QWORD *)this + 8LL) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = *(_QWORD *)(*(_QWORD *)this + 16LL) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    v4 = v3 != 0;
    std::_Mutex_base::unlock(v2);
    result = v4;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v5);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v7);
    return 0;
  }
  return result;
}
