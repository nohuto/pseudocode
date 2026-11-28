/*
 * XREFs of _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator__GUID__0___::_Insert_unverified__GUID_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch$0 @ 0x1802BDD00
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x1801EF7AC (-erase@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator__GUID__0___::_Insert_unverified__GUID_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::erase(
    *(_QWORD **)(a2 + 80),
    (_QWORD *)(a2 + 40),
    *(_QWORD *)(a2 + 104));
  throw;
}
