/*
 * XREFs of ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800ABD34
 * Callers:
 *     ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE6F8 (-TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTes.c)
 *     TestClose @ 0x1800B2D60 (TestClose.c)
 * Callees:
 *     ??$RemoveTestFromVector@UProcessTestData@details@tip@@@details@tip@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@@Z @ 0x180098C98 (--$RemoveTestFromVector@UProcessTestData@details@tip@@@details@tip@@YAXPEAUProcessTestData@01@AE.c)
 *     ??A?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UProcessTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800A5DCC (--A-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800B0F24 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@3_ea_1800B0F24.c)
 */

void __fastcall tip::details::ProcessTestManager::ReleaseTestHandle(
        __int64 **this,
        struct tip::details::ProcessTestData *a2)
{
  bool v2; // zf
  _DWORD *v5; // rax

  v2 = (*(_DWORD *)a2)-- == 1;
  if ( v2 && (*((_DWORD *)a2 + 15) & 0x100) != 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
    {
      tip::details::RemoveTestFromVector<tip::details::ProcessTestData>((__int64)a2, this + 3);
    }
    else
    {
      v5 = std::map<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>::operator[](
             (__int64)(this + 1),
             (__int64)a2 + 8);
      std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::erase(
        v5,
        (char *)a2 + 12);
    }
  }
}
