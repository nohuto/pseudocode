/*
 * XREFs of ?IsEnabled@FileExplorerLogging@@SG_NE_K@Z @ 0x69986457
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QAEPAVFileExplorerLogging@@P6AXXZ@Z @ 0x6990D4FC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QAEPAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

char __stdcall FileExplorerLogging::IsEnabled(unsigned __int8 a1, unsigned __int64 a2)
{
  wil::TraceLoggingProvider *v2; // eax
  unsigned __int8 v4; // [esp-Ch] [ebp-Ch]
  unsigned __int64 v5; // [esp-8h] [ebp-8h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerLogging>::get(_lambda_edda64882fe59064f8348ff8a54ade43_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v2, v4, v5);
}
