/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180232A50 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002613C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002DC24 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032EA0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18003EE94 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800603C0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180074870 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180077A44 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008ACC0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800A16AC (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7C4C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800AB86C (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD440 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CF8DC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_1800CF8DC.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1800F7350 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800F8B04 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800FB7C0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FBE10 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100D58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18010F0C4 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F9AC (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18010FC3C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1801112C0 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801159E8 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18011C7C8 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180135568 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013F2A8 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801454B4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016A2FC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180177E24 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D9C38 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180232844 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180233490 (-lower_bound@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PE.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802377A8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180237BB0 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18023B374 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct _EVENT_RECORD *a2)
{
  int v4; // esi
  const struct _EVENT_RECORD *v5; // rdx
  char v6; // r13
  int EventInformation; // eax
  const struct std::nothrow_t *v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  struct Microsoft::Diagnostics::ETWTriggerInst *v10; // rbx
  Microsoft::Diagnostics::SettingsManager *v11; // r15
  _OWORD *v12; // rax
  _QWORD *CachedGroupInfo; // rax
  double v14; // xmm6_8
  char v15; // r12
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata **v16; // rax
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v17; // rbx
  const struct std::nothrow_t *v18; // rdx
  const struct _GUID *v19; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v20; // rdx
  const struct Microsoft::Diagnostics::ITriggerDef *v21; // rax
  char IsWindowsDiagnosticData; // al
  __int64 v23; // r8
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v24; // rcx
  struct Microsoft::Diagnostics::ETWTriggerInst *v25; // rax
  struct Microsoft::Diagnostics::ETWTriggerInst *v26; // rax
  const struct _GUID *v27; // rax
  const struct std::nothrow_t *v28; // rdx
  const struct std::nothrow_t *v29; // rdx
  _OWORD *v30; // rax
  __int64 v31; // r8
  const struct _GUID *v32; // rax
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v33; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v34; // rax
  const struct std::nothrow_t *v35; // rdx
  _FILETIME *v36; // rax
  const struct std::nothrow_t *v37; // rdx
  __int64 *v38; // rax
  __int64 v39; // r9
  ULONGLONG TickCount64; // rax
  wil *v41; // rcx
  unsigned int v42; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v43; // [rsp+40h] [rbp-158h] BYREF
  std::_Ref_count_base *v44; // [rsp+48h] [rbp-150h]
  void *v45; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v46[8]; // [rsp+58h] [rbp-140h] BYREF
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v47; // [rsp+60h] [rbp-138h] BYREF
  std::_Ref_count_base *v48; // [rsp+68h] [rbp-130h]
  _OWORD v49[3]; // [rsp+70h] [rbp-128h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-F8h]
  void *v51; // [rsp+A8h] [rbp-F0h]
  __int64 v52; // [rsp+B0h] [rbp-E8h]
  __int64 v53; // [rsp+C0h] [rbp-D8h] BYREF
  double v54; // [rsp+C8h] [rbp-D0h] BYREF
  char v55; // [rsp+D1h] [rbp-C7h]
  char v56; // [rsp+D3h] [rbp-C5h]
  __int64 v57; // [rsp+D8h] [rbp-C0h]
  char v58; // [rsp+E0h] [rbp-B8h]
  __int64 v59; // [rsp+E8h] [rbp-B0h] BYREF
  __m128i v60; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v61[16]; // [rsp+100h] [rbp-98h] BYREF
  _BYTE v62[16]; // [rsp+110h] [rbp-88h] BYREF
  _BYTE v63[16]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v64; // [rsp+130h] [rbp-68h] BYREF
  std::_Ref_count_base *v65; // [rsp+138h] [rbp-60h]
  __int64 v66; // [rsp+140h] [rbp-58h] BYREF
  std::_Ref_count_base *v67; // [rsp+148h] [rbp-50h]
  _QWORD v68[4]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v70; // [rsp+1B0h] [rbp+18h] BYREF
  char v71; // [rsp+1B8h] [rbp+20h] BYREF

  v4 = dword_180392E48;
  if ( (dword_180392E48 & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v43);
    *((_BYTE *)v43 + 592) &= ~0x20u;
    *((_DWORD *)v43 + 68) = v4;
    v6 = 0;
    if ( (unsigned int)TraceLogging::IsTraceLoggingEvent(a2, v5) )
      *((_BYTE *)v43 + 945) = 1;
    else
      *((_BYTE *)v43 + 945) = 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 53, a2);
    memset(v49, 0, sizeof(v49));
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v45 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 53,
                         a2,
                         (struct Performance::TdhTools::CEventInformation *)v49,
                         (struct std::nothrow_t *)&v45,
                         0LL);
    if ( EventInformation < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        544LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)EventInformation);
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(&xmmword_180392D70 + 1));
      if ( v45 )
        operator delete(v45, v8);
      if ( v51 )
        operator delete(v51, v8);
      if ( !v44 )
        return;
      goto LABEL_105;
    }
    Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
      v43,
      a2,
      (const struct Performance::TdhTools::CEventInformation *)v49,
      0);
    if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v43) )
    {
      if ( v45 )
        operator delete(v45, v9);
      if ( v51 )
        operator delete(v51, v9);
      if ( !v44 )
        return;
      goto LABEL_105;
    }
    v10 = v43;
    v11 = qword_180392CE8;
    v12 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 64LL))(v43);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v11, &v47, v12);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)v10 + 68, CachedGroupInfo);
    if ( v48 )
      std::_Ref_count_base::_Decref(v48);
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v54, v43, 2, 0);
    v14 = v54;
    *((double *)v43 + 36) = v54;
    LOBYTE(v70) = 1;
    BYTE1(v70) = v55;
    *((_WORD *)v43 + 139) = (_WORD)v70;
    LOBYTE(v70) = 1;
    BYTE1(v70) = v56;
    *((_WORD *)v43 + 138) = (_WORD)v70;
    *((_QWORD *)v43 + 125) = v57;
    if ( (*((_BYTE *)v43 + 992) & 2) == 0 || (v15 = 1, v58) )
      v15 = 0;
    v60 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v43, v68);
    v16 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata **)std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
                                                                       (__int64)this + 1072,
                                                                       &v59,
                                                                       &v60);
    v47 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)this + 134);
    v17 = *v16;
    v70 = *v16;
    if ( v15 && (*((_QWORD *)v43 + 117) & 0x800000000000LL) == 0 )
    {
      Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 2760),
        v43);
      if ( v45 )
        operator delete(v45, v18);
      if ( v51 )
        operator delete(v51, v18);
      if ( !v44 )
        return;
      goto LABEL_105;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v19 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 64LL))(v43);
      if ( InlineIsEqualGUID(v19, &s_windowsExtendedDiagnosticDataGroupId) )
      {
        Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
          v43,
          a2,
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656));
        Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
          v43,
          a2,
          (const struct Performance::TdhTools::CEventInformation *)v49,
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656),
          0,
          0,
          0);
        v17 = v70;
      }
    }
    v20 = v43;
    if ( *((char *)v43 + 593) >= 0 && ((v4 & 0x10) != 0 || (v4 & 0x80u) != 0 || (v4 & 0x800) != 0) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v61,
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
      v70 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 56LL))(v43);
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::lower_bound(
        (char *)this + 1248,
        &v53,
        &v70);
      v6 = v53 != *((_QWORD *)this + 157);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v61);
      v20 = v43;
    }
    *((_BYTE *)v20 + 593) = (v6 << 6) | *((_BYTE *)v20 + 593) & 0xBF;
    v70 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_180392D50 + 1) + 8);
    v21 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 56LL))(v43);
    Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v70, v21);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v43);
    else
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v43);
    v24 = v47;
    if ( !IsWindowsDiagnosticData || (v4 & 8) != 0 || (v4 & 0x400) != 0 && v17 != v47 || (v4 & 4) != 0 && v15 )
    {
      if ( v14 + *((double *)this + 152) > 100.0 )
      {
        v25 = v43;
        *((_BYTE *)v43 + 593) |= 0x10u;
        *((_BYTE *)v25 + 592) &= ~0x40u;
        *((_BYTE *)v25 + 592) |= v15 << 6;
        *((_BYTE *)v43 + 592) = *((_BYTE *)v43 + 592) & 0x7F | (v24 != v17 ? 0x80 : 0);
      }
    }
    else
    {
      *((_QWORD *)v43 + 36) = 0LL;
    }
    v26 = v43;
    if ( !v6 && (*((_BYTE *)v43 + 593) & 0x10) == 0 )
      goto LABEL_70;
    if ( (*((_BYTE *)v43 + 593) & 0x10) == 0 )
    {
      *((_QWORD *)v43 + 36) = 0x4059000000000000LL;
      LOWORD(v70) = 1;
      *(_WORD *)((char *)v43 + 281) = 1;
      v26 = v43;
    }
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v26, &v71, v23) != 2 )
    {
      Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        *((Microsoft::Diagnostics::EventRateMonitor **)this + 179),
        v43);
      v27 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 16LL))(v43);
      if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
             (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1328),
             v27) )
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(&xmmword_180392D70 + 1));
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)v43 + 8LL))(
                         v43,
                         v46) == 3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(&xmmword_180392D70 + 1));
        if ( v45 )
          operator delete(v45, v28);
        if ( v51 )
          operator delete(v51, v28);
        if ( !v44 )
          return;
        goto LABEL_105;
      }
    }
    if ( !v6 && (*((_BYTE *)v43 + 593) & 0x10) == 0 )
    {
LABEL_70:
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(*(&xmmword_180392D70 + 1));
      if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(this, v43) )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v63,
          (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
        v30 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 16LL))(v43);
        std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
          (__int64 **)this + 150,
          (__int64)v62,
          v31,
          v30);
        if ( v62[8] )
          (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v63);
      }
      if ( v45 )
        operator delete(v45, v29);
      if ( v51 )
        operator delete(v51, v29);
      if ( !v44 )
        return;
      goto LABEL_105;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl)
      || (v32 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 64LL))(v43),
          !InlineIsEqualGUID(v32, &s_windowsExtendedDiagnosticDataGroupId)) )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        v43,
        a2,
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656));
      Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        v43,
        a2,
        (const struct Performance::TdhTools::CEventInformation *)v49,
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656),
        0,
        0,
        0);
    }
    v33 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_180392D50 + 1) + 8);
    v34 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v43 + 56LL))(v43);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v33, v34) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        *((Microsoft::Diagnostics::AppIdMetadata **)*(&xmmword_180392D50 + 1) + 8),
        v43);
    if ( (*((_BYTE *)v43 + 593) & 0x10) != 0 || v6 )
    {
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v43);
      if ( *((char *)v43 + 593) < 0 )
      {
        v36 = (_FILETIME *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             &v64,
                             (__int64 *)&v43);
        Microsoft::Diagnostics::TriggerAggregator::AddTrigger((__int64)this + 1448, v36);
        if ( v65 )
          std::_Ref_count_base::_Decref(v65);
        if ( v45 )
          operator delete(v45, v37);
        if ( v51 )
          operator delete(v51, v37);
        if ( !v44 )
          return;
        goto LABEL_105;
      }
      v38 = std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
              &v66,
              (__int64 *)&v43);
      Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
        (Microsoft::Diagnostics::AgentTriggerBuffer *)(v39 + 184),
        v38);
      if ( v67 )
        std::_Ref_count_base::_Decref(v67);
      TickCount64 = GetTickCount64();
      if ( TickCount64 - *((_QWORD *)this + 165) >= *((_QWORD *)this + 164) )
      {
        *((_QWORD *)this + 165) = TickCount64;
        Microsoft::Diagnostics::HeartBeat::Fire(*(&xmmword_180392D70 + 1));
      }
    }
    if ( v45 )
      operator delete(v45, v35);
    if ( v51 )
      operator delete(v51, v35);
    if ( !v44 )
      return;
LABEL_105:
    std::_Ref_count_base::_Decref(v44);
  }
  catch ( ... )
  {
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(&xmmword_180392D70 + 1));
    v42 = wil::ResultFromCaughtException(v41);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      788LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v42);
  }
}
