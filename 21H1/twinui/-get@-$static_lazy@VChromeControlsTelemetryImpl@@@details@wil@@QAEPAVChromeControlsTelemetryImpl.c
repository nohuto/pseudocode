/*
 * XREFs of ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAEPAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x103EC4CC
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874___::Invoke @ 0x101E7F80 (CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874___--Invoke.c)
 *     ?InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E80D0 (-InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ @ 0x101EA4BB (--1Completer@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
    Context = dword_104405DC;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_104405DC);
    dword_104405DC[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OverlayModeTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
