/*
 * XREFs of ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60
 * Callers:
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x180149A7C (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x18014A498 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18014BC60 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x18014BD34 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x18014BDF8 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x18014BEBC (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??$call@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?AUIInspectable@Foundation@Windows@2@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@Z @ 0x180146BF4 (--$call@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x180148130 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801FDE20 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x1801FDE5C (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18020264C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
void (__fastcall ***__fastcall GetDesktopSpotlightExtension(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *)))(_QWORD, __int64 *, __int64 *)
{
  __int64 v2; // rcx
  wil::details::in1diag3 *v3; // rsi
  char v4; // di
  char v5; // di
  unsigned int v6; // eax
  char v7; // di
  HSTRING *v9; // [rsp+28h] [rbp-29h] BYREF
  int v10; // [rsp+30h] [rbp-21h]
  void (__fastcall ***v11[2])(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-19h] BYREF
  HSTRING v12[4]; // [rsp+48h] [rbp-9h] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp+17h] BYREF
  void (__fastcall **v14)(_QWORD, __int64 *, __int64 *); // [rsp+88h] [rbp+37h] BYREF
  HSTRING *v15; // [rsp+90h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+98h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11[1] = a1;
  v15 = (HSTRING *)L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v16 = 62LL;
  winrt::param::hstring::hstring(string);
  winrt::param::hstring::hstring(v12, L"com.microsoft.windows.extension.desktopspotlight");
  v15 = v12;
  v16 = (__int64)string;
  winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_ &>(
    v2,
    (__int64)v11,
    &v15);
  v10 = 6;
  v3 = retaddr;
  v9 = 0LL;
  v4 = winrt::Windows::Foundation::operator==(v11, &v9);
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
  if ( v4 )
    goto LABEL_15;
  if ( v11[0] )
  {
    v15 = 0LL;
    (**v11[0])(
      v11[0],
      (__int64 *)&winrt::impl::guid_storage<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>::value,
      (__int64 *)&v15);
    v9 = v15;
  }
  else
  {
    v9 = 0LL;
  }
  v3 = retaddr;
  v14 = 0LL;
  v5 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v9, &v14);
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  if ( v5 )
  {
LABEL_16:
    wil::details::in1diag3::_Throw_Hr(
      v3,
      (void *)0x29,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x8000FFFFLL,
      (int)v9);
    __debugbreak();
  }
  v14 = 0LL;
  v6 = (*((__int64 (__fastcall **)(HSTRING *, void (__fastcall ***)(_QWORD, __int64 *, __int64 *)))*v9 + 6))(v9, &v14);
  winrt::check_hresult(v6);
  *a1 = v14;
  v10 = 15;
  v3 = retaddr;
  v14 = 0LL;
  v7 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1, &v14);
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x8000FFFFLL,
      (int)v9);
LABEL_15:
    wil::details::in1diag3::_Throw_Hr(
      v3,
      (void *)0x27,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x8000FFFFLL,
      (int)v9);
    goto LABEL_16;
  }
  winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v9);
  winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)v11);
  return a1;
}
