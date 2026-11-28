/*
 * XREFs of ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QAEPAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x10395E24
 * Callers:
 *     ??$CourtesyEngineBlocked@PBGI@SoftLandingTelemetry@@SGX$$QAPBG$$QAI@Z @ 0x10390217 (--$CourtesyEngineBlocked@PBGI@SoftLandingTelemetry@@SGX$$QAPBG$$QAI@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QAE@XZ @ 0x103904E1 (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<SoftLandingTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`SoftLandingTelemetry::Instance'::`2'::wrapper;
    Context = dword_1043FF7C;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FF7C);
    dword_1043FF7C[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
