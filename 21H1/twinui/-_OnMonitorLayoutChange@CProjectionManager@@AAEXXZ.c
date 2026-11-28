/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ @ 0x103443DD
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10340340 (-DisplaySettingsChange@CProjectionManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UAGJXZ @ 0x10340800 (-DuplicateMonitorAdded@CProjectionManager@@UAGJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AAEXXZ @ 0x10343ED6 (-_ForceReconcileMonitors@CProjectionManager@@AAEXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CGXH@Z @ 0x1011BD10 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CGXH@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x1011BD72 (-_ComputeScreenMode@CProjectionManager@@AAE-AW4ScreenMode@1@XZ.c)
 */

void __thiscall CProjectionManager::_OnMonitorLayoutChange(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // esi
  int v3; // ebx
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  ProjectionManagerTelemetry *v6; // eax
  PVOID v7; // esi
  unsigned __int64 v8; // [esp-8h] [ebp-18h]
  PVOID Ptr; // [esp+Ch] [ebp-4h]

  v2 = this + 33;
  v3 = CProjectionManager::_ComputeScreenMode(this);
  AcquireSRWLockExclusive(v2);
  Ptr = this[32].Ptr;
  this[32].Ptr = (PVOID)v3;
  if ( this != (RTL_SRWLOCK *)-132 )
    ReleaseSRWLockExclusive(this + 33);
  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v5;
  LODWORD(v8) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v8) )
  {
    v6 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    v7 = Ptr;
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v6,
      L"CProjectionManager::_OnMonitorLayoutChange - previous screenMode: %d, current screenMode: %d",
      Ptr,
      v3);
  }
  else
  {
    v7 = Ptr;
  }
  if ( (v3 == 1) != (v7 == (PVOID)1) || !v7 )
    CProjectionManager::_s_NotifySecondScreenAvailability((void *)(v3 != 1));
}
