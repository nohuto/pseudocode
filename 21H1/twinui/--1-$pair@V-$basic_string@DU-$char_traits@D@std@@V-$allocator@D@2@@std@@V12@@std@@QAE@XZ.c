/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QAE@XZ @ 0x103F312A
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C74D0 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C75EC (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YG?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x100C814F (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 */

void __usercall std::pair<std::string,std::string>::~pair<std::string,std::string>(void **a1@<ecx>, int a2@<ebx>)
{
  std::string::_Tidy(a1 + 6, a2, 1, 0);
  std::string::_Tidy(a1, a2, 1, 0);
}
