/*
 * XREFs of _std::vector_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______std::_Iterator_base0__std::allocator_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______std::_Iterator_base0_____::_Reallocate_exactly_::_1_::catch$0 @ 0x1802D40E6
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180136FEC (-deallocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U-$.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______std::_Iterator_base0__std::allocator_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______std::_Iterator_base0_____::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>::deallocate(
    a1,
    *(char **)(a2 + 64),
    *(_QWORD *)(a2 + 72));
  throw;
}
