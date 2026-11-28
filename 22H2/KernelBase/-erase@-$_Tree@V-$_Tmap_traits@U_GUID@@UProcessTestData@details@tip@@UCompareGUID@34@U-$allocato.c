/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@0@Z @ 0x1800B09B0
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800B0A58 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@3_ea_1800B0A58.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A13C8 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std.c)
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A1568 (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5FB0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@@Z @ 0x1800AFC8C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@s.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::erase(
        __int64 **a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v4; // rdi
  __int64 v6; // r10
  __int64 v9; // r10
  __int64 v10; // r10
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v4 = *a1;
  v6 = a3;
  if ( a3 == **a1 && a4 == v4 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>>>(
      (__int64)a1,
      (__int64)a1,
      (__int64 *)v4[1]);
    v4[1] = (__int64)v4;
    *v4 = (__int64)v4;
    v4[2] = (__int64)v4;
    a1[1] = 0LL;
    *a2 = **a1;
  }
  else
  {
    while ( (__int64 *)v6 != a4 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v15);
      v14 = v9;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v14);
      v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Extract(
              a1,
              v10);
      std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>>>(
        v12,
        (__int64)v11);
      v6 = v15;
    }
    *a2 = v6;
  }
  return a2;
}
