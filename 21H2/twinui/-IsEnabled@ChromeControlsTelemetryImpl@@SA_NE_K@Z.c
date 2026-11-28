/*
 * XREFs of ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x180421498
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180191E70 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--Invoke.c)
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180192010 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x1804214BC (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 */

char __fastcall ChromeControlsTelemetryImpl::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
                                      a1,
                                      _lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0);
}
