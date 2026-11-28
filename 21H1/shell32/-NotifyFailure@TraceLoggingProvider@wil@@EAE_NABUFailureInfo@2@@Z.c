/*
 * XREFs of ?NotifyFailure@TraceLoggingProvider@wil@@EAE_NABUFailureInfo@2@@Z @ 0x69A26CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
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
