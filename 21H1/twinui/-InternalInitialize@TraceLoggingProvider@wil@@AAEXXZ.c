/*
 * XREFs of ?InternalInitialize@TraceLoggingProvider@wil@@AAEXXZ @ 0x100A90F5
 * Callers:
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAE@XZ @ 0x1013E77E (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall wil::TraceLoggingProvider::InternalInitialize(wil::TraceLoggingProvider *this)
{
  int v1; // eax

  v1 = *(_DWORD *)this;
  *((_DWORD *)this + 3) = 1;
  (*(void (__thiscall **)(wil::TraceLoggingProvider *))(v1 + 4))(this);
}
