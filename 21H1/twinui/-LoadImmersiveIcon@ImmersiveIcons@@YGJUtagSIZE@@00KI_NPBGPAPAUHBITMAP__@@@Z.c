/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z @ 0x103D2515
 * Callers:
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7736 (-_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z @ 0x102FF5C8 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UAGJPAUHWND__@@IIPAPAUHBITMAP__@@@Z @ 0x10349260 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UAGJPAUHWND__@@IIPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152B0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading@@@details@wi.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$?0AAPBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@AAPBG@Z @ 0x103D0995 (--$-0AAPBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AAE@U-$integral_constant@D$0A@@wistd@@AAPBG.c)
 *     ?Destroy@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103D1178 (-Destroy@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Provider@ImmersiveIconsLogging@@SGQBU_tlgProvider_t@@XZ @ 0x103D2A80 (-Provider@ImmersiveIconsLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103D2CDF (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAPAUHBITMAP__@@PAUIconData2@1@@Z @ 0x103D2F50 (-_LoadImmersiveIcon@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAPAUHBITMAP__@@PAUIconData2@1@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x103D30AA (-reset@-$shared_object@V-$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProvide.c)
 */

void *__stdcall ImmersiveIcons::LoadImmersiveIcon(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        unsigned int a5,
        unsigned int a6,
        bool a7,
        const unsigned __int16 *a8,
        HBITMAP *a9)
{
  const unsigned __int16 *v9; // ecx
  void *ImmersiveIcon; // eax
  int v11; // ecx
  void *v12; // esi
  const struct _tlgProvider_t *v13; // eax
  const struct _tlgProvider_t *v15; // eax
  int v16; // [esp+0h] [ebp-130h]
  int v17; // [esp+4h] [ebp-12Ch]
  const struct ImmersiveIcons::LoadIconParams *v18; // [esp+8h] [ebp-128h]
  unsigned int v19; // [esp+8h] [ebp-128h]
  HBITMAP *v20; // [esp+Ch] [ebp-124h]
  const char *v21; // [esp+Ch] [ebp-124h]
  struct ImmersiveIcons::IconData2 *v22; // [esp+10h] [ebp-120h]
  int v23; // [esp+10h] [ebp-120h]
  int v24[2]; // [esp+58h] [ebp-D8h] BYREF
  void **v25; // [esp+60h] [ebp-D0h] BYREF
  _BYTE v26[12]; // [esp+64h] [ebp-CCh] BYREF
  int v27; // [esp+70h] [ebp-C0h]
  int v28; // [esp+7Ch] [ebp-B4h]
  GUID ActivityId; // [esp+84h] [ebp-ACh] BYREF
  _BYTE v30[104]; // [esp+A4h] [ebp-8Ch] BYREF
  volatile signed __int32 *v31[3]; // [esp+10Ch] [ebp-24h] BYREF
  _BYTE v32[20]; // [esp+118h] [ebp-18h] BYREF
  int v33; // [esp+12Ch] [ebp-4h]
  int retaddr; // [esp+134h] [ebp+4h]

  v24[1] = a2.cx;
  v24[0] = a2.cx;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading>::GetImpl'::`2'::impl,
    1u,
    v16,
    v17);
  ImmersiveIconsLoggingTelemetry::LoadIconW::LoadIconW(
    (struct wil::details::IFailureCallback *)&v25,
    a2.cx,
    (const unsigned __int16 **)v24);
  ImmersiveIcon = (void *)ImmersiveIcons::_LoadImmersiveIcon((ImmersiveIcons *)a2.cy, v9, v18, v20, v22);
  v12 = ImmersiveIcon;
  if ( (int)ImmersiveIcon >= 0 )
  {
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11);
    v25 = &ImmersiveIconsLoggingTelemetry::LoadIconW::`vftable';
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v25);
    wil::details::shared_object<wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ImmersiveIconsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v32);
    v33 = 1;
    wil::details::shared_buffer::reset(v31);
    v33 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
    if ( v28 == 1 )
    {
      v28 = 2;
      v15 = ImmersiveIconsLogging::Provider();
      _tlgWriteActivityAutoStop<0,5>(v15, &ActivityId);
    }
    v28 = 3;
    if ( v27 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      605,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      ImmersiveIcon,
      v19,
      v21,
      v23);
    v25 = &ImmersiveIconsLoggingTelemetry::LoadIconW::`vftable';
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v25);
    wil::details::shared_object<wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ImmersiveIconsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v32);
    v33 = 0;
    wil::details::shared_buffer::reset(v31);
    v33 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
    if ( v28 == 1 )
    {
      v28 = 2;
      v13 = ImmersiveIconsLogging::Provider();
      _tlgWriteActivityAutoStop<0,5>(v13, &ActivityId);
    }
    v28 = 3;
    if ( v27 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
    return v12;
  }
}
