/*
 * XREFs of ?NotifyFailure@TraceLoggingProvider@wil@@EAE_NABUFailureInfo@2@@Z @ 0x1019BCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __thiscall wil::TraceLoggingProvider::NotifyFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == *((_DWORD *)a2 + 2);
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = *((_DWORD *)a2 + 2);
  if ( !v2 )
    (*(void (__thiscall **)(wil::TraceLoggingProvider *, _DWORD, const struct wil::FailureInfo *))(*(_DWORD *)this + 8))(
      this,
      0,
      a2);
  return 1;
}
