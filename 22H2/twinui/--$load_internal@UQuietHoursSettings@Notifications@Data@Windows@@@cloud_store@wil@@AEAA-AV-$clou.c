/*
 * XREFs of ??$load_internal@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursSettings@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D9A88
 * Callers:
 *     ??$load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1800D96E8 (--$load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_d.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180065B14 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_e592277576493cb95198903fbdc8d54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_e592277576493cb95198903fbdc8d54f_@@@Z @ 0x1800D6334 (--$RunWithTelemetry@V_lambda_e592277576493cb95198903fbdc8d54f_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::Notifications::QuietHoursSettings>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *Src)
{
  __int64 v6; // r8
  __int64 v8; // [rsp+28h] [rbp-31h] BYREF
  struct DiagnosticsInfo v9[3]; // [rsp+30h] [rbp-29h] BYREF
  __int16 v10; // [rsp+48h] [rbp-11h]
  __int64 v11; // [rsp+50h] [rbp-9h]
  __int64 v12; // [rsp+58h] [rbp-1h]
  _QWORD v13[3]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v14[4]; // [rsp+80h] [rbp+27h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+B0h] [rbp+57h]
  int v16; // [rsp+C8h] [rbp+6Fh] BYREF

  v16 = a3;
  v11 = -2LL;
  v12 = a2;
  v8 = 0LL;
  v13[0] = a1;
  v13[1] = &v16;
  v13[2] = &v8;
  std::string::string(v14, Src);
  v9[0] = retaddr;
  v9[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v9[2] = (struct DiagnosticsInfo)"Load";
  v10 = 1263;
  wil::cloud_store::RunWithTelemetry<_lambda_e592277576493cb95198903fbdc8d54f_>(a2, v9, v6, v13);
  std::string::~string((__int64)v14);
  return a2;
}
