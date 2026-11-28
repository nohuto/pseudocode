/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180146A30
 * Callers:
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Ufill_::_1_::dtor$0 @ 0x1802CD11E (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1802CD11E.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::wstring *>::~_Uninitialized_backout_al<std::wstring *,std::allocator<std::wstring>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<std::wstring>>(*a1, a1[1]);
}
