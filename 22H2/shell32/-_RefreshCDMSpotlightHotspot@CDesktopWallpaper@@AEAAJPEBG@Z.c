/*
 * XREFs of ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180141C70
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180142750 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x18011573F (WINRT_WindowsGetStringRawBuffer.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012DB20 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801301C0 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ @ 0x1801305C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@.c)
 *     ??1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CB60 (--1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x18013CC88 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     SaveAndEmitDesktopSpotlightIconShown @ 0x18013EF94 (SaveAndEmitDesktopSpotlightIconShown.c)
 *     ?StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18013F538 (-StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x180142CB4 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x18014919C (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180288E48 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::_RefreshCDMSpotlightHotspot(CDesktopWallpaper *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const unsigned __int16 *v6; // r13
  const unsigned __int16 *v7; // r12
  const unsigned __int16 *v8; // r15
  const unsigned __int16 *v9; // r14
  const unsigned __int16 *v10; // rdi
  const unsigned __int16 *v11; // rsi
  const unsigned __int16 *v12; // rbx
  const unsigned __int16 *v13; // rax
  int v14; // eax
  unsigned __int16 *StringRawBuffer; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v18[2]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v19[9]; // [rsp+90h] [rbp-70h] BYREF
  bool v20; // [rsp+D8h] [rbp-28h]
  bool v21; // [rsp+D9h] [rbp-27h]
  __int64 v22[40]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"RefreshCDMSpotlightHotspotActivity");
  v22[0] = (__int64)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v22,
    a2);
  v18[0] = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v3 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           L"%SystemRoot%\\system32\\imageres.dll,-8240",
           v18);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 2690LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_12;
    }
    SaveAndEmitDesktopSpotlightIconShown();
  }
  else
  {
    v3 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           L"%SystemRoot%\\system32\\imageres.dll,-8224",
           v18);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 2695LL;
      goto LABEL_9;
    }
  }
  GetSpotlightHotspotAttributes(v19);
  StringRawBuffer = (unsigned __int16 *)WINRT_WindowsGetStringRawBuffer(v19[8], 0LL);
  v6 = WINRT_WindowsGetStringRawBuffer(v19[7], 0LL);
  v7 = WINRT_WindowsGetStringRawBuffer(v19[6], 0LL);
  v8 = WINRT_WindowsGetStringRawBuffer(v19[5], 0LL);
  v9 = WINRT_WindowsGetStringRawBuffer(v19[0], 0LL);
  v10 = WINRT_WindowsGetStringRawBuffer(v19[3], 0LL);
  v11 = WINRT_WindowsGetStringRawBuffer(v19[2], 0LL);
  v12 = WINRT_WindowsGetStringRawBuffer(v19[4], 0LL);
  v13 = WINRT_WindowsGetStringRawBuffer(v19[1], 0LL);
  v14 = CDesktopWallpaper::_SetSpotlightHotspot(
          this,
          v13,
          v12,
          v18[0],
          v11,
          v20,
          v21,
          v10,
          v9,
          v8,
          v7,
          v6,
          StringRawBuffer);
  v4 = v14;
  if ( v14 >= 0 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v22,
      0);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA96,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v14);
  }
  SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)v19);
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v18);
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity((DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v22);
  return v4;
}
