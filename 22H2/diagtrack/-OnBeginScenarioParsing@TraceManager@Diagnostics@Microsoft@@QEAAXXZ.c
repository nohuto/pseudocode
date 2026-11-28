/*
 * XREFs of ?OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144440
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800F4680 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnBeginScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this)
{
  const char *v2; // r9
  wchar_t *v3; // rbx
  __int64 v4; // rcx
  std::_Mutex_base *v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  *((_BYTE *)this + 8) = 1;
  v3 = (wchar_t *)&unk_1802F6244;
  try
  {
    while ( v3 != L"TimerConfig: " )
    {
      v4 = *((_QWORD *)this + *(unsigned __int8 *)v3 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 112LL))(v4);
      v3 = (wchar_t *)((char *)v3 + 1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v2);
  }
  std::_Mutex_base::unlock(v5);
}
