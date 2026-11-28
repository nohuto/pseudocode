/*
 * XREFs of ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE528
 * Callers:
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009842C (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     TestQueryData @ 0x1800B3010 (TestQueryData.c)
 * Callees:
 *     ??4?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5BB8 (--4-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5C60 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5C98 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A62B0 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800ABBFC (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x1800AE7BC (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAE.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B2238 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B2290 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800E9A34 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EA1DC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestQueryData(
        _RTL_SRWLOCK *a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5)
{
  RTL_SRWLOCK *v8; // rsi
  char v9; // r15
  unsigned int v10; // r8d
  _QWORD *v11; // rax
  void *v12; // rdx
  void *v13; // rdx
  unsigned int v14; // r14d
  __int64 *v15; // r8
  wil::details *v17; // [rsp+40h] [rbp-21h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-19h] BYREF
  PSRWLOCK v19[2]; // [rsp+50h] [rbp-11h] BYREF
  GUID v20; // [rsp+60h] [rbp-1h] BYREF
  __int64 v21; // [rsp+70h] [rbp+Fh] BYREF
  int v22; // [rsp+78h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+1Fh]
  __int64 v24; // [rsp+88h] [rbp+27h]
  wil::details *v25; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+6Fh] BYREF

  v19[0] = 0LL;
  v25 = 0LL;
  v17 = 0LL;
  v8 = a1;
  if ( (a3 & 6) == 0 )
  {
    v9 = 0;
LABEL_8:
    v10 = *(_DWORD *)(a2 + 8);
    v20 = *(GUID *)(a2 + 12);
    v11 = tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
            (__int64)a1,
            &SRWLock,
            v10,
            &v20,
            &v25,
            (_DWORD *)(a2 + 60));
    __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
      &v17,
      v11);
    if ( SRWLock )
      wil::details::ReleaseMutex((wil::details *)SRWLock, v12);
    goto LABEL_10;
  }
  v9 = 1;
  RtlAcquireSRWLockExclusive(a1);
  SRWLock = v8;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
    v19,
    &SRWLock);
  a1 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive_0(SRWLock);
  if ( (a3 & 8) == 0 )
    goto LABEL_8;
  __4__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
    &v25,
    (_QWORD *)(a2 + 72));
  __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
    &v17,
    (_QWORD *)(a2 + 80));
  if ( !v25 )
    goto LABEL_8;
LABEL_10:
  LOBYTE(v26) = 0;
  v21 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v14 = tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestQueryDataHelper(
          (int)v8,
          a2,
          a3,
          a4,
          a5,
          &v21,
          (__int64)&v26);
  if ( v9 )
  {
    if ( (_BYTE)v26 )
    {
      v15 = &v21;
    }
    else
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v17,
        0LL);
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v25,
        0LL);
      v15 = 0LL;
    }
    tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReleaseTestHandle((__int64)v8, a2, (__int64)v15);
  }
  else if ( v14 && (a3 & 1) != 0 )
  {
    __4__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
      (_QWORD *)(a2 + 72),
      &v25);
    __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
      (_QWORD *)(a2 + 80),
      &v17);
  }
  if ( v17 )
    wil::details::ReleaseMutex(v17, v13);
  if ( v25 )
    wil::details::CloseHandle(v25, v13);
  if ( v19[0] )
    ReleaseSRWLockExclusive_0(v19[0]);
  return v14;
}
