/*
 * XREFs of ??R_lambda_e592277576493cb95198903fbdc8d54f_@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@wil@@XZ @ 0x1800DECA0
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800E0860 (-Run@-$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$call_load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DA560 (--$call_load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_st.c)
 *     ??$validate_cloud_store_data_reference@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursSettings@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DD5F0 (--$validate_cloud_store_data_reference@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_st.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18018D918 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall _lambda_e592277576493cb95198903fbdc8d54f_::operator()(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const char *a4)
{
  WCHAR v7[48]; // [rsp+50h] [rbp-78h] BYREF

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursSettings>(
    v7,
    **(_QWORD **)(a1 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::Notifications::QuietHoursSettings>(
    *(_QWORD *)a1,
    a2,
    v7,
    **(_DWORD **)(a1 + 8));
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v7);
  return a2;
}
