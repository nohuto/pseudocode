/*
 * XREFs of ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x180423E50
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x180423CD4 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x180423FF4 (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelem.c)
 */

char __fastcall DisplayPickerHelperTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
                                      a1,
                                      _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0);
}
