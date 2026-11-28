/*
 * XREFs of ??R_lambda_67ac3771958cb4f0bf72e25b39f66531_@@QEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@XZ @ 0x1800DE7F0
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800E04F0 (-Run@-$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$call_load@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DA7A8 (--$call_load@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data.c)
 *     ??$validate_cloud_store_data_reference@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DD830 (--$validate_cloud_store_data_reference@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18018D918 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall _lambda_67ac3771958cb4f0bf72e25b39f66531_::operator()(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const char *a4)
{
  WCHAR v7[48]; // [rsp+50h] [rbp-78h] BYREF

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Notifications::QuietMoment>(
    v7,
    **(_QWORD **)(a1 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::DoNotDisturb::QuietMoment>(*(_QWORD *)a1, a2, v7, **(_DWORD **)(a1 + 8));
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v7);
  return a2;
}
