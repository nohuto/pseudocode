/*
 * XREFs of ??R_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@XZ @ 0x1800DC3D4
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE4A0 (-Run@-$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$call_load@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D81A4 (--$call_load@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??$validate_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DB240 (--$validate_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_sto.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18018BA48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall _lambda_1a7fa29220fb68799c4f58d5bbb971c0_::operator()(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const char *a4)
{
  WCHAR v7[48]; // [rsp+40h] [rbp-78h] BYREF

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursProfile>(
    v7,
    **(_QWORD **)(a1 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::DoNotDisturb::QuietHoursProfile>(
    *(_QWORD *)a1,
    a2,
    v7,
    **(_DWORD **)(a1 + 8));
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v7);
  return a2;
}
