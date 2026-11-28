/*
 * XREFs of ??$?R$$BY04DW4ChangeReason@0_bond_enumerators@DoNotDisturb@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@Z @ 0x1800B6D50
 * Callers:
 *     Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_dynamic_initializer_for___name_to_value_ChangeReason__ @ 0x180006260 (Windows--Data--DoNotDisturb--_bond_enumerators--ChangeReason--_dynamic_initializer_for___name_to.c)
 *     Windows::Data::Notifications::_bond_enumerators::ChangeReason::_dynamic_initializer_for___name_to_value_ChangeReason__ @ 0x180006A70 (Windows--Data--Notifications--_bond_enumerators--ChangeReason--_dynamic_initializer_for___name_t.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@Z @ 0x1800E3968 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 */

__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::operator()<char [5],enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-18h]

  std::string::string(v6, "User");
  v7 = *a3;
  boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::push_back(
    a1,
    v6);
  return a1;
}
