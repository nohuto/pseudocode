/*
 * XREFs of ??$RunWithTelemetry@V_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_@@@Z @ 0x1800D7F18
 * Callers:
 *     ??$save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800DC6E0 (--$save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA-AVcloud_store_save_.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18007EBA8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18007EBCC (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E045C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_>(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _OWORD *a4)
{
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[4]; // [rsp+28h] [rbp-29h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v10; // [rsp+50h] [rbp-1h]
  int v11; // [rsp+5Ch] [rbp+Bh]
  _OWORD v12[3]; // [rsp+70h] [rbp+1Fh] BYREF

  v8[3] = -2LL;
  v12[0] = *a4;
  v12[1] = a4[1];
  v12[2] = a4[2];
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl);
  *a1 = 0LL;
  v8[0] = &wil::details::functor_wrapper_other<_lambda_f0badae1723ef0eff1810134532f1c98_ &,wil::cloud_store_save_result>::`vftable';
  v8[1] = v12;
  v8[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  return a1;
}
