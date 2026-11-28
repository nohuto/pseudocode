/*
 * XREFs of ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x18014BEBC
 * Callers:
 *     _lambda_05daa4b7f4b15bc326df9013fc277cfe_::operator() @ 0x18012DF04 (_lambda_05daa4b7f4b15bc326df9013fc277cfe_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?ActiveWallpaperIndex@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAIXZ @ 0x18014832C (-ActiveWallpaperIndex@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@.c)
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x180148504 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAIXZ @ 0x1801487F4 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18020415C (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SpotlightHotspotHandler_Next(void)
{
  unsigned int active; // ebx
  unsigned int v1; // ebx
  unsigned int v2; // eax
  __int64 v3; // rcx
  const struct _tlgProvider_t *v4; // rcx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  const char *v8; // r9
  __int64 result; // rax
  wil *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  void (__fastcall **v12)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    GetDesktopSpotlightExtension(&v12);
    active = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::ActiveWallpaperIndex(&v12);
    if ( active >= (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v12)
                 - 1 )
      v1 = 0;
    else
      v1 = active + 1;
    DesktopWallpaperTelemetry::TraceLoggingInfo("SpotlightHotspotHandler_Next image %d", v1);
    v2 = (*((__int64 (__fastcall **)(void (__fastcall **)(_QWORD, __int64 *, __int64 *), _QWORD))*v12 + 8))(v12, v1);
    winrt::check_hresult(v2);
    v4 = DesktopWallpaperProvider::Provider(v3);
    if ( *(_DWORD *)v4 > 5u && tlgKeywordOn((__int64)v4, 0x400000000000LL) )
    {
      v11 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v5,
        (unsigned int)&unk_180644ED5,
        v6,
        v7,
        (__int64)&v11);
    }
    v11 = (__int64)v12;
    if ( v12 )
      (*((void (__fastcall **)(void (__fastcall **)(_QWORD, __int64 *, __int64 *)))*v12 + 1))(v12);
    DesktopSpotlightReportAction((winrt::Windows::Foundation::IInspectable *)&v11, L"Next");
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v8);
    return (unsigned int)wil::ResultFromCaughtException(v10);
  }
  return result;
}
