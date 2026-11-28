/*
 * XREFs of ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAE@XZ @ 0x1013E77E
 * Callers:
 *     ?get@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAEPAVAppLaunchTelemetry@PerfTrack@@P6AXXZ@Z @ 0x1013EC28 (-get@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAEPAVAppLaunchTelemetry@PerfTra.c)
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AAEXXZ @ 0x100A90F5 (-InternalInitialize@TraceLoggingProvider@wil@@AAEXXZ.c)
 *     ?Provider@CAppLifeCycle_UILogging@@SGQBU_tlgProvider_t@@XZ @ 0x1013EB12 (-Provider@CAppLifeCycle_UILogging@@SGQBU_tlgProvider_t@@XZ.c)
 */

BOOL __thiscall wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::Completer::~Completer(int this)
{
  DWORD v2; // edx
  LPINIT_ONCE v3; // esi

  v2 = *(_DWORD *)(this + 4);
  if ( !v2 )
  {
    v3 = *(LPINIT_ONCE *)this;
    v3[2].Ptr = CAppLifeCycle_UILogging::Provider();
    LOBYTE(v3[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v3[1]);
    v2 = *(_DWORD *)(this + 4);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)this, v2, (LPVOID)(*(_DWORD *)this + 4));
}
