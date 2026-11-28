/*
 * XREFs of ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18004D078
 * Callers:
 *     __lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__::_1_::dtor$1 @ 0x18022F6F9 (__lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26_ea_18022F6F9.c)
 *     _wil::details::functor_wrapper_other__lambda_b3a8d79e6b94e274256f3cbaeb9f01a5__&_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::Run_::_1_::dtor$2 @ 0x18022FBD5 (_wil--details--functor_wrapper_other__lambda_b3a8d79e6b94e274256f3cbaeb9f01a5__-_Co_ea_18022FBD5.c)
 *     _wil::details::functor_wrapper_other__lambda_b3a8d79e6b94e274256f3cbaeb9f01a5__&_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::Run_::_1_::dtor$6 @ 0x18022FC0B (_wil--details--functor_wrapper_other__lambda_b3a8d79e6b94e274256f3cbaeb9f01a5__-_Co_ea_18022FC0B.c)
 *     __lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_::operator()_::_1_::dtor$0 @ 0x180236967 (__lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_--operator()_--_1_--dtor$0.c)
 *     __lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_::operator()_::_1_::dtor$5 @ 0x1802369AF (__lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_--operator()_--_1_--dtor$5.c)
 *     _wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__&_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run_::_1_::dtor$2 @ 0x180236D30 (_wil--details--functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__-_wil--cloud_stor.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps_::_1_::dtor$0 @ 0x18023E237 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--AddWin32AppToAvailableApps.c)
 *     __lambda_f4b222036eb681669f9e9ea7009f7170_::operator()_::_1_::dtor$0 @ 0x18023E586 (__lambda_f4b222036eb681669f9e9ea7009f7170_--operator()_--_1_--dtor$0.c)
 *     __lambda_f4b222036eb681669f9e9ea7009f7170_::operator()_::_1_::dtor$5 @ 0x18023E5CE (__lambda_f4b222036eb681669f9e9ea7009f7170_--operator()_--_1_--dtor$5.c)
 *     __lambda_b248f5f0620fdedd6534a1cd9708056e_::operator()_::_1_::dtor$0 @ 0x18023E5FD (__lambda_b248f5f0620fdedd6534a1cd9708056e_--operator()_--_1_--dtor$0.c)
 *     __lambda_b248f5f0620fdedd6534a1cd9708056e_::operator()_::_1_::dtor$5 @ 0x18023E645 (__lambda_b248f5f0620fdedd6534a1cd9708056e_--operator()_--_1_--dtor$5.c)
 *     _bond::DeserializeMapElements_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::value_Windows::Data::Input::RadialControllerActionsCache_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$2 @ 0x18023F236 (_bond--DeserializeMapElements_std--map_std--basic_string_unsigned_short_std--char_t_ea_18023F236.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$6 @ 0x18023F713 (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$6.c)
 *     _SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps_::_1_::dtor$7 @ 0x18023F838 (_SystemSettings--RadialControllerSettings--ApplicationHelpers--GetInstalledModernAp_ea_18023F838.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::validated_data_reference::~validated_data_reference(char **this)
{
  std::wstring::~wstring(this + 8);
  std::wstring::~wstring(this + 4);
  std::wstring::~wstring(this);
}
