/*
 * XREFs of ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x18014919C
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180141C70 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x18011573F (WINRT_WindowsGetStringRawBuffer.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x18013CC88 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x180149A7C (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA_NAEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x180149BD4 (-HasKey@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA?AUhstring@3@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x18014AF50 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801DD39C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetSpotlightHotspotAttributes(__int64 a1)
{
  HSTRING *v1; // rax
  HSTRING v2; // rbx
  HSTRING *v3; // rax
  HSTRING v4; // rbx
  HSTRING *v5; // rax
  HSTRING v6; // rbx
  HSTRING *v7; // rax
  HSTRING v8; // rbx
  HSTRING *v9; // rax
  HSTRING v10; // rbx
  HSTRING *v11; // rax
  HSTRING v12; // rbx
  HSTRING *v13; // rax
  HSTRING v14; // rbx
  HSTRING *v15; // rax
  HSTRING v16; // rbx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v18; // rax
  PCWSTR v19; // r13
  PCWSTR v20; // r12
  PCWSTR v21; // r15
  PCWSTR v22; // r14
  PCWSTR v23; // rsi
  PCWSTR v24; // rdi
  PCWSTR v25; // rbx
  PCWSTR v26; // rax
  const char *v27; // r9
  __int64 v28; // rbx
  HSTRING v29; // rcx
  HSTRING v30; // rax
  HSTRING v31; // rax
  HSTRING v32; // rax
  HSTRING v33; // rax
  HSTRING v34; // rax
  HSTRING v35; // rax
  HSTRING v36; // rcx
  HSTRING v37; // rcx
  HSTRING v39; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v40[8]; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-B8h]
  __int64 v42; // [rsp+80h] [rbp-A8h]
  HSTRING string[2]; // [rsp+90h] [rbp-98h] BYREF
  HSTRING v44[2]; // [rsp+A0h] [rbp-88h] BYREF
  HSTRING v45; // [rsp+B0h] [rbp-78h] BYREF
  HSTRING v46; // [rsp+B8h] [rbp-70h] BYREF
  HSTRING v47; // [rsp+C0h] [rbp-68h] BYREF
  HSTRING v48; // [rsp+C8h] [rbp-60h] BYREF
  HSTRING v49; // [rsp+D0h] [rbp-58h]
  HSTRING v50; // [rsp+D8h] [rbp-50h] BYREF
  HSTRING v51; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    v41 = a1;
    v42 = a1;
    v44[0] = 0LL;
    v44[1] = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    GetWallpaperAttributes(v40);
    LODWORD(v39) = 9;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 9;
      v1 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                        v40,
                        string,
                        &v39);
      if ( v44 != v1 )
      {
        v2 = *v1;
        *v1 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(v44);
        v44[0] = v2;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 2;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 2;
      v3 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                        v40,
                        string,
                        &v39);
      if ( &v44[1] != v3 )
      {
        v4 = *v3;
        *v3 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v44[1]);
        v44[1] = v4;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 5;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 5;
      v5 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                        v40,
                        string,
                        &v39);
      if ( &v45 != v5 )
      {
        v6 = *v5;
        *v5 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v45);
        v45 = v6;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 8;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 8;
      v7 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                        v40,
                        string,
                        &v39);
      if ( &v46 != v7 )
      {
        v8 = *v7;
        *v7 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v46);
        v46 = v8;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 3;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 3;
      v9 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                        v40,
                        string,
                        &v39);
      if ( &v47 != v9 )
      {
        v10 = *v9;
        *v9 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v47);
        v47 = v10;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 10;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 10;
      v11 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                         v40,
                         string,
                         &v39);
      if ( &v48 != v11 )
      {
        v12 = *v11;
        *v11 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v48);
        v48 = v12;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 12;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 12;
      v13 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                         v40,
                         string,
                         &v39);
      if ( &v50 != v13 )
      {
        v14 = *v13;
        *v13 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v50);
        v50 = v14;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 13;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 13;
      v15 = (HSTRING *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                         v40,
                         string,
                         &v39);
      if ( &v51 != v15 )
      {
        v16 = *v15;
        *v15 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v51);
        v51 = v16;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 6;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 6;
      winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
        v40,
        string,
        &v39);
      StringRawBuffer = WINRT_WindowsGetStringRawBuffer(string[0], 0LL);
      LOBYTE(v52) = CompareStringOrdinal(StringRawBuffer, -1, L"false", -1, 1) != 2;
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    LODWORD(v39) = 7;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v40,
                            &v39) )
    {
      LODWORD(v39) = 7;
      winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
        v40,
        string,
        &v39);
      v18 = WINRT_WindowsGetStringRawBuffer(string[0], 0LL);
      BYTE1(v52) = CompareStringOrdinal(v18, -1, L"false", -1, 1) != 2;
      winrt::handle_type<winrt::impl::hstring_traits>::close(string);
    }
    string[0] = (HSTRING)WINRT_WindowsGetStringRawBuffer(v51, 0LL);
    v19 = WINRT_WindowsGetStringRawBuffer(v50, 0LL);
    v39 = v49;
    v20 = WINRT_WindowsGetStringRawBuffer(v49, 0LL);
    v21 = WINRT_WindowsGetStringRawBuffer(v48, 0LL);
    v22 = WINRT_WindowsGetStringRawBuffer(v47, 0LL);
    v23 = WINRT_WindowsGetStringRawBuffer(v46, 0LL);
    v24 = WINRT_WindowsGetStringRawBuffer(v45, 0LL);
    v25 = WINRT_WindowsGetStringRawBuffer(v44[1], 0LL);
    v26 = WINRT_WindowsGetStringRawBuffer(v44[0], 0LL);
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "GetSpotlightHotspotAttributes path=%ws label=%ws uriLink=%ws contentId=%ws hover=%ws open=%ws next=%ws like=%ws di"
      "slike=%ws showFeedback=%d showNext=%d",
      v26,
      v25,
      v24,
      v23,
      v22,
      v21,
      v20,
      v19,
      string[0],
      (unsigned __int8)v52,
      BYTE1(v52));
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)v40);
    v28 = v41;
    v29 = v39;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B1,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v27);
    v29 = v49;
    v28 = v42;
  }
  v30 = v44[0];
  v44[0] = 0LL;
  *(_QWORD *)v28 = v30;
  v31 = v44[1];
  v44[1] = 0LL;
  *(_QWORD *)(v28 + 8) = v31;
  v32 = v45;
  v45 = 0LL;
  *(_QWORD *)(v28 + 16) = v32;
  v33 = v46;
  v46 = 0LL;
  *(_QWORD *)(v28 + 24) = v33;
  v34 = v47;
  v47 = 0LL;
  *(_QWORD *)(v28 + 32) = v34;
  v35 = v48;
  v48 = 0LL;
  *(_QWORD *)(v28 + 40) = v35;
  v49 = 0LL;
  *(_QWORD *)(v28 + 48) = v29;
  v36 = v50;
  v50 = 0LL;
  *(_QWORD *)(v28 + 56) = v36;
  v37 = v51;
  v51 = 0LL;
  *(_QWORD *)(v28 + 64) = v37;
  *(_WORD *)(v28 + 72) = v52;
  SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v44);
  return v28;
}
