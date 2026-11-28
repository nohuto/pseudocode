/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@2@@Z @ 0x1802725F0
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBJ_J@std@@PEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@1@AEAU?$pair@$$CBJ_J@1@1@Z @ 0x18026005C (--$_Insert_at@AEAU-$pair@$$CBJ_J@std@@PEAU-$_Tree_node@U-$pair@$$CBJ_J@std@@PEAX@2@@-$_Tree@V-$_.c)
 *     _std::_Tree_std::_Tmap_traits_long___int64_std::less_long__std::allocator_std::pair_long_const____int64____0___::_Insert_nohint_std::pair_long_const____int64__&_std::_Tree_node_std::pair_long_const____int64__void_______::_1_::catch$0 @ 0x1802D41AC (_std--_Tree_std--_Tmap_traits_long___int64_std--less_long__std--allocator_std--pair_long_const__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::_Destroy_if_node(
        __int64 a1,
        char *a2)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x30);
}
