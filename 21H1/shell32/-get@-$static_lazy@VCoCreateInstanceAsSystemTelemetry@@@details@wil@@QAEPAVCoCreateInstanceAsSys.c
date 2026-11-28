/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAEPAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x69BE423B
 * Callers:
 *     ?Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ @ 0x69998C99 (-Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ @ 0x69BE2A2C (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+8h] [ebp-14h] BYREF
  LPVOID Context; // [esp+10h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D45F7C;
    dword_69D45F7C = (int)&DesktopPersonalizationTelemetry::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
