/*
 * XREFs of ??$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@Z @ 0x1800D5B14
 * Callers:
 *     ??$load_internal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D98E8 (--$load_internal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180065B14 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18007E788 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18007E7AC (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??0?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DB838 (--0-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DE2EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_1a7fa29220fb68799c4f58d5bbb971c0_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[8]; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v9[8]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v10; // [rsp+78h] [rbp-9h]
  int v11; // [rsp+84h] [rbp+3h]
  _QWORD v12[3]; // [rsp+98h] [rbp+17h] BYREF
  _QWORD v13[4]; // [rsp+B0h] [rbp+2Fh] BYREF

  v8[3] = -2LL;
  v8[5] = a1;
  v8[7] = v12;
  v12[0] = *a4;
  v12[1] = a4[1];
  v12[2] = a4[2];
  std::string::string(v13, a4 + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl);
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(a1);
  v8[0] = &wil::details::functor_wrapper_other<_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_ &,wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>::`vftable';
  v8[1] = v12;
  v8[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  std::string::~string((__int64)v13);
  return a1;
}
