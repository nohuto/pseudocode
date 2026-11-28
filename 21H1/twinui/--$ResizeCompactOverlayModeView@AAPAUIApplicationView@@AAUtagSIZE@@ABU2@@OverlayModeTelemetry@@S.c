/*
 * XREFs of ??$ResizeCompactOverlayModeView@AAPAUIApplicationView@@AAUtagSIZE@@ABU2@@OverlayModeTelemetry@@SGXAAPAUIApplicationView@@AAUtagSIZE@@ABU2@@Z @ 0x101E9F55
 * Callers:
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED1DA (-ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?get@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAEPAVOverlayModeTelemetry@@P6AXXZ@Z @ 0x101EE42D (-get@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAEPAVOverlayModeTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(
        struct IApplicationView **a1,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  wil::TraceLoggingProvider *v5; // eax
  int v6; // ecx
  OverlayModeTelemetry *v7; // ecx
  unsigned __int64 v8; // [esp-8h] [ebp-18h]

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverlayModeTelemetry>::get(_lambda_37632a28c5cf78dc335bd57c9e0f6034_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v6;
  LODWORD(v8) = v6;
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, 0, v8) )
  {
    wil::details::static_lazy<OverlayModeTelemetry>::get(_lambda_37632a28c5cf78dc335bd57c9e0f6034_::_lambda_invoker_cdecl_);
    OverlayModeTelemetry::ResizeCompactOverlayModeView_(v7, *a1, *a2, *a3);
  }
}
