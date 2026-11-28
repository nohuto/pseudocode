/*
 * XREFs of _lambda_05daa4b7f4b15bc326df9013fc277cfe_::operator() @ 0x18012DF04
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_05daa4b7f4b15bc326df9013fc277cfe___::Run @ 0x180130070 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_05daa4b7f4b15bc326df9013fc277cfe___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTelemetry@@SAX$$QEAW4SpotlightContextMenuOptions@@@Z @ 0x18012D5EC (--$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTele.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012DB20 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18012DE7C (--1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x180130104 (-StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801301C0 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ @ 0x1801305C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18014BC60 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x18014BD34 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x18014BDF8 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x18014BEBC (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_05daa4b7f4b15bc326df9013fc277cfe_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _WORD *v5; // rax
  int v6; // edx
  int v7; // eax
  int v9[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"LaunchSpotlightHotspotActivity");
  v10[0] = &DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v10,
    *(const unsigned __int16 **)(a1 + 8));
  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight enabled");
  if ( !*(_BYTE *)(a1 + 108) )
  {
    v5 = *(_WORD **)(a1 + 72);
    if ( v5 && *v5 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
      {
        v9[0] = 0;
        DesktopWallpaperTelemetry::DesktopSpotlightContextMenuOptionClicked<enum SpotlightContextMenuOptions>(v9);
      }
      else
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight Action=%ws",
          *(_QWORD *)(a1 + 72));
      }
      v2 = SpotlightHotspotHandler_Action(*(const unsigned __int16 **)(a1 + 72));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 124LL;
        goto LABEL_23;
      }
LABEL_27:
      wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v10,
        0LL);
      v3 = 0;
      goto LABEL_28;
    }
    v6 = *(_DWORD *)(a1 + 104);
    if ( !v6 )
      goto LABEL_27;
    DesktopWallpaperTelemetry::TraceLoggingInfo("interaction > 0 => ReportInteraction %d", v6);
    v7 = *(_DWORD *)(a1 + 104);
    if ( v7 == 3 )
    {
      v2 = SpotlightHotspotHandler_Like();
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 131LL;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
        goto LABEL_27;
      v9[0] = 2;
    }
    else
    {
      if ( v7 != 4 )
        goto LABEL_27;
      v2 = SpotlightHotspotHandler_Dislike();
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 139LL;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
        goto LABEL_27;
      v9[0] = 3;
    }
    DesktopWallpaperTelemetry::DesktopSpotlightContextMenuOptionClicked<enum SpotlightContextMenuOptions>(v9);
    goto LABEL_27;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v9[0] = 1;
    DesktopWallpaperTelemetry::DesktopSpotlightContextMenuOptionClicked<enum SpotlightContextMenuOptions>(v9);
  }
  else
  {
    DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight NEXT");
  }
  v2 = SpotlightHotspotHandler_Next();
  v3 = v2;
  if ( v2 >= 0 )
    goto LABEL_27;
  v4 = 110LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)(unsigned int)v2);
LABEL_28:
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity((DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v10);
  return v3;
}
