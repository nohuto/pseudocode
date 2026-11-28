/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x6990ABA8
 * Callers:
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAE@XZ @ 0x6990A15E (--1Completer@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAE@XZ.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SGXXZ @ 0x6990A976 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SGXXZ.c)
 *     ??$WallpaperImageData@AA_NPBGAAPBG@DesktopPersonalizationTelemetry@@SGXAA_N$$QAPBGAAPBG@Z @ 0x69C8807B (--$WallpaperImageData@AA_NPBGAAPBG@DesktopPersonalizationTelemetry@@SGXAA_N$$QAPBGAAPBG@Z.c)
 *     ??$WallpaperUpdateFailed@AAY0CA@$$CBGAAPBGAAJ@DesktopPersonalizationTelemetry@@SGXAAY0CA@$$CBGAAPBGAAJ@Z @ 0x69C8810F (--$WallpaperUpdateFailed@AAY0CA@$$CBGAAPBGAAJ@DesktopPersonalizationTelemetry@@SGXAAY0CA@$$CBGAA.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QAEXPBG@Z @ 0x69C896CA (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QAEXPBG@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<DesktopPersonalizationLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`DesktopPersonalizationLogging::Instance'::`2'::wrapper;
    Context = &dword_69D46094;
    dword_69D46094 = (int)&HomegroupLogging::`vftable';
    dword_69D460A4 = (int)&`DesktopPersonalizationLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
