/*
 * XREFs of ??1?$list@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18014715C
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1___::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1____::_1_::dtor$0 @ 0x1802D74BC (_std--_Hash_std--_Umap_traits_unsigned_long_std--basic_string_wchar_t_std--char_tra_ea_1802D74BC.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801471AC (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBKV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

void __fastcall std::list<std::pair<unsigned long const,std::wstring>>::~list<std::pair<unsigned long const,std::wstring>>(
        char **a1)
{
  char *v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = *a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *(_QWORD **)v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<std::pair<unsigned long const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned long const,std::wstring>,void *>>>();
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x38);
}
