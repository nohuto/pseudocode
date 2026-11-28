/*
 * XREFs of ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAEPAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x10300926
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100A2B40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAE@XZ @ 0x10300340 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<OverrideScalingTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`OverrideScalingTelemetry::Instance'::`2'::wrapper;
    Context = dword_1043FE9C;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FE9C);
    dword_1043FE9C[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
