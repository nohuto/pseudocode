/*
 * XREFs of ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800ADCA8
 * Callers:
 *     TestCreate @ 0x1800B2E70 (TestCreate.c)
 * Callees:
 *     ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180097FAC (--$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestSto.c)
 *     ??$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098210 (--$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4Test.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5C98 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A62B0 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800AFB04 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EA1DC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

_DWORD *__fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestCreate(
        wil::details *a1,
        unsigned int a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        GUID *pguid)
{
  RTL_SRWLOCK *v6; // rdi
  char IsEnabled; // al
  __int64 v11; // rdx
  GUID *v12; // rsi
  __int64 v13; // rbp
  _DWORD *v14; // rax
  _DWORD *v15; // rbx
  _QWORD *v16; // rax
  void *v17; // rdx
  GUID v19; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v20[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-28h]
  int v22; // [rsp+58h] [rbp-20h]
  int v23; // [rsp+5Ch] [rbp-1Ch]
  wil::details *v24; // [rsp+80h] [rbp+8h] BYREF

  v24 = a1;
  v6 = tip::details::g_ptestsMachine;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsMachine);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl);
  v12 = pguid;
  v13 = a5;
  if ( IsEnabled )
    v14 = tip::details::CreateTestInVector<tip::details::StoredTestData>(a2, v11, (__int64)&v6[3], a5, a4, pguid);
  else
    v14 = tip::details::CreateTestInMap<tip::details::StoredTestData>(a2, v11, (__int64)&v6[1], a5, a4, pguid);
  v14[22] = 1;
  v15 = v14;
  if ( (a3 & 1) != 0 )
  {
    v19 = *v12;
    v16 = tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
            (__int64)(v14 + 18),
            &v24,
            a2,
            &v19,
            (_QWORD *)v14 + 9,
            v14 + 15);
    __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
      (_QWORD *)v15 + 10,
      v16);
    if ( v24 )
      wil::details::ReleaseMutex(v24, v17);
  }
  v20[0] = 0;
  v20[1] = v15[22];
  v20[2] = v15[14];
  v21 = *((_QWORD *)v15 + 4);
  v22 = v15[15];
  v23 = v15[10];
  tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(v6, v15, v20, v13);
  if ( v6 )
    ReleaseSRWLockExclusive_0(v6);
  return v15;
}
