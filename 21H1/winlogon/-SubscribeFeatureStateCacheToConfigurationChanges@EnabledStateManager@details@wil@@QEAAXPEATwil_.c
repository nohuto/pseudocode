/*
 * XREFs of ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x140035B40
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140002AB4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRes.c)
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1400353E0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400358D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ReportLoggedOnCompleted@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140035A68 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ReportLoggedOnCompleted@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400691C0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@de.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14007AA1C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetti.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400844B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpl.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140088598 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  RTL_SRWLOCK *v8; // rdi
  char *v9; // r10
  char *v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  rsize_t v13; // rdx
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // r15
  HANDLE ProcessHeap; // rax
  char *v17; // rsi
  HANDLE v18; // rax
  const void *v19; // r8
  rsize_t v20; // rbp
  void *v21; // r14
  HANDLE v22; // rax
  unsigned int v23; // eax
  int Source; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v25; // [rsp+28h] [rbp-20h]

  if ( *(_BYTE *)a1 )
  {
    v8 = (RTL_SRWLOCK *)(a1 + 8);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    if ( a4 && a4 == *(_DWORD *)(a1 + 28) )
    {
      v9 = *(char **)(a1 + 88);
      v10 = *(char **)(a1 + 96);
      v11 = (unsigned __int64)&v10[-*(_QWORD *)(a1 + 80)];
      v12 = (unsigned __int64)&v9[-*(_QWORD *)(a1 + 80) + 16];
      Source = a3;
      v25 = a2;
      if ( v12 < v11 )
        goto LABEL_5;
      v14 = 16LL;
      if ( 2 * v11 > 0x10 )
        v14 = 2 * v11;
      if ( v11 >= v14 )
        goto LABEL_5;
      v15 = (v14 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
      ProcessHeap = GetProcessHeap();
      v17 = (char *)HeapAlloc(ProcessHeap, 0, v15);
      if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
      {
        v18 = GetProcessHeap();
        ((void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v18, v17);
      }
      if ( v17 )
      {
        v19 = *(const void **)(a1 + 80);
        v20 = *(_QWORD *)(a1 + 88) - (_QWORD)v19;
        memcpy_s(v17, v15, v19, v20);
        v21 = *(void **)(a1 + 104);
        *(_QWORD *)(a1 + 104) = v17;
        if ( v21 )
        {
          v22 = GetProcessHeap();
          HeapFree(v22, 0, v21);
        }
        v9 = &v17[v20];
        *(_QWORD *)(a1 + 80) = v17;
        v10 = &v17[v15];
        *(_QWORD *)(a1 + 88) = &v17[v20];
        *(_QWORD *)(a1 + 96) = &v17[v15];
LABEL_5:
        if ( v9 >= v10 )
          v13 = 0LL;
        else
          v13 = v10 - v9;
        memcpy_s(v9, v13, &Source, 0x10uLL);
        *(_QWORD *)(a1 + 88) += 16LL;
LABEL_8:
        if ( v8 )
          ReleaseSRWLockExclusive(v8);
        return;
      }
    }
    v23 = -520;
    if ( a3 )
      v23 = -3;
    _InterlockedAnd(a2, v23);
    goto LABEL_8;
  }
}
