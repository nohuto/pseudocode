/*
 * XREFs of ?deallocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18013670C
 * Callers:
 *     _std::vector_void___std::allocator_void_____::_Emplace_reallocate_void___&__::_1_::catch$0 @ 0x1802C914A (_std--vector_void___std--allocator_void_____--_Emplace_reallocate_void___-__--_1_--catch$0.c)
 *     _std::vector_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______std::_Iterator_base0__std::allocator_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______std::_Iterator_base0_____::_Reallocate_exactly_::_1_::catch$0 @ 0x1802D6106 (_std--vector_std--_List_unchecked_const_iterator_std--_List_val_std--_List_simple_types_std--pai.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(8 * a3));
}
