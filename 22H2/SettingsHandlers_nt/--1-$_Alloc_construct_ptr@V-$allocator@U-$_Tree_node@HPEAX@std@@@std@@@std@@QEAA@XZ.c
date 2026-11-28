/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801B73C0
 * Callers:
 *     _std::_Tree_std::_Tset_traits_int_std::less_int__std::allocator_int__0___::_Insert_at_int_const_&_std::_Not_a_node_tag__::_1_::dtor$0 @ 0x18023FDA9 (_std--_Tree_std--_Tset_traits_int_std--less_int__std--allocator_int__0___--_Insert_at_int_const_.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
