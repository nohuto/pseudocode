/*
 * XREFs of ?erase@?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180024E8C
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry____1___::_Insert_unverified_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry__std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry__________::_1_::catch$0 @ 0x1802B4FE3 (_std--_Hash_std--_Umap_traits_unsigned___int64_Microsoft--Diagnostics--AppIdCache--AppIdCacheEnt.c)
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry____1___::_Insert_unverified_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry__std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry__________::_1_::catch$1 @ 0x1802B506B (_std--_Hash_std--_Umap_traits_unsigned___int64_Microsoft--Diagnostics--AppIdCache--_ea_1802B506B.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180024E24 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Mi.c)
 */

_QWORD *__fastcall std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::erase(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)a3;
  **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
  --*(_QWORD *)(a1 + 8);
  std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>(
    a1,
    a3);
  *a2 = v4;
  return a2;
}
