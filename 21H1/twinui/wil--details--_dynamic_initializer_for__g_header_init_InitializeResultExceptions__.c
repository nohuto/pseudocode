/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeResultExceptions__ @ 0x1009AFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_InitializeResultExceptions__()
{
  wil::details::g_pfnRunFunctorWithExceptionFilter = (wil::TraceLoggingProvider *)wil::details::RunFunctorWithExceptionFilter;
  wil::details::g_pfnRethrow = (wil::TraceLoggingProvider *)wil::details::Rethrow;
  wil::details::g_pfnThrowResultException = (wil::TraceLoggingProvider *)wil::details::ThrowResultExceptionInternal;
  g_pfnResultFromCaughtExceptionInternal = (wil::TraceLoggingProvider *)wil::details::ResultFromCaughtExceptionInternal;
}
