/*
 * XREFs of ?get@?$static_lazy@VProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@@details@wil@@QAEPAVProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@P6AXXZ@Z @ 0x699A2111
 * Callers:
 *     ?Provider@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x699A1228 (-Provider@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGQBU_tlgProvider_t.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAE@XZ @ 0x69998F02 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider>::get(
        void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+Ch] [ebp-14h] BYREF
  LPVOID Context; // [esp+14h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+18h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(
         &`ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v2[0] = &`ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::Instance'::`2'::wrapper;
    Context = &dword_69D45FE8;
    dword_69D45FE8 = (int)&HomegroupLogging::`vftable';
    dword_69D45FF8 = (int)&`ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(v2);
  }
  return Context;
}
