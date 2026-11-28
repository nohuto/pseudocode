/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeResultHeader__ @ 0x698A3C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_InitializeResultHeader__()
{
  wil::details::g_pfnGetContextAndNotifyFailure = (void (__stdcall *)(struct wil::FailureInfo *, char *, unsigned int))wil::details::GetContextAndNotifyFailure;
  wil::details_abi::g_pProcessLocalData = (int)&wil::details::g_processLocalData;
  wil::details::g_pThreadFailureCallbacks = (int)&wil::details::g_threadFailureCallbacks;
}
