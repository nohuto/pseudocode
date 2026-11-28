/*
 * XREFs of ?FinalizeScenarioParse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x18012D100
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18012D210 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // r8
  __int16 v3; // [rsp+50h] [rbp-18h] BYREF
  __int64 v4; // [rsp+58h] [rbp-10h]

  v3 = 43;
  v4 = *((_QWORD *)this + 13);
  v2 = a2;
  LOBYTE(a2) = 0;
  Microsoft::Diagnostics::TraceManager::AddTrace(*(&xmmword_180394D60 + 1), a2, v2, &v3);
}
