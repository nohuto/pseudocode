/*
 * XREFs of ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAEPAVControlPanelNavigationTelemetry@@P6AXXZ@Z @ 0x69999547
 * Callers:
 *     ?Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x69999384 (-Provider@ControlPanelNavigationTelemetry@@SGQBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAE@XZ @ 0x69998F02 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<ControlPanelNavigationTelemetry>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+Ch] [ebp-14h] BYREF
  LPVOID Context; // [esp+14h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+18h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ControlPanelNavigationTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`ControlPanelNavigationTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D4599C;
    dword_69D4599C = (int)&HomegroupLogging::`vftable';
    dword_69D459AC = (int)&`ControlPanelNavigationTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(v2);
  }
  return Context;
}
