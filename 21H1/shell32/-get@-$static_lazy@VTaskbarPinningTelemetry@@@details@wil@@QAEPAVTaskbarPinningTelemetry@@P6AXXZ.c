/*
 * XREFs of ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QAEPAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x69C3BDC0
 * Callers:
 *     ?Instance@TaskbarPinningTelemetry@@KGPAV1@XZ @ 0x699A0198 (-Instance@TaskbarPinningTelemetry@@KGPAV1@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??1Completer@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QAE@XZ @ 0x69C37B42 (--1Completer@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<TaskbarPinningTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`TaskbarPinningTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`TaskbarPinningTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D45FD4;
    dword_69D45FD4 = (int)&DesktopPersonalizationTelemetry::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<TaskbarPinningTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
