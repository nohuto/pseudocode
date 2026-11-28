/*
 * XREFs of ??$RunWithTelemetry@V_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@Z @ 0x1800D7E60
 * Callers:
 *     ??$load_internal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DBCC8 (--$load_internal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800658B0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180065EEC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@@details@wil@@YA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@Utag_return_other@01@@Z @ 0x1800D7B94 (--$RunFeatureDispatch@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@@details@wil@@YA-AV-$cloud_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E045C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_30c76f5242c6b20fc6bf0ee086deecd9_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp-38h] BYREF

  v8[0] = *a4;
  v8[1] = a4[1];
  v8[2] = a4[2];
  std::string::string(v9, a4 + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl);
  wil::details::RunFeatureDispatch<_lambda_debcb0026eff91acc619fff51beac2d1_ &>(a1, v6, a2, (__int64)v8);
  std::string::~string((__int64)v9);
  return a1;
}
