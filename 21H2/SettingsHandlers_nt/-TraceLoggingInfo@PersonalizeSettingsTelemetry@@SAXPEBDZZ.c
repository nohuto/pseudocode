/*
 * XREFs of ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x180129D64
 * Callers:
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x18012ABEC (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x18012AC5C (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x18012AFD0 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F2AE8 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18012BE84 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     atexit @ 0x1802279D8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void PersonalizeSettingsTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  bool v1; // dl
  BOOL v2; // [rsp+20h] [rbp-28h] BYREF
  wil::TraceLoggingProvider *v3; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF
  va_list va; // [rsp+58h] [rbp+10h]
  va_list va1; // [rsp+60h] [rbp+18h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v5 = va_arg(va1, _QWORD);
  v3 = 0LL;
  if ( InitOnceBeginInitialize(&`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper, 0, &v2, (LPVOID *)&v3) && v2 )
  {
    qword_1803464A8 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    v3 = (wil::TraceLoggingProvider *)&qword_1803464A8;
    atexit(_lambda_bd3c24da35c09c5e1f8a75f292aebc94_::_lambda_invoker_cdecl_);
    qword_1803464B0 = (__int64)PersonalizeSettingsLogging::Provider();
    byte_1803464B8 = 0;
    dword_1803464BC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803464A8 + 8))(&qword_1803464A8);
    InitOnceComplete(&`PersonalizeSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803464A8);
  }
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v3, v1, a1, va);
}
