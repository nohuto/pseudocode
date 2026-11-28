/*
 * XREFs of ??1?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180028D90
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo____1___::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo____1____::_1_::dtor$0 @ 0x1802C9C8D (_std--_Hash_std--_Umap_traits_unsigned_long_Microsoft--Diagnostics--AppIdMetadata--_ea_1802C9C8D.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180028E38 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Micr.c)
 */

void __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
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
      std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,void *>>>();
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x88);
}
