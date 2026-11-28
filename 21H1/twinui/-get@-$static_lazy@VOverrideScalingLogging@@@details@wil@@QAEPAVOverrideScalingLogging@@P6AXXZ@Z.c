/*
 * XREFs of ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QAEPAVOverrideScalingLogging@@P6AXXZ@Z @ 0x103008B8
 * Callers:
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAE@XZ @ 0x10300340 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAE@XZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z @ 0x10300405 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<OverrideScalingLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`OverrideScalingLogging::Instance'::`2'::wrapper;
    Context = dword_1043FE84;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FE84);
    dword_1043FE84[0] = &ImmersiveIconsLogging::`vftable';
    dword_1043FE94 = (int)&`OverrideScalingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
