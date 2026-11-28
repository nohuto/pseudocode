/*
 * XREFs of ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z @ 0x10234637
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocation@@4@Z @ 0x10233F70 (-TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocati.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ??$EdgeUiInvoked@AAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4EDGEUI_INDEX@@$$QAW4RAW_INPUT_TYPE@@@Z @ 0x102327E9 (--$EdgeUiInvoked@AAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4EDGEUI_INDEX@@$$QAW4.c)
 *     ?EdgeUiTouchInvoked_@EdgeTelemetry@@QBEXI@Z @ 0x10232F66 (-EdgeUiTouchInvoked_@EdgeTelemetry@@QBEXI@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z @ 0x10234F73 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QAEPAVEdgeTelemetry@@P6AXXZ@Z.c)
 */

int __thiscall CEdgeUiManager::_AcquireTouchInvokerForEdge(void *this, unsigned int a2, _DWORD *a3)
{
  _DWORD *v3; // edi
  wil::TraceLoggingProvider *v5; // eax
  int v6; // ecx
  char IsEnabled; // al
  unsigned int v8; // esi
  EdgeTelemetry *v9; // ecx
  unsigned __int64 v11; // [esp-8h] [ebp-18h]
  unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

  v3 = a3;
  v12 = 4;
  *a3 = 0;
  EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(&a2, &v12);
  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
  HIDWORD(v11) = v6;
  LODWORD(v11) = v6;
  IsEnabled = wil::TraceLoggingProvider::IsEnabled_(v5, 0, v11);
  v8 = a2;
  if ( IsEnabled )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(_lambda_8bff457c4d128e1406e89e8783ed1ea5_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiTouchInvoked_(v9, v8);
  }
  return CEdgeUiManager::_AcquireInvokerForComponent(
           (int)this,
           dword_10080D14[v8],
           (int)&_GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           v3);
}
