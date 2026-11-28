/*
 * XREFs of ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1800EB720
 * Callers:
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1800EA2A0 (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z @ 0x1801420CC (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z.c)
 * Callees:
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180134DAC (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(
        Microsoft::Diagnostics::TraceManager *this,
        unsigned int a2)
{
  if ( a2 )
    *((_QWORD *)this + 44) = Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(this, a2);
  return *((_QWORD *)this + 44);
}
