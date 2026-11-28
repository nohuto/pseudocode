/*
 * XREFs of _std::vector_void___std::allocator_void_____::_Emplace_reallocate_void___&__::_1_::catch$0 @ 0x1802C914A
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18013670C (-deallocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U-$.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_void___std::allocator_void_____::_Emplace_reallocate_void______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>::deallocate(
    a1,
    *(char **)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
