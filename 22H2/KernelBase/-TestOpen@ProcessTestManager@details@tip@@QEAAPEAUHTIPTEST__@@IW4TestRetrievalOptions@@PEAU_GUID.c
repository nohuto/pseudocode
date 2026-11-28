/*
 * XREFs of ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800ADF4C
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x1800984FC (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     TestOpen @ 0x1800B2A80 (TestOpen.c)
 * Callees:
 *     ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180098944 (--$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV-.c)
 *     ??$FindLatestTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180098A1C (--$FindLatestTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@I.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5C00 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B01D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0864 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     CoTaskMemFree @ 0x1800B32C0 (CoTaskMemFree.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B3324 (ReleaseSRWLockExclusive_0.c)
 */

__int64 __fastcall tip::details::ProcessTestManager::TestOpen(
        __int64 a1,
        unsigned int a2,
        int a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  _DWORD *v11; // r15
  __int64 v12; // rsi
  RTL_SRWLOCK *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rcx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
    v9 = tip::details::FindLatestTestInVector<tip::details::ProcessTestData>(a2, (__int64 **)(a1 + 24), a4, a3);
  else
    v9 = (__int64)tip::details::FindLatestTestInMap<tip::details::StoredTestData>(a2, a1 + 8);
  v10 = v9;
  if ( !v9 || (v11 = (_DWORD *)(v9 + 60), (*(_DWORD *)(v9 + 60) & 0x100) != 0) )
  {
    v10 = 0LL;
  }
  else
  {
    ++*(_DWORD *)v9;
    v12 = a5;
    if ( (a3 & 1) != 0 )
    {
      v13 = (RTL_SRWLOCK *)(v9 + 72);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v9 + 72));
      v14 = *(unsigned int *)(v10 + 40);
      v15 = *(_QWORD *)(v10 + 48);
      SRWLock = v13;
      v16 = (__int64 *)tip::details::duplicate_string(pv, v15, v14, v11);
      v17 = *v16;
      *v16 = 0LL;
      *(_QWORD *)(v12 + 24) = v17;
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      *(_DWORD *)(v12 + 16) = *(_DWORD *)(v10 + 56);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        (_QWORD *)(v10 + 80),
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockExclusive_0(SRWLock);
    }
    *(_OWORD *)v12 = *(_OWORD *)(v10 + 12);
    *(_DWORD *)(v12 + 20) = *v11;
    *(_QWORD *)(v12 + 32) = *(_QWORD *)(v10 + 32);
    *(_DWORD *)(v12 + 40) = *(_DWORD *)(v10 + 64);
    if ( (a3 & 0x200000) != 0 )
      *(_DWORD *)(v12 + 44) = *(_DWORD *)(v10 + 40);
  }
  if ( a1 )
    ReleaseSRWLockExclusive_0((PSRWLOCK)a1);
  return v10;
}
