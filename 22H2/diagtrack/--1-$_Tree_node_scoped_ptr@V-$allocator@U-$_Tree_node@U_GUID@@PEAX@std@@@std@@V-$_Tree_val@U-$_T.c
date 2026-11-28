/*
 * XREFs of ??1?$_Tree_node_scoped_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@2@@std@@QEAA@XZ @ 0x180146D1C
 * Callers:
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0____std::allocator_std::_Tree_node__GUID_void________::_1_::dtor$0 @ 0x1802BDD76 (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Tree_std--_Tset_traits.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800F52FC (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 */

void __fastcall std::_Tree_node_scoped_ptr<std::allocator<std::_Tree_node<_GUID,void *>>,std::_Tree_val<std::_Tree_simple_types<_GUID>>>::~_Tree_node_scoped_ptr<std::allocator<std::_Tree_node<_GUID,void *>>,std::_Tree_val<std::_Tree_simple_types<_GUID>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
      *(char ***)(a1 + 8),
      *(_QWORD *)a1);
}
