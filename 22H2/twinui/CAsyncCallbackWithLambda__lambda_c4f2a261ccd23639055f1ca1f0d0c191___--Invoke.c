/*
 * XREFs of CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x18018FFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18041F82C (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x18041F8F8 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x18041F91C (-get@-$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryIm.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke(
        __int64 a1,
        unsigned __int64 a2)
{
  struct IImmersiveApplication *v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  ChromeControlsTelemetryImpl *v5; // rcx

  v2 = *(struct IImmersiveApplication **)(a1 + 48);
  v3 = a2;
  if ( ChromeControlsTelemetryImpl::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
      v4,
      _lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
    ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(v5, v2, v3);
  }
  return 0LL;
}
