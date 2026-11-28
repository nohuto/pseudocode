/*
 * XREFs of ??$TraceDbgMsg@AAY0DP@$$CBGAAPBG@ProjectionManagerTelemetry@@SGXAAY0DP@$$CBGAAPBG@Z @ 0x10345259
 * Callers:
 *     ?MonitorCallback@@YGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x10345340 (-MonitorCallback@@YGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[63],unsigned short const * &>(
        int a1,
        _DWORD *a2)
{
  wil::TraceLoggingProvider *v3; // eax
  int v4; // ecx
  ProjectionManagerTelemetry *v5; // eax
  unsigned __int64 v6; // [esp-8h] [ebp-14h]

  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v6) = v4;
  LODWORD(v6) = v4;
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, 0, v6) )
  {
    v5 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v5, L"               MonitorCallback() monitor found! InstanceId=%ls", *a2);
  }
}
