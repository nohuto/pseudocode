/*
 * XREFs of ??$EdgeUiInvokeTitleBar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z @ 0x10237572
 * Callers:
 *     ?v_Invoke@CTitleBarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x102381B0 (-v_Invoke@CTitleBarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z @ 0x10234F73 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QBEXI@Z @ 0x10237AAA (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QBEXI@Z.c)
 */

void __thiscall EdgeTelemetry::EdgeUiInvokeTitleBar<enum RAW_INPUT_TYPE &>(unsigned int *this)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  EdgeTelemetry *v4; // ecx
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
  HIDWORD(v5) = v3;
  LODWORD(v5) = v3;
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, 0, v5) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiInvokeTitleBar_(v4, *this);
  }
}
