/*
 * XREFs of CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874___::Invoke @ 0x101E7F80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@I@Z @ 0x103EC400 (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@I@Z.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAEPAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x103EC4CC (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAEPAVChromeControlsTelemetryImpl.c)
 */

int __stdcall CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874___::Invoke(int a1, unsigned int a2)
{
  struct IImmersiveApplication *v2; // esi
  wil::TraceLoggingProvider *v3; // eax
  int v4; // ecx
  ChromeControlsTelemetryImpl *v5; // ecx
  unsigned __int64 v7; // [esp-8h] [ebp-10h]

  v2 = *(struct IImmersiveApplication **)(a1 + 28);
  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(_lambda_95d9cd71ba314241324bdeaeedd682cb_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v4;
  LODWORD(v7) = v4;
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, 0, v7) )
  {
    wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(_lambda_95d9cd71ba314241324bdeaeedd682cb_::_lambda_invoker_cdecl_);
    ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(v5, v2, a2);
  }
  return 0;
}
