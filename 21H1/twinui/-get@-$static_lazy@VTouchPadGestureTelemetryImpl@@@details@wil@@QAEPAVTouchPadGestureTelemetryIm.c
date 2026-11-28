/*
 * XREFs of ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QAEPAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x103BA1B5
 * Callers:
 *     ??$TouchPadGestureEnded@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z @ 0x103BA085 (--$TouchPadGestureEnded@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z.c)
 *     ??$TouchPadGestureStarted@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z @ 0x103BA0BE (--$TouchPadGestureStarted@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ @ 0x101EA4BB (--1Completer@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    Context = dword_10440504;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_10440504);
    dword_10440504[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OverlayModeTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
