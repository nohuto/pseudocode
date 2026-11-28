/*
 * XREFs of ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x18020C888
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18010AA68 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180205290 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

char __fastcall FileExplorerLogging::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                      a1,
                                      _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0);
}
