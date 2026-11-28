/*
 * XREFs of ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801996D0
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180196538 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r10
  int v5; // r8d
  __int64 v6; // r9
  struct wil::details::IFunctorHost *v7; // r8
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-C8h] BYREF
  struct DiagnosticsInfo v13; // [rsp+50h] [rbp-B0h] BYREF
  const char *v14; // [rsp+58h] [rbp-A8h]
  const char *v15; // [rsp+60h] [rbp-A0h]
  __int16 v16; // [rsp+68h] [rbp-98h]
  _QWORD v17[2]; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  __int64 v20; // [rsp+90h] [rbp-70h]
  int *v21; // [rsp+98h] [rbp-68h]
  __int64 *v22; // [rsp+A0h] [rbp-60h]
  _BYTE *v23; // [rsp+A8h] [rbp-58h]
  _QWORD *v24; // [rsp+B0h] [rbp-50h]
  __int128 v25; // [rsp+B8h] [rbp-48h] BYREF
  int v26; // [rsp+C8h] [rbp-38h]
  __int128 v27; // [rsp+D0h] [rbp-30h]
  int *v28; // [rsp+E0h] [rbp-20h]
  __int64 *v29; // [rsp+E8h] [rbp-18h]
  _BYTE *v30; // [rsp+F0h] [rbp-10h]
  _BYTE v31[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v32; // [rsp+100h] [rbp+0h]
  int v33; // [rsp+10Ch] [rbp+Ch]
  _BYTE v34[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v35; // [rsp+130h] [rbp+30h]
  __int64 v36; // [rsp+138h] [rbp+38h]
  struct DiagnosticsInfo retaddr; // [rsp+158h] [rbp+58h]

  v24 = a2;
  v10 = 0;
  v36 = 15LL;
  v35 = 0LL;
  v34[0] = 0;
  v11 = 0LL;
  v9 = 2;
  v3 = a1[1];
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    v3 = a1[1];
  }
  v4 = *a1;
  v5 = *((_DWORD *)a1 + 4);
  v26 = v5;
  v6 = a1[4];
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v6 = a1[4];
  }
  v28 = &v9;
  v29 = &v11;
  v30 = v34;
  v13 = retaddr;
  v14 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v15 = "LoadAsync";
  v16 = 1283;
  v17[0] = v4;
  v17[1] = v3;
  v25 = 0LL;
  v18 = v5;
  v19 = a1[3];
  v20 = v6;
  v27 = 0LL;
  v21 = &v9;
  v22 = &v11;
  v23 = v34;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v3,
    1u);
  *a2 = 0LL;
  a2[1] = 0LL;
  v10 = 32;
  v12[0] = &wil::details::functor_wrapper_other<_lambda_3f1d9932054160b0b985fc8448b12efd_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>::`vftable';
  v12[1] = v17;
  v12[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v31, 6201249LL, &v13);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v31, v7);
  if ( v32 )
    *(_DWORD *)(v32 + 16) = v33;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v17);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v25);
  std::string::~string((__int64)v34);
  return a2;
}
