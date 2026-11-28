/*
 * XREFs of ??1?$_Tidy_guard@V?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180215370
 * Callers:
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState___::_1_::dtor$9 @ 0x180242600 (_Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initia_ea_180242600.c)
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource___::_1_::dtor$9 @ 0x18024265A (_Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initi_ea_18024265A.c)
 *     _Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType___::_1_::dtor$9 @ 0x180242A04 (_Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer__ea_180242A04.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@AEAAXXZ @ 0x180214740 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCale.c)
 */

void __fastcall std::_Tidy_guard<std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>::~_Tidy_guard<std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Tidy(v1);
}
