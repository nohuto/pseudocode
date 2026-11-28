/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@JPEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800404C0
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_unverified_long_std::_Not_a_node_tag__::_1_::dtor$0 @ 0x18022F486 (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--equal_to_long__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
