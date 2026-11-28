/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@Z @ 0x1800AFC4C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@1@Z @ 0x1800A171C (--$_Insert_at@AEAU-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::_Destroy_if_node(
        __int64 a1,
        PVOID *a2)
{
  std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>(
    a1,
    a2);
}
