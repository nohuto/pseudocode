/*
 * XREFs of ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip@@SAHXZ @ 0x1800A9DA0
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ABE6C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B0E60 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductio.c)
 */

__int64 __fastcall tip::details::TipTelemetryReporter::GetFirstBootAggregateMetricsMinuteCadence(__int64 a1)
{
  __int64 v1; // rax
  bool v2; // cl
  __int64 v3; // rdx

  v1 = wil::details::static_lazy<tip::details::TestInProductionTelemetry>::get(
         a1,
         _lambda_883d1f59d129c612ad9ca61eb9221645_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_QWORD *)(v1 + 8);
  if ( v3 && *(_DWORD *)v3 && (*(_QWORD *)(v3 + 16) & 0x200000000000LL) != 0 )
    v2 = (*(_QWORD *)(v3 + 24) & 0x200000000000LL) == *(_QWORD *)(v3 + 24);
  return v2 ? 30 : 720;
}
