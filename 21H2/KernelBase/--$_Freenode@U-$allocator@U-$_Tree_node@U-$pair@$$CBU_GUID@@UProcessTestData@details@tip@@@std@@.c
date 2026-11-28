/*
 * XREFs of ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A15C8
 * Callers:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A1428 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A2AF4 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@Z @ 0x1800B0104 (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@2@0@Z @ 0x1800B0E7C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U-$allocato.c)
 * Callees:
 *     ??1ProcessTestData@details@tip@@QEAA@XZ @ 0x1800A5834 (--1ProcessTestData@details@tip@@QEAA@XZ.c)
 */

void __fastcall std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rdx

  tip::details::ProcessTestData::~ProcessTestData((tip::details::ProcessTestData *)(a2 + 48));
  tip::details_abi::RtlFreeFastFailOnErr((PVOID)a2, v3);
}
