/*
 * XREFs of ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEEB8
 * Callers:
 *     TestUnlockData @ 0x1800B31F0 (TestUnlockData.c)
 * Callees:
 *     ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x1800A4EF4 (--0ExpiredTestContext@details@tip@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5BF0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A62B0 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@I@Z @ 0x1800A6D60 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip@@.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800AA42C (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AB21C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800AF500 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID.c)
 *     ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800AF534 (-Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800AFB04 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0D30 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B2238 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B2290 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     CoTaskMemFree @ 0x1800B3780 (CoTaskMemFree.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800E9A34 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EA1DC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestUnlockData(
        void *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  PRTL_SRWLOCK v5; // r13
  int *v6; // rsi
  char v10; // r14
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int128 v16; // xmm0
  wil::details *v17; // rax
  void *v18; // rax
  void *v19; // rdx
  unsigned int v20; // r8d
  void *v21; // rdx
  PVOID v22; // r15
  int v23; // r12d
  char *v24; // r13
  char *v25; // r14
  char *v26; // rsi
  __int64 v27; // rdx
  LPVOID v28; // rcx
  __int64 v29; // rax
  tip::details::ExpiredTestContext *v30; // rax
  tip::details::TipRegistryStorage *v31; // rsi
  __int64 v32; // r12
  struct _GUID v33; // xmm0
  unsigned int v34; // r8d
  struct _GUID v35; // xmm0
  unsigned int v36; // edx
  struct _GUID v37; // xmm0
  unsigned int v38; // edx
  PRTL_SRWLOCK v39; // [rsp+30h] [rbp-41h]
  struct _GUID v40; // [rsp+40h] [rbp-31h] BYREF
  PVOID P; // [rsp+50h] [rbp-21h] BYREF
  char *v42; // [rsp+58h] [rbp-19h]
  int v43; // [rsp+68h] [rbp-9h] BYREF
  int v44; // [rsp+6Ch] [rbp-5h]
  int v45; // [rsp+70h] [rbp-1h]
  __int64 v46; // [rsp+78h] [rbp+7h]
  int v47; // [rsp+80h] [rbp+Fh]
  int v48; // [rsp+84h] [rbp+13h]
  LPVOID pv; // [rsp+D0h] [rbp+5Fh] BYREF
  wil::details *v50; // [rsp+D8h] [rbp+67h] BYREF
  int v51; // [rsp+E0h] [rbp+6Fh] BYREF

  pv = a1;
  v5 = tip::details::g_ptestsMachine;
  v6 = (int *)(a2 + 60);
  v39 = tip::details::g_ptestsMachine;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v10 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    v11 = (_QWORD *)tip::details::duplicate_string(&pv, a4, *(unsigned int *)(a2 + 40), a2 + 60);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 48),
      v11);
    if ( pv )
      CoTaskMemFree(pv);
    v12 = *(_DWORD *)(a2 + 88);
    *v6 |= 0x800u;
    v13 = *v6;
    v43 = 0;
    v44 = v12;
    v45 = *(_DWORD *)(a2 + 56);
    v46 = *(_QWORD *)(a2 + 32);
    v14 = *(_DWORD *)(a2 + 40);
    v47 = v13;
    v48 = v14;
    tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(v5, a2, &v43, a4);
    v15 = a5;
    v16 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(a5 + 24) = 0LL;
    *(_OWORD *)v15 = v16;
    *(_DWORD *)(v15 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v15 + 20) = *v6;
    *(_QWORD *)(v15 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v15 + 40) = *(_DWORD *)(a2 + 64);
  }
  v17 = *(wil::details **)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  v50 = v17;
  v18 = *(void **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  pv = v18;
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &pv,
    0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v50,
    0LL);
  if ( pv )
    wil::details::ReleaseMutex((wil::details *)pv, v19);
  if ( v50 )
    wil::details::CloseHandle(v50, v19);
  if ( (a3 & 1) != 0 && v10 )
  {
    v20 = *(_DWORD *)(a2 + 8);
    pv = &v5[6];
    tip::details::TipRegistryStorage::Enumerate(v5 + 6, (__int64 *)&P, v20);
    v22 = P;
    v23 = 0;
    v24 = v42;
    if ( P != v42 )
    {
      v25 = (char *)P + 4;
      v26 = (char *)P + 4;
      while ( 1 )
      {
        v27 = *(unsigned int *)(a2 + 8);
        v40 = *(struct _GUID *)v26;
        if ( (unsigned __int8)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ValidateProps(
                                v39,
                                v27,
                                &v40,
                                v26 + 20) )
        {
          if ( (*((_DWORD *)v26 + 11) & 0x100) == 0 )
          {
            v29 = *(_QWORD *)v26 - *(_QWORD *)(a2 + 12);
            if ( *(_QWORD *)v26 == *(_QWORD *)(a2 + 12) )
              v29 = *((_QWORD *)v26 + 1) - *(_QWORD *)(a2 + 20);
            if ( !v29
              || (v30 = tip::details::ExpiredTestContext::ExpiredTestContext((tip::details::ExpiredTestContext *)&v43),
                  !tip::details::IsTestTimedOut((__int64)v30, *(_QWORD *)(v26 + 36), *((_DWORD *)v26 + 12), 0)) )
            {
              if ( (unsigned int)++v23 > 1 )
                break;
            }
          }
        }
        v26 += 56;
        if ( v26 - 4 == v24 )
          goto LABEL_34;
      }
      v31 = (tip::details::TipRegistryStorage *)pv;
      v32 = a5;
      do
      {
        v33 = *(struct _GUID *)v25;
        v34 = *(_DWORD *)(a2 + 8);
        v51 = 0;
        pv = 0LL;
        v40 = v33;
        tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
          (__int64)v28,
          &v50,
          v34,
          &v40,
          &pv,
          &v51);
        v35 = *(struct _GUID *)v25;
        v36 = *(_DWORD *)(a2 + 8);
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v46 = 0LL;
        v47 = 0;
        v48 = 0;
        v40 = v35;
        if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadAndValidateProps(
               (__int64)v39,
               v36,
               &v40,
               (struct tip::details::StoredProps *)&v43) )
        {
          v37 = *(struct _GUID *)v25;
          v38 = *(_DWORD *)(a2 + 8);
          v47 |= v51 | 0x400;
          v40 = v37;
          tip::details::TipRegistryStorage::Write(v31, v38, &v40, (const struct tip::details::StoredProps *)&v43, 0LL);
          if ( *(_QWORD *)v25 == *(_QWORD *)(a2 + 12) && *((_QWORD *)v25 + 1) == *(_QWORD *)(a2 + 20) )
            *(_DWORD *)(v32 + 20) = v47;
        }
        if ( v50 )
          wil::details::ReleaseMutex(v50, v21);
        v28 = pv;
        if ( pv )
          wil::details::CloseHandle((wil::details *)pv, v21);
        v25 += 56;
      }
      while ( v25 - 4 != v24 );
      v22 = P;
    }
LABEL_34:
    if ( v22 )
      tip::details_abi::RtlFreeFastFailOnErr(v22, v21);
  }
}
