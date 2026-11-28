/*
 * XREFs of ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x180428E18
 * Callers:
 *     ?GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800B6B1C (-GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800B70AC (-GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800B7224 (-GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800B739C (-GetMetadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@BoolWithMetadata@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800B760C (-GetMetadata@Schema@BoolWithMetadata@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursSettings@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800B7788 (-GetMetadata@Schema@QuietHoursSettings@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietMoment@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800B78BC (-GetMetadata@Schema@QuietMoment@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x1804295DC (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_1804295DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [23],char [14]>(
        __int64 a1)
{
  _QWORD v3[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v4[6]; // [rsp+48h] [rbp-30h] BYREF

  std::string::string(v3, "CloudData.UploadPolicy");
  std::string::string(v4, "Opportunistic");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(a1, v3);
  return a1;
}
