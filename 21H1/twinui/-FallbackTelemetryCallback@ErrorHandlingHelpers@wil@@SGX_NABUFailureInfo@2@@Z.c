/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SGX_NABUFailureInfo@2@@Z @ 0x100B9530
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x100B945A (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QAEPAVErrorHandlingHelpers@3@P6AXXZ@Z @ 0x100B956C (-get@-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QAEPAVErrorHandlingHelpers@3@P6AXXZ@.c)
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z @ 0x100B95E0 (-OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(BOOL a1, const struct wil::FailureInfo *a2)
{
  wil::TraceLoggingProvider *v2; // eax
  void (__thiscall *v3)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // edi

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<wil::ErrorHandlingHelpers>::get(_lambda_cd171de1cb9283cefce09157431a5d43_::_lambda_invoker_cdecl_);
  v3 = *(void (__thiscall **)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *))(*(_DWORD *)v2 + 8);
  if ( v3 == wil::TraceLoggingProvider::OnErrorReported )
    wil::TraceLoggingProvider::OnErrorReported(v2, a1, a2);
  else
    v3(v2, a1, a2);
}
