/*
 * XREFs of ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x1800A5B38
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1800A52A0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A3BA0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180134DAC (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180218A00 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180219418 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceStopped(_QWORD *a1, unsigned __int8 a2, _BYTE *a3)
{
  unsigned int v4; // ebx
  std::_Mutex_base *v6; // rbp
  Microsoft::Diagnostics::TraceManager *v7; // rcx

  v4 = a2;
  v6 = (std::_Mutex_base *)(a1 + 34);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 34));
  a1[v4 + 45] = 0LL;
  if ( !a3[6] )
    a1[44] = Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(v7, 0);
  if ( !a3[1] )
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces((Microsoft::Diagnostics::TraceManager *)a1);
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::TraceManager *)a1);
  if ( !a3[4] )
    Microsoft::Diagnostics::TraceManager::StartAutoTraces((Microsoft::Diagnostics::TraceManager *)a1);
  std::_Mutex_base::unlock(v6);
}
