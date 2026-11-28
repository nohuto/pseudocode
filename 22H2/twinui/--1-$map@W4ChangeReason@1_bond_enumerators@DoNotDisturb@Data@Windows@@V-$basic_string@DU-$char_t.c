/*
 * XREFs of ??1?$map@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@QEAA@XZ @ 0x1800E29D0
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason__::_1_::dtor$0 @ 0x1800B6F20 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_Win.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800E34B4 (-erase@-$_Tree@V-$_Tmap_traits@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V-$b.c)
 */

void __fastcall std::map<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,std::string>::~map<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,std::string>(
        __int64 a1)
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason,
    Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason);
  operator delete((void *)Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_value_to_name_ChangeReason);
}
