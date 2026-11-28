/*
 * XREFs of ?get@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAEPAVOverlayModeTelemetry@@P6AXXZ@Z @ 0x101EE42D
 * Callers:
 *     ??$ResizeCompactOverlayModeView@AAPAUIApplicationView@@AAUtagSIZE@@ABU2@@OverlayModeTelemetry@@SGXAAPAUIApplicationView@@AAUtagSIZE@@ABU2@@Z @ 0x101E9F55 (--$ResizeCompactOverlayModeView@AAPAUIApplicationView@@AAUtagSIZE@@ABU2@@OverlayModeTelemetry@@S.c)
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ @ 0x101EA4BB (--1Completer@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<OverlayModeTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`OverlayModeTelemetry::Instance'::`2'::wrapper;
    Context = &dword_104401BC;
    dword_104401BC = (int)&ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OverlayModeTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
