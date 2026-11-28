/*
 * XREFs of ?IsEnabled@DesktopPersonalizationTelemetry@@SG_NE_K@Z @ 0x699A3DF5
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x6990A0E9 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationT.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

char __stdcall DesktopPersonalizationTelemetry::IsEnabled(unsigned __int8 a1, unsigned __int64 a2)
{
  wil::TraceLoggingProvider *v2; // eax
  unsigned __int8 v4; // [esp-Ch] [ebp-Ch]
  unsigned __int64 v5; // [esp-8h] [ebp-8h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(_lambda_b8536fc7e96d7fa49bb653343af8e367_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v2, v4, v5);
}
