/*
 * XREFs of ??1?$_Deque_alloc@$0A@U?$_Deque_base_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1800E2974
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason______::_1_::dtor$0 @ 0x1800E2926 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800E2926.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char__________::_1_::dtor$0 @ 0x1800F7CE9 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800F7CE9.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$14 @ 0x1802479E0 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$14.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>::~_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>(
        void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
