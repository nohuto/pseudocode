/*
 * XREFs of _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_unverified_long_const_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_long____std::_Iterator_base0____::_1_::catch$20 @ 0x18022E1BA
 * Callers:
 *     <none>
 * Callees:
 *     ?_Make_iter@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180034694 (-_Make_iter@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@2@V32@@Z @ 0x18003C67C (-erase@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloc.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_unverified_long_const___std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_long____std::_Iterator_base0____::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  _QWORD *iter; // rax

  iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
           a1,
           (_QWORD *)(a2 + 32),
           *(_QWORD *)(a2 + 88));
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
    *(_QWORD **)(a2 + 64),
    (_QWORD *)(a2 + 40),
    (_QWORD *)*iter);
  throw;
}
