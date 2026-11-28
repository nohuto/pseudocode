/*
 * XREFs of ??1json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x180147548
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::json_pointer::top_::_1_::dtor$0 @ 0x1802B7D19 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802B7D19.c)
 *     __lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator()_::_1_::dtor$2 @ 0x1802BCACB (__lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator()_--_1_--dtor$2.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::patch_::_1_::dtor$6 @ 0x1802BCB67 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802BCB67.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::patch_::_1_::dtor$23 @ 0x1802BCBAF (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802BCBAF.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::json_pointer::split_::_1_::dtor$0 @ 0x1802BCBD3 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802BCBD3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$3 @ 0x1802BE7FA (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::~json_pointer(
        __int64 a1)
{
  std::vector<std::string>::_Tidy(a1);
}
