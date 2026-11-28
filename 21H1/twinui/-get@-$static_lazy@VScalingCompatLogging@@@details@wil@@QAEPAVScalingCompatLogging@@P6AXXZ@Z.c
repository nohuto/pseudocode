/*
 * XREFs of ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z @ 0x103F825E
 * Callers:
 *     ??1Completer@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAE@XZ @ 0x103F7F36 (--1Completer@-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QAE@XZ.c)
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QBEXW4AppType@2@II@Z @ 0x103F8172 (-ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QBEXW4AppType@2.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     _InitOnceBeginInitialize@16 @ 0x10126B57 (_InitOnceBeginInitialize@16.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAE@XZ @ 0x103F7F88 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<ScalingCompatLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ScalingCompatLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`ScalingCompatLogging::Instance'::`2'::wrapper;
    Context = dword_10440668;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_10440668);
    dword_10440668[0] = &ImmersiveIconsLogging::`vftable';
    dword_10440678 = (int)&`ScalingCompatLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::Completer::~Completer(v2);
  }
  return Context;
}
