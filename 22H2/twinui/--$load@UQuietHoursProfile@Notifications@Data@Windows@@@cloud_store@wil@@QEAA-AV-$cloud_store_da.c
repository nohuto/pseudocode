/*
 * XREFs of ??$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z @ 0x1800D964C
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DD388 (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$load_internal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D98E8 (--$load_internal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load<Windows::Data::Notifications::QuietHoursProfile>(
        int a1,
        __int64 a2,
        int a3,
        int a4)
{
  _QWORD Src[4]; // [rsp+50h] [rbp-58h] BYREF

  std::string::string(Src, &byte_1804A13E7);
  wil::cloud_store::load_internal<Windows::Data::Notifications::QuietHoursProfile>(a1, a2, a4, a3, Src);
  std::string::~string((__int64)Src);
  return a2;
}
