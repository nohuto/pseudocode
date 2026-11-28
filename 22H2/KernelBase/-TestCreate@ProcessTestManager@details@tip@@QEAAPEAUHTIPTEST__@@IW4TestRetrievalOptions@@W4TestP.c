/*
 * XREFs of ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800AD960
 * Callers:
 *     TestCreate @ 0x1800B29B0 (TestCreate.c)
 * Callees:
 *     ??$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180097E28 (--$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestS.c)
 *     ??$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098028 (--$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4Te.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5C00 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B01D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B3324 (ReleaseSRWLockExclusive_0.c)
 */

char *__fastcall tip::details::ProcessTestManager::TestCreate(
        RTL_SRWLOCK *a1,
        int a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        GUID *pguid)
{
  PRTL_SRWLOCK v6; // rdi
  __int64 v10; // rdx
  char *v11; // rax
  char *v12; // rsi
  RTL_SRWLOCK *v13; // rbx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  SRWLock = a1;
  v6 = tip::details::g_ptestsProcess;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsProcess);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
    v11 = tip::details::CreateTestInVector<tip::details::ProcessTestData>(a2, v10, (__int64 *)&v6[3], a5, a4, pguid);
  else
    v11 = tip::details::CreateTestInMap<tip::details::ProcessTestData>(a2, v10, (__int64)&v6[1], a5, a4, pguid);
  v12 = v11;
  if ( (a3 & 1) != 0 )
  {
    v13 = (RTL_SRWLOCK *)(v11 + 72);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v11 + 9);
    SRWLock = v13;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v12 + 10,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockExclusive_0(SRWLock);
  }
  if ( v6 )
    ReleaseSRWLockExclusive_0(v6);
  return v12;
}
