/*
 * XREFs of ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1801A16BC
 * Callers:
 *     ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801B0FD4 (--$-0V-$_String_view_iterator@U-$char_traits@D@std@@@std@@X@-$basic_string@_WU-$char_traits@_W@s.c)
 *     _std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Construct_char____::_1_::dtor$11 @ 0x1802C8002 (_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Construct_char_.c)
 *     _std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_String_view_iterator_std::char_traits_char____void__::_1_::dtor$0 @ 0x1802C9101 (_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--bas_ea_1802C9101.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>(char ***a1)
{
  if ( *a1 )
    std::wstring::_Tidy_deallocate(*a1);
}
