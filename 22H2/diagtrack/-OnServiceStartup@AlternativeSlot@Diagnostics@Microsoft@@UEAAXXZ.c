/*
 * XREFs of ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802212D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021A000 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180220C84 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnServiceStartup(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::AlternativeSlot::MergeShutdownTrace(this);
    Microsoft::Diagnostics::TraceSlot::OnServiceStartup(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x30F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      v2);
  }
}
