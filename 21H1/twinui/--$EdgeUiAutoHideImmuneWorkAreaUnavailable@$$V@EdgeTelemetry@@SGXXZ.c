/*
 * XREFs of ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SGXXZ @ 0x102327B5
 * Callers:
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UAGJPAUtagRECT@@@Z @ 0x10232FF0 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UAGJPAUtagRECT@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QBEXXZ @ 0x10232ECD (-EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QBEXXZ.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z @ 0x10234F73 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z.c)
 */

void EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable<>()
{
  wil::TraceLoggingProvider *v0; // eax
  int v1; // ecx
  EdgeTelemetry *v2; // ecx
  unsigned __int64 v3; // [esp-8h] [ebp-10h]

  v0 = (wil::TraceLoggingProvider *)wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
  HIDWORD(v3) = v1;
  LODWORD(v3) = v1;
  if ( wil::TraceLoggingProvider::IsEnabled_(v0, 0, v3) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable_(v2);
  }
}
