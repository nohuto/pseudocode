/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18001F710
 * Callers:
 *     __lambda_d6be27003d456e2c08b569babc080681_::operator()_::_1_::dtor$0 @ 0x18022B9B3 (__lambda_d6be27003d456e2c08b569babc080681_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$2 @ 0x1802350DE (_SystemSettings--Speech--AddVoicesAction--AddVoicesAction_--_1_--dtor$2.c)
 *     _SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton___::_1_::dtor$3 @ 0x18023562C (_SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton___--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>()
{
  return std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>();
}
