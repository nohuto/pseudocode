/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x6990A0E9
 * Callers:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SG_NE_K@Z @ 0x699A3DF5 (-IsEnabled@DesktopPersonalizationTelemetry@@SG_NE_K@Z.c)
 *     ??$WallpaperUpdatedViaSetWallpaper@AAPBG@DesktopPersonalizationTelemetry@@SGXAAPBG@Z @ 0x69C8816D (--$WallpaperUpdatedViaSetWallpaper@AAPBG@DesktopPersonalizationTelemetry@@SGXAAPBG@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89280 (-SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAE@XZ @ 0x6990A15E (--1Completer@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D460AC;
    dword_69D460AC = (int)&DesktopPersonalizationTelemetry::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<DesktopPersonalizationTelemetry>::Completer::~Completer(v2);
  }
  return Context;
}
