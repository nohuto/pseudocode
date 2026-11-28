/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_CppWinRT__ @ 0x698A3C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_WilInitialize_CppWinRT__()
{
  g_pfnResultFromCaughtException_CppWinRt = (int)wil::details::ResultFromCaughtException_CppWinRt;
  winrt_to_hresult_handler = (int (__stdcall *)(void *))wil::winrt_to_hresult;
}
