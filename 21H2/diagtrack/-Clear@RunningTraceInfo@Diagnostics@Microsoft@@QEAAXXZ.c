/*
 * XREFs of ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802285AC
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1800A52A0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800E5698 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     wil::details::lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___::_lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___ @ 0x180144D80 (wil--details--lambda_call__lambda_d69cda5a4edf2154217f471d5210daee___--_lambda_call__lambda_d69c.c)
 *     ?ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021A834 (-ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021BDE0 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Clear(Microsoft::Diagnostics::RunningTraceInfo *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *(GUID *)this = GUID_NULL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_WORD *)this + 26) = 0;
  Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
}
