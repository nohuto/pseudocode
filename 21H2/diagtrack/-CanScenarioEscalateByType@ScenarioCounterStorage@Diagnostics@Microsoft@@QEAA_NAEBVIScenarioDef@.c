/*
 * XREFs of ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1801372F0
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800AF7B0 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B00E0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B1494 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18005A8A4 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rax
  unsigned int v7; // esi
  const struct _GUID *v8; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // r8
  __int64 v10; // rax
  bool v11; // bl
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  char v14; // [rsp+28h] [rbp-10h]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v6 + 160))(v4, a2);
  if ( v7 != -1 )
  {
    v13 = a1 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
    v14 = 1;
    v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                         (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                         v8);
    if ( v3 == 252 )
    {
      v10 = 16LL;
      goto LABEL_5;
    }
    if ( v3 == 253 )
    {
      v10 = 12LL;
LABEL_5:
      v11 = *(_DWORD *)((char *)ScenarioCounters + v10) < v7;
      std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 8));
      return v11;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v13);
  }
  return 1;
}
