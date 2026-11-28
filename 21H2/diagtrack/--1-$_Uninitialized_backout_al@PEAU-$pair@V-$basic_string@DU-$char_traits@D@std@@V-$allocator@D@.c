/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18025BA70
 * Callers:
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::dtor$1 @ 0x1802D3C51 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_1802D3C51.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>::~_Uninitialized_backout_al<std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>(
        char ***a1)
{
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(*a1, a1[1]);
}
