/*
 * XREFs of ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x18014A498
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180141378 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1804F7E28 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800AC030 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x18011573F (WINRT_WindowsGetStringRawBuffer.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1801257F8 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801274C8 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x180146448 (--$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA-AV-$basic_.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBAIXZ @ 0x1801487F4 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?GetWallpaperAttributes@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@I@Z @ 0x180149A10 (-GetWallpaperAttributes@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtensio.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA_NAEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x180149BD4 (-HasKey@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x18014A0C0 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x18014A8A4 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA?AUhstring@3@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x18014AF50 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18014C5A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x18014CE08 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DD39C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1802300A0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
unsigned __int8 __fastcall IsDesktopSpotlightImage(char *Src)
{
  char *v1; // rdi
  int v2; // r14d
  unsigned __int8 v3; // bl
  const char *v4; // r9
  unsigned __int64 *v5; // rax
  _WORD *v6; // r9
  _QWORD *v7; // rdx
  unsigned int v8; // r15d
  unsigned int i; // esi
  PCWSTR StringRawBuffer; // rax
  PCWSTR v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 *v15; // rax
  _WORD *v16; // r9
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  char v20; // [rsp+30h] [rbp-118h]
  unsigned int v22; // [rsp+38h] [rbp-110h] BYREF
  __int64 v23; // [rsp+40h] [rbp-108h] BYREF
  char *v24; // [rsp+48h] [rbp-100h]
  PCWSTR v25; // [rsp+50h] [rbp-F8h]
  __int64 v26; // [rsp+58h] [rbp-F0h]
  __int64 v27; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-E0h] BYREF
  _QWORD v29[4]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v30[32]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v31[32]; // [rsp+B0h] [rbp-98h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-78h] BYREF
  void (__fastcall **v33)(_QWORD, __int64 *, __int64 *); // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v34[4]; // [rsp+E0h] [rbp-68h] BYREF
  _QWORD v35[4]; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v1 = Src;
    v24 = Src;
    v2 = 0;
    v22 = 0;
    v3 = 0;
    v20 = 0;
    if ( IsDesktopSpotlightDefaultImage(Src) || IsImageInDesktopSpotlightLocation((const unsigned __int16 *)v1) )
    {
      v3 = 1;
      v20 = 1;
    }
    else if ( IsDesktopSpotlightEnabled() )
    {
      std::wstring::wstring((char *)v35, v1);
      v5 = std::wstring::end(v35, &v23);
      v7 = v35;
      if ( v35[3] >= 8uLL )
        v7 = (_QWORD *)v35[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &string,
        (unsigned __int64)v7,
        *v5,
        v6,
        _o_towlower);
      GetDesktopSpotlightExtension(&v33);
      v8 = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v33);
      for ( i = 0; i < v8; ++i )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
          (__int64 *)&v33,
          &v23,
          i);
        v22 = 0;
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
               &v23,
               &v22) )
        {
          v22 = 0;
          winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
            &v23,
            &string,
            &v22);
          StringRawBuffer = WINRT_WindowsGetStringRawBuffer(string, 0LL);
          DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage Landscape=(%ws)", StringRawBuffer);
          v11 = WINRT_WindowsGetStringRawBuffer(string, 0LL);
          v25 = v11;
          v12 = -1LL;
          do
            ++v12;
          while ( v11[v12] );
          v26 = v12;
          std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v29);
          v2 |= 1u;
          v13 = std::filesystem::path::parent_path(v29, v31);
          v14 = std::filesystem::path::parent_path(v13, v30);
          if ( *(_QWORD *)(v14 + 24) >= 8uLL )
            v14 = *(_QWORD *)v14;
          std::wstring::wstring((char *)v34, (_WORD *)v14);
          std::wstring::~wstring(v30);
          std::wstring::~wstring(v31);
          std::wstring::~wstring(v29);
          v15 = std::wstring::end(v34, &v27);
          v17 = v34;
          if ( v34[3] >= 8uLL )
            v17 = (_QWORD *)v34[0];
          std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
            &v28,
            (unsigned __int64)v17,
            *v15,
            v16,
            _o_towlower);
          if ( !(unsigned int)std::wstring::compare(v35, v18, v34[2], v34) )
          {
            v3 = 1;
            v20 = 1;
            std::wstring::~wstring(v34);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&string);
            winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v23);
            break;
          }
          v3 = 0;
          v20 = 0;
          std::wstring::~wstring(v34);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&string);
        }
        winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v23);
      }
      winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v33);
      std::wstring::~wstring(v35);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x13F,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    v3 = v20;
    v1 = v24;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage(%ws)=%d", v1, v3);
  return v3;
}
