/*
 * XREFs of ??$save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800DA570
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DD388 (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_@@@Z @ 0x1800D5DA8 (--$RunWithTelemetry@V_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietHoursProfile>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r8
  int v10; // [rsp+28h] [rbp-71h] BYREF
  __int64 v11; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h] BYREF
  struct DiagnosticsInfo v13[3]; // [rsp+40h] [rbp-59h] BYREF
  __int16 v14; // [rsp+58h] [rbp-41h]
  __int128 v15; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-29h]
  int *v17; // [rsp+78h] [rbp-21h]
  __int64 *v18; // [rsp+80h] [rbp-19h]
  _QWORD *v19; // [rsp+88h] [rbp-11h]
  __int64 v20; // [rsp+90h] [rbp-9h]
  _QWORD v21[4]; // [rsp+98h] [rbp-1h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+E0h] [rbp+47h]

  v20 = -2LL;
  std::string::string(v21, &byte_1804A13E7);
  v12 = 0LL;
  v10 = 2;
  v11 = a4;
  *(_QWORD *)&v15 = a1;
  *((_QWORD *)&v15 + 1) = a3;
  v16 = &v11;
  v17 = &v10;
  v18 = &v12;
  v19 = v21;
  v13[0] = retaddr;
  v13[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v13[2] = (struct DiagnosticsInfo)"Save";
  v14 = 1397;
  wil::cloud_store::RunWithTelemetry<_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_>(a2, v13, v8, &v15);
  std::string::~string((__int64)v21);
  return a2;
}
