/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x18018F534
 * Callers:
 *     _bond::DeserializeMapElements_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$3 @ 0x180240908 (_bond--DeserializeMapElements_std--map_std--basic_string_unsigned_short_std--char_t_ea_180240908.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18018E93C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

void __fastcall std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>::~pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>(
        char **a1)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)(a1 + 4));
  std::wstring::~wstring(a1);
}
