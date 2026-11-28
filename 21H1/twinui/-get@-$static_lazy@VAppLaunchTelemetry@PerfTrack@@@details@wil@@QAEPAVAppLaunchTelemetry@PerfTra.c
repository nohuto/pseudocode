/*
 * XREFs of ?get@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAEPAVAppLaunchTelemetry@PerfTrack@@P6AXXZ@Z @ 0x1013EC28
 * Callers:
 *     ??$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Location@1@AAY0CK@$$CBG@Z @ 0x1013E6A9 (--$AppLaunched@W4Location@PerfTrack@@AAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SGX$$QAW4Locatio.c)
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAE@XZ @ 0x1013E77E (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper;
    Context = &dword_1043FDD4;
    dword_1043FDD4 = (int)&ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
