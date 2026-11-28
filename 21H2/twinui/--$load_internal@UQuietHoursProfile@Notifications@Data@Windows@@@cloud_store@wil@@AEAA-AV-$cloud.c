/*
 * XREFs of ??$load_internal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DBA58
 * Callers:
 *     ??$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z @ 0x1800DB7BC (--$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_da.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800658B0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180065EEC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@Z @ 0x1800D7C84 (--$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::Notifications::QuietHoursProfile>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *Src)
{
  __int64 v6; // r8
  struct DiagnosticsInfo v8[3]; // [rsp+28h] [rbp-31h] BYREF
  __int16 v9; // [rsp+40h] [rbp-19h]
  __int64 v10; // [rsp+48h] [rbp-11h]
  __int64 v11; // [rsp+58h] [rbp-1h]
  _QWORD v12[3]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v13[4]; // [rsp+80h] [rbp+27h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+B0h] [rbp+57h]
  int v15; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+D0h] [rbp+77h] BYREF

  v16 = a4;
  v15 = a3;
  v10 = -2LL;
  v11 = a2;
  v12[0] = a1;
  v12[1] = &v15;
  v12[2] = &v16;
  std::string::string(v13, Src);
  v8[0] = retaddr;
  v8[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v8[2] = (struct DiagnosticsInfo)"Load";
  v9 = 1263;
  wil::cloud_store::RunWithTelemetry<_lambda_1a7fa29220fb68799c4f58d5bbb971c0_>(a2, v8, v6, v12);
  std::string::~string((__int64)v13);
  return a2;
}
