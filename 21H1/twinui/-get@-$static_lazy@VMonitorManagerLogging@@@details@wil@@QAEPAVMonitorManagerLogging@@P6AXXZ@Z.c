/*
 * XREFs of ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QAEPAVMonitorManagerLogging@@P6AXXZ@Z @ 0x100CD524
 * Callers:
 *     ?Instance@MonitorManagerLogging@@KGPAV1@XZ @ 0x1014414E (-Instance@MonitorManagerLogging@@KGPAV1@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<MonitorManagerLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`MonitorManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`MonitorManagerLogging::Instance'::`2'::wrapper;
    Context = &dword_10440384;
    dword_10440384 = (int)&ImmersiveIconsLogging::`vftable';
    dword_10440394 = (int)&`MonitorManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
