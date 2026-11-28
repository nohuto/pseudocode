/*
 * XREFs of _std::_Tree_std::_Tset_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______0___::_Copy_nodes_std::_Tree_std::_Tset_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______0___::_Copy_tag__::_1_::catch$0 @ 0x1802C6C02
 * Callers:
 *     <none>
 * Callees:
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012C97C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180187698 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

void __fastcall __noreturn std::_Tree_std::_Tset_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______0___::_Copy_nodes_std::_Tree_std::_Tset_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______0___::_Copy_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx

  std::forward<unsigned long const &>(*(_QWORD *)(a2 + 80));
  v4 = std::forward<unsigned long const &>(v3);
  std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::wstring,void *>>>(
    v4,
    v5,
    *(__int64 **)(a2 + 88));
  throw;
}
