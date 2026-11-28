/*
 * XREFs of ??$get_type_name_wide_string@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D9468
 * Callers:
 *     ??$validate_cloud_store_data_reference@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursSettings@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DB480 (--$validate_cloud_store_data_reference@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_st.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x18027D89C (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::Notifications::QuietHoursSettings>(
        __int64 a1)
{
  void **v2; // rdx
  _QWORD v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = &qword_1805BC830;
  if ( (unsigned __int64)qword_1805BC848 >= 0x10 )
    v2 = (void **)qword_1805BC830;
  std::string::string(v4, v2);
  wil::cloud_store::widen_string(a1);
  std::string::~string((__int64)v4);
  return a1;
}
