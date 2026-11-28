/*
 * XREFs of ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE0F0
 * Callers:
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009842C (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     TestOpen @ 0x1800B2F40 (TestOpen.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x1800989A4 (--$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV-.c)
 *     ??$make_unique@UStoredTestData@details@tip@@U123@$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@0@$$QEAUStoredTestData@details@tip@@@Z @ 0x1800A4164 (--$make_unique@UStoredTestData@details@tip@@U123@$0A@@std@@YA-AV-$unique_ptr@UStoredTestData@det.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A5808 (--1-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTestData@details@tip@@@std.c)
 *     ??1StoredTestData@details@tip@@QEAA@XZ @ 0x1800A590C (--1StoredTestData@details@tip@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5BB8 (--4-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5C98 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ??4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800A5CD0 (--4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??A?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UStoredTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800A5E28 (--A-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-$.c)
 *     ??A?$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@@std@@QEAAAEAUStoredTestData@details@tip@@AEBU_GUID@@@Z @ 0x1800A5F0C (--A-$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$allocator@U-$pair@$$CBU_GUID@@U.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A62B0 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z @ 0x1800A6FD0 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEA.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800AB4D8 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0D30 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@Z @ 0x1800B1AD4 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStored.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800E9A34 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EA1DC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

char *__fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestOpen(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        int a3,
        GUID *a4,
        __int64 a5)
{
  __int64 Ptr; // rcx
  __int64 v9; // rdx
  char *v10; // rdi
  int *v11; // rbx
  char v12; // r8
  void *v13; // rdx
  __int64 *v14; // rax
  unsigned int v15[4]; // [rsp+30h] [rbp-A1h] BYREF
  GUID v16; // [rsp+40h] [rbp-91h] BYREF
  wil::details *v17; // [rsp+50h] [rbp-81h] BYREF
  wil::details *v18; // [rsp+58h] [rbp-79h] BYREF
  GUID v19; // [rsp+60h] [rbp-71h] BYREF
  int v20; // [rsp+70h] [rbp-61h] BYREF
  __int16 v21; // [rsp+74h] [rbp-5Dh]
  unsigned int v22; // [rsp+78h] [rbp-59h]
  GUID v23; // [rsp+7Ch] [rbp-55h]
  __int64 v24; // [rsp+90h] [rbp-41h]
  int v25; // [rsp+98h] [rbp-39h]
  __int64 v26; // [rsp+A0h] [rbp-31h]
  __int64 v27; // [rsp+A8h] [rbp-29h]
  int v28; // [rsp+B0h] [rbp-21h]
  __int64 v29; // [rsp+B8h] [rbp-19h]
  __int64 v30; // [rsp+C0h] [rbp-11h]
  int v31; // [rsp+C8h] [rbp-9h]

  v15[0] = a2;
  if ( a4 )
    v19 = *a4;
  else
    v19 = 0LL;
  if ( !a4 && !tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindLatestTestInStorage(a1, a2, &v19) )
    return 0LL;
  RtlAcquireSRWLockExclusive(a1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
  {
    Ptr = (__int64)a1[3].Ptr;
    v9 = Ptr + 8 * (__int64)a1[5].Ptr;
    if ( Ptr == v9 )
    {
LABEL_12:
      v10 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v10 = *(char **)Ptr;
        if ( *(_DWORD *)(*(_QWORD *)Ptr + 8LL) == v15[0] && *(_OWORD *)(v10 + 12) == *(_OWORD *)&v19 )
          break;
        Ptr += 8LL;
        if ( Ptr == v9 )
          goto LABEL_12;
      }
    }
  }
  else
  {
    v10 = (char *)tip::details::FindLatestTestInMap<tip::details::StoredTestData>(v15[0], (__int64)&a1[1]);
  }
  if ( v10 && (*((_DWORD *)v10 + 15) & 0x100) != 0 )
  {
    v10 = 0LL;
  }
  else
  {
    v11 = &v20;
    v20 = 0;
    v21 = 2;
    if ( v10 )
      v11 = (int *)v10;
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    v23 = v19;
    v22 = v15[0];
    v17 = 0LL;
    v16 = v19;
    tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
      Ptr,
      &v18,
      v15[0],
      &v16,
      &v17,
      v11 + 15);
    v12 = (v10 == 0LL) | 2;
    if ( (a3 & 1) == 0 )
      v12 = v10 == 0LL;
    if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadStoredTestData(
           (__int64)a1,
           (__int64)v11,
           v12,
           0LL,
           0LL) )
    {
      if ( !v10 )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
        {
          std::make_unique<tip::details::StoredTestData,tip::details::StoredTestData,0>(&v16, (__int64)&v20);
          v10 = *(char **)&v16.Data1;
          tip::vector_nothrow<std::unique_ptr<tip::details::StoredTestData>>::push_back(&a1[3], &v16);
          std::unique_ptr<tip::details::StoredTestData>::~unique_ptr<tip::details::StoredTestData>((tip::details::StoredTestData **)&v16);
        }
        else
        {
          v14 = (__int64 *)std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::operator[](
                             (__int64)&a1[1],
                             (__int64)v15);
          v10 = (char *)std::map<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>>::operator[](
                          v14,
                          &v19);
          tip::details::StoredTestData::operator=((__int64)v10, (__int64)&v20);
        }
        v10[5] = 1;
      }
      ++*(_DWORD *)v10;
      *(_OWORD *)a5 = *(_OWORD *)(v10 + 12);
      *(_QWORD *)(a5 + 32) = *((_QWORD *)v10 + 4);
      *(_DWORD *)(a5 + 40) = *((_DWORD *)v10 + 16);
      if ( (a3 & 1) != 0 )
      {
        *(_DWORD *)(a5 + 16) = *((_DWORD *)v10 + 14);
        tip::details::duplicate_string(&v16, *((_QWORD *)v10 + 6), *((unsigned int *)v10 + 10), v10 + 60);
        *(_QWORD *)(a5 + 24) = *(_QWORD *)&v16.Data1;
        __4__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
          (_QWORD *)v10 + 9,
          &v17);
        __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
          (_QWORD *)v10 + 10,
          &v18);
      }
      *(_DWORD *)(a5 + 20) = *((_DWORD *)v10 + 15);
      if ( (a3 & 0x200000) != 0 )
        *(_DWORD *)(a5 + 44) = *((_DWORD *)v10 + 10);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v18 )
      wil::details::ReleaseMutex(v18, v13);
    if ( v17 )
      wil::details::CloseHandle(v17, v13);
    tip::details::StoredTestData::~StoredTestData((tip::details::StoredTestData *)&v20, v13);
  }
  if ( a1 )
    ReleaseSRWLockExclusive_0(a1);
  return v10;
}
