/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x1800E29A0
 * Callers:
 *     _Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_dynamic_initializer_for___name_to_value_ChangeReason___::_1_::dtor$1 @ 0x180006322 (_Windows--Data--DoNotDisturb--_bond_enumerators--ChangeReason--_dynamic_initializer_ea_180006322.c)
 *     _Windows::Data::Notifications::_bond_enumerators::ChangeReason::_dynamic_initializer_for___name_to_value_ChangeReason___::_1_::dtor$1 @ 0x180006B32 (_Windows--Data--Notifications--_bond_enumerators--ChangeReason--_dynamic_initialize_ea_180006B32.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__::_1_::dtor$0 @ 0x1800B6D3B (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allocator_char___.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x1800B6DFC (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeRea.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::~generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>(
        void **a1)
{
  std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
