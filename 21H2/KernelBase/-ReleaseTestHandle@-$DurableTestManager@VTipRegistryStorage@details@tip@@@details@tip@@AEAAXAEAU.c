/*
 * XREFs of ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800ABBFC
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE528 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 *     TestClose @ 0x1800B2D60 (TestClose.c)
 * Callees:
 *     ??$RemoveTestFromVector@UStoredTestData@details@tip@@@details@tip@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@@Z @ 0x180098D10 (--$RemoveTestFromVector@UStoredTestData@details@tip@@@details@tip@@YAXPEAUStoredTestData@01@AEAV.c)
 *     ??A?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UStoredTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800A5E28 (--A-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-$.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A62B0 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AB21C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800AFB04 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800B1038 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34_ea_1800B1038.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800E9A34 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EA1DC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReleaseTestHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct _GUID v6; // xmm0
  unsigned int v7; // r8d
  struct _GUID v8; // xmm0
  unsigned int v9; // edx
  void *v10; // rdx
  _DWORD *v11; // rax
  struct _GUID v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+44h] [rbp-1Ch]
  int v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+5Ch] [rbp-4h]
  wil::details *v19; // [rsp+78h] [rbp+18h] BYREF
  wil::details *v20; // [rsp+88h] [rbp+28h] BYREF

  if ( (*(_DWORD *)a2)-- == 1 )
  {
    if ( (*(_DWORD *)(a2 + 60) & 0x100) == 0 && (*(_BYTE *)(a2 + 40) & 1) == 0 )
    {
      if ( a3 )
      {
        --*(_DWORD *)(a3 + 4);
        tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(a1, a2, a3, 0LL);
      }
      else
      {
        v6 = *(struct _GUID *)(a2 + 12);
        v7 = *(_DWORD *)(a2 + 8);
        v19 = 0LL;
        v12 = v6;
        tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
          a1,
          &v20,
          v7,
          &v12,
          &v19,
          (_DWORD *)(a2 + 60));
        v8 = *(struct _GUID *)(a2 + 12);
        v9 = *(_DWORD *)(a2 + 8);
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0LL;
        v17 = 0;
        v18 = 0;
        v12 = v8;
        if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadAndValidateProps(
               a1,
               v9,
               &v12,
               (struct tip::details::StoredProps *)&v13) )
        {
          --v14;
          tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(a1, a2, &v13, 0LL);
        }
        if ( v20 )
          wil::details::ReleaseMutex(v20, v10);
        if ( v19 )
          wil::details::CloseHandle(v19, v10);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
    {
      tip::details::RemoveTestFromVector<tip::details::StoredTestData>(a2, (__int64 **)(a1 + 24));
    }
    else
    {
      v11 = std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::operator[](
              a1 + 8,
              a2 + 8);
      std::_Tree<std::_Tmap_traits<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>,0>>::erase(
        v11,
        a2 + 12);
    }
  }
}
