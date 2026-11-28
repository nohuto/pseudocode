/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UAGJXZ @ 0x10340800
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AAY0CK@$$CBG@ProjectionManagerTelemetry@@SGXAAY0CK@$$CBG@Z @ 0x1033F133 (--$TraceDbgMsg@AAY0CK@$$CBG@ProjectionManagerTelemetry@@SGXAAY0CK@$$CBG@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ @ 0x103443DD (-_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ.c)
 */

int __stdcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this)
{
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[42]>();
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 68));
  return 0;
}
