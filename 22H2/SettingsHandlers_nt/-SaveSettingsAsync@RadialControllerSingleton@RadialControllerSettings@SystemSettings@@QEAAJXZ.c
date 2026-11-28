/*
 * XREFs of ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180195BF8
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x18018B9E0 (-DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@ME.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801909A4 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190AE8 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190C28 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190D6C (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190EBC (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801917B0 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180192E60 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x180196D48 (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x180197154 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801973F8 (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801975A8 (-SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  __int64 v2; // rdx
  __int64 v3; // r10
  int v4; // r9d
  __int64 v5; // r8
  struct wil::details::IFunctorHost *v6; // r8
  volatile signed __int32 *v7; // rbx
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-B0h] BYREF
  struct DiagnosticsInfo v15; // [rsp+68h] [rbp-98h] BYREF
  const char *v16; // [rsp+70h] [rbp-90h]
  const char *v17; // [rsp+78h] [rbp-88h]
  __int16 v18; // [rsp+80h] [rbp-80h]
  _QWORD v19[2]; // [rsp+88h] [rbp-78h] BYREF
  int v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  char *v23; // [rsp+B0h] [rbp-50h]
  __int64 *v24; // [rsp+B8h] [rbp-48h]
  int *v25; // [rsp+C0h] [rbp-40h]
  __int64 *v26; // [rsp+C8h] [rbp-38h]
  _BYTE *v27; // [rsp+D0h] [rbp-30h]
  __int128 v28; // [rsp+D8h] [rbp-28h] BYREF
  int v29; // [rsp+E8h] [rbp-18h]
  __int128 v30; // [rsp+F0h] [rbp-10h]
  char *v31; // [rsp+100h] [rbp+0h]
  __int64 *v32; // [rsp+108h] [rbp+8h]
  int *v33; // [rsp+110h] [rbp+10h]
  __int64 *v34; // [rsp+118h] [rbp+18h]
  _BYTE *v35; // [rsp+120h] [rbp+20h]
  _BYTE v36[8]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v37; // [rsp+130h] [rbp+30h]
  int v38; // [rsp+13Ch] [rbp+3Ch]
  _BYTE v39[16]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v40; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h]
  struct DiagnosticsInfo retaddr; // [rsp+188h] [rbp+88h]

  v10 = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    225,
    "SaveSettingsAsync");
  v41 = 15LL;
  v40 = 0LL;
  v39[0] = 0;
  v12 = 0LL;
  v9 = 0;
  v11 = 0LL;
  v2 = *((_QWORD *)this + 49);
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = *((_QWORD *)this + 49);
  }
  v3 = *((_QWORD *)this + 48);
  v4 = *((_DWORD *)this + 100);
  v29 = v4;
  v5 = *((_QWORD *)this + 52);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = *((_QWORD *)this + 52);
  }
  v31 = (char *)this + 184;
  v32 = &v11;
  v33 = &v9;
  v34 = &v12;
  v35 = v39;
  v15 = retaddr;
  v16 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v17 = "SaveAsync";
  v18 = 1421;
  v19[0] = v3;
  v19[1] = v2;
  v28 = 0LL;
  v20 = v4;
  v21 = *((_QWORD *)this + 51);
  v22 = v5;
  v30 = 0LL;
  v23 = (char *)this + 184;
  v24 = &v11;
  v25 = &v9;
  v26 = &v12;
  v27 = v39;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v2,
    1u);
  v13 = 0LL;
  v10 = 32;
  v14[0] = &wil::details::functor_wrapper_other<_lambda_f68baf7d30cd6f5768aa228964a68305_ &,Concurrency::task<wil::cloud_store_save_result>>::`vftable';
  v14[1] = v19;
  v14[2] = &v13;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v36, 6201249LL, &v15);
  wil::details::RunFunctor((wil::details *)v14, (struct wil::details::IFunctor *)v36, v6);
  if ( v37 )
    *(_DWORD *)(v37 + 16) = v38;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v19);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v28);
  std::string::~string((__int64)v39);
  v7 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  return 0LL;
}
