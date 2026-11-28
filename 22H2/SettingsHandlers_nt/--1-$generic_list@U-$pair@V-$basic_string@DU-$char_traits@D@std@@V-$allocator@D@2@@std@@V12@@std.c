/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x1802175D0
 * Callers:
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$2 @ 0x1802425A6 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_1802425A6.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$0 @ 0x1802428D1 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1802428D1.c)
 *     __dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::metadata___::_1_::dtor$2 @ 0x180242A5E (__dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--metadata___--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1802174F4 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(
        void **a1)
{
  void *v2; // rcx

  std::deque<std::pair<std::string,std::string>>::_Tidy(a1);
  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}
