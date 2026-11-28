/*
 * XREFs of ?_s_NotifySecondScreenAvailability@CProjectionManager@@CGXH@Z @ 0x1011BD10
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UAGJXZ @ 0x1011BC50 (-PerformDelayedInitialization@CProjectionManager@@UAGJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ @ 0x103443DD (-_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

void __thiscall CProjectionManager::_s_NotifySecondScreenAvailability(void *this)
{
  wil::TraceLoggingProvider *v1; // eax
  int v2; // ecx
  ProjectionManagerTelemetry *v3; // eax
  unsigned __int64 v4; // [esp-8h] [ebp-10h]
  void *Buffer; // [esp+4h] [ebp-4h] BYREF

  Buffer = this;
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v4) = v2;
  LODWORD(v4) = v2;
  if ( wil::TraceLoggingProvider::IsEnabled_(v1, 0, v4) )
  {
    v3 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v3,
      L"CProjectionManager::_s_NotifySecondScreenAvailability - sending WNF notification with value: %d",
      Buffer);
  }
  RtlPublishWnfStateData(WNF_IMSN_PROJECTIONDISPLAYAVAILABLE, 0, &Buffer, 4u, 0);
}
