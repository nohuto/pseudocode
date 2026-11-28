/*
 * XREFs of ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008ACC0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005AC50 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A7920 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012034C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18013BF5C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180167700 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CEAE8 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801D051C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180237BB0 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180053618 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18008AA38 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsof.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800A1624 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(__int64 a1, _QWORD *a2, _OWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  int v8; // eax
  _QWORD *v9; // rbp
  __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  _DWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  std::_Ref_count_base *v22; // rcx
  _QWORD *v23; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v24; // [rsp+38h] [rbp-F0h] BYREF
  _QWORD *v25; // [rsp+48h] [rbp-E0h]
  __int64 v26; // [rsp+58h] [rbp-D0h]
  std::_Ref_count_base *v27; // [rsp+68h] [rbp-C0h]
  __int128 v28; // [rsp+70h] [rbp-B8h] BYREF
  char *v29[4]; // [rsp+80h] [rbp-A8h] BYREF
  char *v30[4]; // [rsp+A0h] [rbp-88h] BYREF
  char *v31[4]; // [rsp+C0h] [rbp-68h] BYREF

  v8 = _Mtx_lock((_Mtx_t)(a1 + 152));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    goto LABEL_17;
  }
  v9 = *(_QWORD **)(a1 + 40);
  v3 = v9;
  v10 = (__int64 *)v9[1];
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( memcmp_0(v10 + 4, a3, 0x10uLL) < 0 )
    {
      v10 = (__int64 *)v10[2];
    }
    else
    {
      v3 = v10;
      v10 = (__int64 *)*v10;
    }
  }
  v4 = 0LL;
  if ( v3 == v9 || memcmp_0(a3, v3 + 4, 0x10uLL) < 0 )
  {
    v25 = v9;
    v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
    v26 = v14;
    *(_OWORD *)(v14 + 32) = *a3;
    *(_QWORD *)(v14 + 48) = 0LL;
    *(_QWORD *)(v14 + 56) = 0LL;
    *(_QWORD *)v14 = v9;
    *(_QWORD *)(v14 + 8) = v9;
    *(_QWORD *)(v14 + 16) = v9;
    *(_WORD *)(v14 + 24) = 0;
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::_Insert_hint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *> *>(
      a1 + 40,
      &v23,
      v3,
      (const void *)(v14 + 32),
      (_QWORD *)v14);
    v3 = v23;
  }
  v15 = v3[6];
  if ( !v15 )
    goto LABEL_18;
  while ( 1 )
  {
    if ( *(_QWORD *)(v15 + 96) == v4 )
    {
      _o_terminate(v12, v11, v13);
      JUMPOUT(0x18008AF67LL);
    }
    *a2 = v4;
    a2[1] = v4;
    v16 = v3[7];
    if ( v16 )
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    *a2 = v3[6];
    a2[1] = v3[7];
    v17 = _Mtx_unlock((_Mtx_t)(a1 + 152));
    if ( !v17 )
      break;
LABEL_17:
    std::_Throw_C_error(v17);
LABEL_18:
    v28 = *a3;
    std::wstring::wstring((__int64)v29, (__int64)&qword_180390C00);
    std::wstring::wstring((__int64)v30, (__int64)&qword_180390C00);
    std::wstring::wstring((__int64)v31, a1 + 1000);
    v19 = operator new(0x80uLL);
    v19[2] = 1;
    v19[3] = 1;
    *(_QWORD *)v19 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo(v19 + 4, &v28);
    v24 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      &v24,
      v20,
      v21);
    v3[6] = v24;
    v27 = (std::_Ref_count_base *)v3[7];
    v22 = v27;
    v3[7] = *((_QWORD *)&v24 + 1);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    std::wstring::_Tidy_deallocate(v31);
    std::wstring::_Tidy_deallocate(v30);
    std::wstring::_Tidy_deallocate(v29);
    v15 = v3[6];
  }
  return a2;
}
