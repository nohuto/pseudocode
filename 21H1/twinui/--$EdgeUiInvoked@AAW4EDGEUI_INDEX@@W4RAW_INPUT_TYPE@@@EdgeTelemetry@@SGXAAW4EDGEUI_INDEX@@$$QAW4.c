/*
 * XREFs of ??$EdgeUiInvoked@AAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4EDGEUI_INDEX@@$$QAW4RAW_INPUT_TYPE@@@Z @ 0x102327E9
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x102345F8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z @ 0x10234637 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QBEXII@Z @ 0x10232F1D (-EdgeUiInvoked_@EdgeTelemetry@@QBEXII@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z @ 0x10234F73 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(
        unsigned int *a1,
        unsigned int *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  EdgeTelemetry *v6; // ecx
  unsigned __int64 v7; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v5;
  LODWORD(v7) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v7) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiInvoked_(v6, *a1, *a2);
  }
}
