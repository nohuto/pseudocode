/*
 * XREFs of ?get@?$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QAEPAVTwinUISwitcherLogging@@P6AXXZ@Z @ 0x102C1BE7
 * Callers:
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AAEXHPBUtagRECT@@@Z @ 0x102C1702 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AAEXHPBUtagRECT@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<TwinUISwitcherLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`TwinUISwitcherLogging::Instance'::`2'::wrapper;
    Context = dword_10440324;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_10440324);
    dword_10440324[0] = &ImmersiveIconsLogging::`vftable';
    dword_10440334 = (int)&`TwinUISwitcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
