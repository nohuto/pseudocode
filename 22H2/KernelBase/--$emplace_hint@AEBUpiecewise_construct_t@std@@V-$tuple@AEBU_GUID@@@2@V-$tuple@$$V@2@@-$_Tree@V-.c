/*
 * XREFs of ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800A3E74
 * Callers:
 *     ??$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180097E28 (--$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestS.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A2354 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-$p.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _OWORD **a5)
{
  __int64 v5; // rdi
  _OWORD *FastFailOnErr; // rsi

  v5 = *a1;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x88uLL, (unsigned __int64)a2);
  FastFailOnErr[2] = **a5;
  memset_0((char *)FastFailOnErr + 52, 0, 0x54uLL);
  *((_WORD *)FastFailOnErr + 26) = 1;
  *((_DWORD *)FastFailOnErr + 12) = 0;
  *((_DWORD *)FastFailOnErr + 14) = 0;
  *(_OWORD *)((char *)FastFailOnErr + 60) = 0LL;
  *((_QWORD *)FastFailOnErr + 10) = 0LL;
  *((_DWORD *)FastFailOnErr + 22) = 0;
  *((_QWORD *)FastFailOnErr + 12) = 0LL;
  *((_QWORD *)FastFailOnErr + 13) = 0LL;
  *((_DWORD *)FastFailOnErr + 28) = 0;
  *((_QWORD *)FastFailOnErr + 15) = 0LL;
  *((_QWORD *)FastFailOnErr + 16) = 0LL;
  *(_QWORD *)FastFailOnErr = v5;
  *((_QWORD *)FastFailOnErr + 1) = v5;
  *((_QWORD *)FastFailOnErr + 2) = v5;
  *((_WORD *)FastFailOnErr + 12) = 0;
  std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Insert_hint<std::pair<_GUID const,tip::details::ProcessTestData> &,std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *> *>(
    a1,
    a2,
    a3,
    FastFailOnErr + 2,
    (__int64)FastFailOnErr);
  return a2;
}
