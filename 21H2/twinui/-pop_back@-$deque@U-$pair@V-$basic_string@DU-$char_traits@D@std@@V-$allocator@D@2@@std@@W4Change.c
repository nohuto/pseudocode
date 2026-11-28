/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAAXXZ @ 0x1800E59EC
 * Callers:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x1800B70DC (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeRea.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_____::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__________::_1_::catch$33 @ 0x1800E456B (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800E456B.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800658B0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::pop_back(
        _QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    std::string::~string(*(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2))));
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
}
