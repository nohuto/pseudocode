/*
 * XREFs of _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x1009B010
 * Callers:
 *     <none>
 * Callees:
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x10125800 (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

wil::TraceLoggingProvider *dynamic_initializer_for__g_header_init_ResultLoggingInitialize__()
{
  wil::TraceLoggingProvider *result; // eax
  size_t v1; // [esp-4h] [ebp-54h] BYREF
  const struct wil::FailureInfo *v2; // [esp+4h] [ebp-4Ch]

  result = wil::details::g_pfnTelemetryCallback;
  if ( wil::details::g_pfnTelemetryCallback
    && wil::details::g_pfnTelemetryCallback != (wil::TraceLoggingProvider *)wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
  {
    LODWORD(v1) = 80;
    memset((char *)&v1 + 4, 0, v1);
    wil::details::WilFailFast((wil::details *)HIDWORD(v1), v2);
  }
  wil::details::g_pfnTelemetryCallback = (wil::TraceLoggingProvider *)wil::ErrorHandlingHelpers::FallbackTelemetryCallback;
  g_header_init_ResultLoggingInitialize = 1;
  return result;
}
