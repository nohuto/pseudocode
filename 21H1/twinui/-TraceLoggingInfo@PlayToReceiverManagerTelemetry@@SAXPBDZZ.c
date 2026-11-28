/*
 * XREFs of ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPBDZZ @ 0x100ED688
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AAEJXZ @ 0x100ED80C (-_OnShellRunning@CPlayToReceiverManager@@AAEJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QAEPAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x100ED74B (-get@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QAEPAVPlayToReceiverManagerTel.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z @ 0x100EDDCC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z.c)
 */

void PlayToReceiverManagerTelemetry::TraceLoggingInfo(char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // eax
  va_list va; // [esp+Ch] [ebp+Ch] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(_lambda_554a7f2db3cdd4538cf5c8e35ebd99d6_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, (bool)va, a1, va);
}
