/*
 * XREFs of ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ @ 0x18013DF80 (-DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180141378 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800754D0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D65F4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA?AW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_N@Z @ 0x1801304FC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ??$SpotlightDisabled@AEA_NHAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAHAEAJ22@Z @ 0x18013A4DC (--$SpotlightDisabled@AEA_NHAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAHAEAJ22@Z.c)
 *     ??$SpotlightDisabledIconNotRemovedOnVkOff@AEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEAJ00@Z @ 0x18013A6F8 (--$SpotlightDisabledIconNotRemovedOnVkOff@AEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEAJ00@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18013C9E8 (--1-$com_ptr_t@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@.c)
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x1801411C8 (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@QEAA_NXZ @ 0x180143B30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefau.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ @ 0x180143E20 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXXZ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@@tip@@QEAA?AU_GUID@@XZ @ 0x180145C74 (-start@-$tip_test@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_bas.c)
 *     ?ClearSpotlightToastFromActionCenter@@YAJXZ @ 0x18014D8B0 (-ClearSpotlightToastFromActionCenter@@YAJXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801FE0A0 (--1-$out_param_t@V-$unique_ptr@UAssociationElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _RemoveDesktopSpotlightIcon(char a1)
{
  unsigned __int8 v1; // di
  HRESULT v2; // esi
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v7; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-35h] BYREF
  HRESULT v9; // [rsp+40h] [rbp-31h] BYREF
  int Variant; // [rsp+44h] [rbp-2Dh] BYREF
  volatile signed __int32 *v11; // [rsp+48h] [rbp-29h] BYREF
  LPCVOID *p_dwItem1; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-19h] BYREF
  char v14; // [rsp+60h] [rbp-11h]
  _BYTE v15[16]; // [rsp+68h] [rbp-9h] BYREF
  char v16[8]; // [rsp+78h] [rbp+7h] BYREF
  LPCVOID dwItem1; // [rsp+80h] [rbp+Fh] BYREF
  void **v18; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v19[24]; // [rsp+90h] [rbp+1Fh] BYREF
  int v20; // [rsp+A8h] [rbp+37h]
  volatile signed __int32 *v21; // [rsp+B8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = a1;
  v16[0] = a1;
  v11 = 0LL;
  tip::tip_test<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>>::start(
    &v11,
    v15);
  v18 = &tip::test_watcher<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)&v18,
    0LL,
    1);
  v21 = v11;
  if ( v11 )
  {
    _InterlockedIncrement(v11 + 82);
    v1 = v16[0];
  }
  wil::com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>((void **)&v11);
  dwItem1 = 0LL;
  p_dwItem1 = &dwItem1;
  ppidl = 0LL;
  v14 = 1;
  v2 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  v9 = v2;
  wil::details::out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_dwItem1);
  v3 = RegDeleteKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         0x100u,
         0);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  v8 = v4;
  v5 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  v7 = v5;
  DesktopWallpaperTelemetry::TraceLoggingInfo(
    "_RemoveDesktopSpotlightIcon(%d) hrWow64Key=0x%x hrIconShortcut=0x%x",
    v1,
    v4,
    v5);
  if ( v2 >= 0 )
    SHChangeNotify(4, 0x3000u, dwItem1, 0LL);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      323LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::GetImpl'::`2'::impl) )
    ClearSpotlightToastFromActionCenter();
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_GetVariant((volatile signed __int64 *)`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl);
    DesktopWallpaperTelemetry::SpotlightDisabled<bool &,int,long &,long &,long &>(v16, &Variant, &v9, (int *)&v8, &v7);
  }
  else if ( _DesktopSpotlightIconNeedsCleanup() )
  {
    DesktopWallpaperTelemetry::SpotlightDisabledIconNotRemovedOnVkOff<long &,long &,long &>(&v9, (int *)&v8, &v7);
  }
  tip::details::shared_data<0,0,1>::complete_without_lock(v21 + 2);
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&dwItem1,
    0LL);
  wil::com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip::test_data_basic>,wil::err_returncode_policy>((void **)&v21);
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return 0LL;
}
