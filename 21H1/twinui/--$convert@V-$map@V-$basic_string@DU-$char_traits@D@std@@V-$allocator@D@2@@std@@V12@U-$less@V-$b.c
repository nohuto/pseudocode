/*
 * XREFs of ??$convert@V?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@assign_detail@boost@@ABE?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@PBV34@Udefault_type_tag@12@@Z @ 0x100C73D3
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C74D0 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C75EC (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C775F (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z @ 0x100A90A5 (-_Adopt@_Iterator_base12@std@@QAEXPBU_Container_base12@2@@Z.c)
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@0@Z @ 0x100C7B39 (--$-0V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_tr.c)
 */

int __thiscall boost::assign_detail::converter<boost::assign_detail::generic_list<std::pair<std::string,std::string>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>::convert<std::map<std::string,std::string>>(
        struct std::_Container_base12 *this,
        int a2,
        int a3,
        int a4)
{
  int v5; // esi
  int v6; // esi
  int v8; // [esp-18h] [ebp-28h] BYREF
  int v9; // [esp-14h] [ebp-24h]
  int v10; // [esp-Ch] [ebp-1Ch] BYREF
  int v11; // [esp-8h] [ebp-18h]
  int v12; // [esp-4h] [ebp-14h]

  v5 = *((_DWORD *)this + 3) + *((_DWORD *)this + 4);
  v10 = 0;
  v11 = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v10, this);
  v12 = v5;
  v6 = *((_DWORD *)this + 3);
  v8 = 0;
  v9 = 0;
  std::_Iterator_base12::_Adopt((std::_Iterator_base12 *)&v8, this);
  std::map<std::string,std::string>::map<std::string,std::string>(v8, v9, v6, v10, v11, v12);
  return a2;
}
