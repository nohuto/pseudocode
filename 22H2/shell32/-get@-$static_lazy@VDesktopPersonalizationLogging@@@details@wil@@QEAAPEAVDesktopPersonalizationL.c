/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x180036AD4
 * Callers:
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ @ 0x180036A64 (--1Completer@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x1804F4434 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x1804F44CC (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804F63C0 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x1804F6420 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800BD754 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     atexit @ 0x1801145EC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<DesktopPersonalizationLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _QWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v5) && v6 )
  {
    v5 = qword_1807034D0;
    qword_1807034D0[0] = &HomegroupLogging::`vftable';
    qword_1807034E8 = (struct _tlgProvider_t *)&`DesktopPersonalizationLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1807034D0, qword_1807034E8, v3);
    InitOnceComplete(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, qword_1807034D0);
  }
  return v5;
}
