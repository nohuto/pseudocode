/*
 * XREFs of ??$save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800DA670
 * Callers:
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800DD840 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$RunWithTelemetry@V_lambda_b369ab84b8b181f6a18c13c243424d92_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_b369ab84b8b181f6a18c13c243424d92_@@@Z @ 0x1800D6274 (--$RunWithTelemetry@V_lambda_b369ab84b8b181f6a18c13c243424d92_@@@cloud_store@wil@@CA-AVcloud_sto.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietHoursSettings>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r8
  int v8; // [rsp+28h] [rbp-59h] BYREF
  __int64 v9; // [rsp+30h] [rbp-51h] BYREF
  __int64 v10; // [rsp+38h] [rbp-49h] BYREF
  struct DiagnosticsInfo v11[3]; // [rsp+40h] [rbp-41h] BYREF
  __int16 v12; // [rsp+58h] [rbp-29h]
  __int128 v13; // [rsp+60h] [rbp-21h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-11h]
  int *v15; // [rsp+78h] [rbp-9h]
  __int64 *v16; // [rsp+80h] [rbp-1h]
  _QWORD *v17; // [rsp+88h] [rbp+7h]
  __int64 v18; // [rsp+90h] [rbp+Fh]
  _QWORD v19[4]; // [rsp+98h] [rbp+17h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+D0h] [rbp+4Fh]

  v18 = -2LL;
  std::string::string(v19, &byte_1804A13E7);
  v10 = 0LL;
  v8 = 2;
  v9 = 0LL;
  *(_QWORD *)&v13 = a1;
  *((_QWORD *)&v13 + 1) = a3;
  v14 = &v9;
  v15 = &v8;
  v16 = &v10;
  v17 = v19;
  v11[0] = retaddr;
  v11[1] = (struct DiagnosticsInfo)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v11[2] = (struct DiagnosticsInfo)"Save";
  v12 = 1397;
  wil::cloud_store::RunWithTelemetry<_lambda_b369ab84b8b181f6a18c13c243424d92_>(a2, v11, v6, &v13);
  std::string::~string((__int64)v19);
  return a2;
}
