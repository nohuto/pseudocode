/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x1800B7E34
 * Callers:
 *     Windows::Data::Notifications::_bond_enumerators::ChangeReason::_dynamic_atexit_destructor_for___value_to_name_ChangeReason__ @ 0x1800FCF10 (Windows--Data--Notifications--_bond_enumerators--ChangeReason--_dynamic_atexit_dest_ea_1800FCF10.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800E72D0 (-erase@-$_Tree@V-$_Tmap_traits@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V-$.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>::~_Tree<std::_Tmap_traits<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)Windows::Data::Notifications::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason,
    Windows::Data::Notifications::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason);
  operator delete((void *)Windows::Data::Notifications::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason);
}
