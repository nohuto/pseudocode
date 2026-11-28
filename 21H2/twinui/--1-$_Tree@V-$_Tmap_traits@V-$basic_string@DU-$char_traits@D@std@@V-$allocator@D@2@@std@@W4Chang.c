/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800B7E74
 * Callers:
 *     _std::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_____::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason______std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__________::_1_::dtor$0 @ 0x1800E5CAC (_std--map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_ea_1800E5CAC.c)
 *     Windows::Data::Notifications::_bond_enumerators::ChangeReason::_dynamic_atexit_destructor_for___name_to_value_ChangeReason__ @ 0x1800FCF00 (Windows--Data--Notifications--_bond_enumerators--ChangeReason--_dynamic_atexit_destructor_for___.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@std@@@std@@@2@0@Z @ 0x1800E6F00 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@_ea_1800E6F00.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>,0>>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)Windows::Data::Notifications::_bond_enumerators::ChangeReason::_name_to_value_ChangeReason,
    Windows::Data::Notifications::_bond_enumerators::ChangeReason::_name_to_value_ChangeReason);
  operator delete((void *)Windows::Data::Notifications::_bond_enumerators::ChangeReason::_name_to_value_ChangeReason);
}
