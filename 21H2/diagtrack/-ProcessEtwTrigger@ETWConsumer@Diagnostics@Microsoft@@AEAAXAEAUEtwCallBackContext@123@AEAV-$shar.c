/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022D8A0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005ACF0 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFE0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032F40 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800536D0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800601D0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180077854 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18008F604 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800AB67C (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800F633C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800F633C.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1800F7160 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800FB838 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FD46C (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180101F08 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180104C04 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18012AE90 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180134C28 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144BD4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801466E4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801699B0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180169A2C (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801962DC (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@1@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@1@@Z @ 0x1801B206C (--$_Insert_hint@AEAU-$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@2.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801B6E40 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022CDD8 (-HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18022E740 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802381BC (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x180238B18 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180239554 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18023C6E4 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::ETWTriggerInst **a3,
        struct Performance::TdhTools::CEventInformation *a4,
        _BYTE *a5,
        char a6)
{
  __int64 v7; // rdi
  Microsoft::Diagnostics::ETWConsumer *v8; // r14
  Microsoft::Diagnostics::RemoteAggregatorManager *v9; // rbx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v10; // r13
  int v11; // eax
  __int64 *v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // r12
  __int64 v16; // rdi
  __int64 v17; // rax
  int v18; // ecx
  _QWORD *v19; // r14
  _QWORD *v20; // rax
  const char *v21; // r9
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  __int64 **v25; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  int v28; // eax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v29; // rcx
  char v30; // r12
  _QWORD *v31; // rax
  __int64 v32; // rcx
  char IsAnalyticsEvent; // bl
  const struct Microsoft::Diagnostics::ETWTriggerInst *v34; // r8
  char v35; // dl
  unsigned __int8 v36; // r13
  bool v37; // si
  const struct Microsoft::Diagnostics::ITriggerInst *v38; // rdx
  int v39; // eax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v40; // rcx
  _QWORD *v41; // rdi
  gsl::details *v42; // rcx
  __int64 v43; // r14
  __int64 v44; // rax
  __int64 v45; // rsi
  __int64 *k; // rbx
  __int64 v47; // rax
  __int64 *v48; // rax
  _DWORD *v49; // rax
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v51; // rcx
  char IsWindowsDiagnosticData; // al
  const struct _GUID *v53; // rax
  int v54; // eax
  char v55; // cl
  const struct Microsoft::Diagnostics::ETWTriggerInst *v56; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v57; // rax
  char v58; // di
  __int64 v59; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v60; // rcx
  __int64 v61; // r12
  int v62; // eax
  Microsoft::Diagnostics::EventRateMonitor *v63; // rcx
  int v64; // eax
  Microsoft::Diagnostics::ThrottleMonitor *v65; // rcx
  char v66; // al
  Microsoft::Diagnostics::ETWTriggerInst *v67; // rcx
  _DWORD *v68; // rax
  __int64 v69; // r8
  _BYTE *v70; // rbx
  __m128i v71; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v72; // rdx
  _QWORD *v73; // rax
  Microsoft::Diagnostics::ETWConsumer *v74; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v75; // rsi
  Microsoft::Diagnostics::ScenarioManager *v76; // rbx
  struct _Mtx_internal_imp_t *v77; // rdi
  int v78; // eax
  __int64 v79; // rax
  __int64 *v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rsi
  int v83; // eax
  Microsoft::Diagnostics::ScenarioManager *v84; // rdi
  _OWORD *v85; // rsi
  int v86; // eax
  __int64 v87; // r8
  int v88; // eax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v89; // r8
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // rdx
  __int64 v92; // r9
  __int64 v93; // rax
  __int64 v94; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v95; // rbx
  ULONGLONG TickCount64; // rax
  __int64 *v97; // rax
  const char *v98; // r9
  __int64 v99; // rcx
  bool v100; // al
  __int16 v101; // [rsp+40h] [rbp-C0h]
  char v102; // [rsp+40h] [rbp-C0h]
  char IsTriggerApplicable; // [rsp+42h] [rbp-BEh]
  _BYTE v104[5]; // [rsp+43h] [rbp-BDh] BYREF
  __int64 v105; // [rsp+48h] [rbp-B8h]
  _BYTE *v106; // [rsp+50h] [rbp-B0h]
  __int16 v107; // [rsp+58h] [rbp-A8h]
  __int64 *v108; // [rsp+60h] [rbp-A0h]
  struct Performance::TdhTools::CEventInformation *v109; // [rsp+68h] [rbp-98h]
  __int64 *v110; // [rsp+70h] [rbp-90h]
  Microsoft::Diagnostics::ETWConsumer *v111; // [rsp+78h] [rbp-88h]
  ULONGLONG UnbiasedTime[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v113; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v114; // [rsp+98h] [rbp-68h]
  __int64 *v115; // [rsp+A0h] [rbp-60h]
  _QWORD *v116; // [rsp+A8h] [rbp-58h]
  _Mtx_t v117; // [rsp+B0h] [rbp-50h]
  char v118; // [rsp+B8h] [rbp-48h]
  double v119; // [rsp+C0h] [rbp-40h] BYREF
  char v120; // [rsp+C9h] [rbp-37h]
  char v121; // [rsp+CBh] [rbp-35h]
  char v122; // [rsp+CCh] [rbp-34h]
  __int64 v123; // [rsp+D0h] [rbp-30h]
  char v124; // [rsp+D8h] [rbp-28h]
  __m128i v125[2]; // [rsp+E0h] [rbp-20h] BYREF
  char *v126; // [rsp+100h] [rbp+0h]
  char v127; // [rsp+108h] [rbp+8h]
  char *v128; // [rsp+110h] [rbp+10h]
  char v129; // [rsp+118h] [rbp+18h]
  __int64 v130; // [rsp+120h] [rbp+20h]
  char *v131; // [rsp+128h] [rbp+28h]
  _QWORD v132[4]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v133; // [rsp+150h] [rbp+50h] BYREF
  __m128i v134; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v135[16]; // [rsp+170h] [rbp+70h] BYREF
  double v136[4]; // [rsp+180h] [rbp+80h] BYREF
  char *v137[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v109 = a4;
  v7 = a2;
  v105 = a2;
  v8 = this;
  v111 = this;
  v106 = a5;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394E50, 0LL, 0LL) )
    {
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(xmmword_180394E50, *a3);
      if ( IsTriggerApplicable )
      {
        v9 = xmmword_180394E50;
        v10 = *a3;
        v117 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)xmmword_180394E50 + 1832);
        v118 = 0;
        v11 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)xmmword_180394E50 + 1832));
        if ( v11 )
        {
          std::_Throw_C_error(v11);
          __debugbreak();
        }
        v118 = 1;
        v12 = (__int64 *)((char *)v9 + 1944);
        v108 = (__int64 *)((char *)v9 + 1944);
        v13 = (__int64 *)*((_QWORD *)v9 + 243);
        v110 = v13;
        v14 = (__int64 *)*v13;
        while ( v14 != v13 )
        {
          v15 = *v12;
          v16 = *v12;
          v17 = *(_QWORD *)(*v12 + 8);
          if ( *(_BYTE *)(v17 + 25) )
            goto LABEL_16;
          v18 = *((_DWORD *)v14 + 8);
          do
          {
            if ( *(_DWORD *)(v17 + 32) >= v18 )
            {
              v16 = v17;
              v17 = *(_QWORD *)v17;
            }
            else
            {
              v17 = *(_QWORD *)(v17 + 16);
            }
          }
          while ( !*(_BYTE *)(v17 + 25) );
          if ( v16 == v15 || v18 < *(_DWORD *)(v16 + 32) )
          {
LABEL_16:
            v130 = *v12;
            v115 = v12;
            v116 = 0LL;
            v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
            v116 = v19;
            *((_DWORD *)v19 + 8) = *((_DWORD *)v14 + 8);
            *(_OWORD *)(v19 + 5) = 0LL;
            v114 = v19 + 5;
            v19[5] = 0LL;
            v19[6] = 0LL;
            v20 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
            v114 = v20;
            *v20 = v20;
            v20[1] = v20;
            v20[2] = v20;
            *((_WORD *)v20 + 12) = 257;
            v19[5] = v20;
            *v19 = v15;
            v19[1] = v15;
            v19[2] = v15;
            *((_WORD *)v19 + 12) = 0;
            v116 = 0LL;
            std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::_Insert_hint<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap> &,std::_Tree_node<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>,void *> *>(
              v108,
              &v113,
              (__int64 *)v16,
              (int *)v19 + 8,
              (__int64)v19);
            v16 = v113;
          }
          v132[1] = v16;
          if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
                 (Microsoft::Diagnostics::ForwarderMap *)(v16 + 40),
                 v10) )
          {
            v22 = *((_DWORD *)v14 + 8);
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                v24 = v23 - 1;
                if ( v24 )
                {
                  if ( v24 != 1 )
                    goto LABEL_175;
                  *((_BYTE *)v10 + 1008) = 3;
                }
                else
                {
                  *((_BYTE *)v10 + 1008) = 2;
                }
              }
              else
              {
                *((_BYTE *)v10 + 1008) = 1;
              }
            }
            else
            {
              *((_BYTE *)v10 + 593) |= 0x20u;
            }
          }
          v25 = (__int64 **)v14[2];
          if ( *((_BYTE *)v25 + 25) )
          {
            for ( i = (__int64 *)v14[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
            {
              if ( v14 != (__int64 *)i[2] )
                break;
              v14 = i;
            }
            v14 = i;
            v12 = v108;
            v13 = v110;
          }
          else
          {
            v14 = (__int64 *)v14[2];
            for ( j = *v25; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v14 = j;
            v12 = v108;
            v13 = v110;
          }
        }
        v28 = _Mtx_unlock(v117);
        if ( v28 )
          std::_Throw_C_error(v28);
        v8 = v111;
        v7 = v105;
      }
    }
  }
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
    (RTL_SRWLOCK *)xmmword_180394D20,
    (__int64)&v119,
    (__int64)*a3,
    2u,
    0);
  v29 = *a3;
  *((double *)v29 + 36) = v119;
  LOBYTE(v101) = 1;
  HIBYTE(v101) = v120;
  *((_WORD *)v29 + 139) = v101;
  LOBYTE(v101) = 1;
  HIBYTE(v101) = v121;
  *((_WORD *)*a3 + 138) = v101;
  *((_QWORD *)*a3 + 125) = v123;
  v30 = (*((_BYTE *)*a3 + 992) & 2) != 0 && !v124;
  v31 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 56LL))(*a3)
                 + 16);
  v32 = v31[2];
  if ( v31[3] >= 8uLL )
    v31 = (_QWORD *)*v31;
  v125[0].m128i_i64[0] = (__int64)v31;
  v125[0].m128i_i64[1] = v32;
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)v8, v125);
  v102 = IsAnalyticsEvent;
  v34 = *a3;
  v35 = 0;
  if ( *(_WORD *)v7 == 2 )
    v35 = 4;
  *((_BYTE *)v34 + 594) = *((_BYTE *)v34 + 594) & 0xFB | v35;
  if ( v30 && (*((_QWORD *)*a3 + 117) & 0x800000000000LL) == 0 )
  {
    Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
      (Microsoft::Diagnostics::ETWConsumer *)((char *)v8 + 3312),
      *a3);
    return;
  }
  v36 = 0;
  v37 = 0;
  if ( !a6 )
  {
    v38 = *a3;
    if ( *((char *)*a3 + 593) >= 0 )
    {
      v39 = *(_DWORD *)(v7 + 32);
      if ( ((v39 & 0x10) != 0 || (v39 & 0x80u) != 0 || (v39 & 0x800) != 0)
        && Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(xmmword_180394D20, v38, (__int64)v34) )
      {
        v36 = 1;
      }
    }
    v40 = *a3;
    *((_BYTE *)v40 + 593) &= ~0x40u;
    *((_BYTE *)v40 + 593) |= v36 << 6;
    v41 = *(&xmmword_180394D70 + 1);
    v42 = *a3;
    if ( !*((_BYTE *)*a3 + 281) )
      goto LABEL_176;
    if ( *((_BYTE *)v42 + 282) < 2u )
    {
      v43 = (*(__int64 (__fastcall **)(gsl::details *))(*(_QWORD *)v42 + 56LL))(v42);
      v44 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 96LL))(v43);
      v45 = 2 * (v44 & v41[21]);
      for ( k = *(__int64 **)(v41[18] + 16 * (v44 & v41[21])); ; k = (__int64 *)*k )
      {
        v47 = v41[18];
        if ( *(_QWORD *)(v47 + 8 * v45) == v41[16] )
          v48 = (__int64 *)v41[16];
        else
          v48 = **(__int64 ***)(v47 + 8 * v45 + 8);
        if ( k == v48 )
        {
          k = (__int64 *)v41[16];
          goto LABEL_68;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)k[2] + 72LL))(k[2], v43) )
          break;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 72LL))(v43, k[2]) )
        k = (__int64 *)v41[16];
LABEL_68:
      v37 = k != (__int64 *)v41[16];
      IsAnalyticsEvent = v102;
      v8 = v111;
    }
    else
    {
      v37 = 0;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394E50, 0LL, 0LL) )
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(xmmword_180394E50, *a3);
    v7 = v105;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v49 = (_DWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 64LL))(*a3);
    if ( *v49 == 1479939593
      && v49[1] == *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data2
      && v49[2] == *(_DWORD *)s_windowsExtendedDiagnosticDataGroupId.Data4
      && v49[3] == *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data4[4] )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        *a3,
        *(const struct _EVENT_RECORD **)(v7 + 24),
        *(const struct UtcJsonEtwReader **)(v7 + 8));
      *v106 = 1;
      Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        *a3,
        *(const struct _EVENT_RECORD **)(v7 + 24),
        v109,
        *(struct UtcJsonEtwReader **)(v7 + 8),
        *(_DWORD *)(v7 + 36),
        *((_BYTE *)v8 + 80),
        1);
      *v106 = 0;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v51 = *a3;
  if ( IsEnabled )
  {
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v51);
  }
  else
  {
    v53 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v51 + 64LL))(v51);
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v53);
  }
  if ( !IsWindowsDiagnosticData
    || (v54 = *(_DWORD *)(v7 + 32), (v54 & 8) != 0)
    || (v54 & 0x400) != 0 && IsAnalyticsEvent
    || (v54 & 4) != 0 && v30 )
  {
    if ( v119 + *((double *)xmmword_180394D20 + 77) > 100.0 )
    {
      v56 = *a3;
      *((_BYTE *)v56 + 593) |= 0x10u;
      *((_BYTE *)v56 + 592) &= ~0x40u;
      *((_BYTE *)v56 + 592) |= v30 << 6;
      v57 = *a3;
      *((_BYTE *)v57 + 592) &= ~0x80u;
      *((_BYTE *)v57 + 592) |= IsAnalyticsEvent << 7;
    }
    v55 = 0;
  }
  else
  {
    v55 = 1;
    *((_QWORD *)*a3 + 36) = 0LL;
  }
  if ( v36 || v37 || (*((_BYTE *)*a3 + 593) & 0x10) != 0 || IsTriggerApplicable )
  {
    v58 = 1;
    if ( v36 )
    {
      v60 = *a3;
      if ( (*((_BYTE *)*a3 + 593) & 0x10) == 0 )
      {
        *((_QWORD *)v60 + 36) = 0x4059000000000000LL;
        *(_WORD *)((char *)v60 + 281) = 1;
      }
    }
  }
  else
  {
    v58 = 0;
    if ( !v55 )
    {
      Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        (Microsoft::Diagnostics::HeartBeat **)v8,
        (unsigned __int64)*a3,
        *(_QWORD *)(*(_QWORD *)(v105 + 24) + 48LL));
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v59,
        (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_180394DC0 + 688),
        (_DWORD *)xmmword_180394DC0 + 192);
    }
    if ( !v122 )
    {
LABEL_137:
      if ( !*((_BYTE *)v8 + 80) )
      {
        v75 = *a3;
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
          (RTL_SRWLOCK *)xmmword_180394D20,
          (__int64)v136,
          (__int64)*a3,
          1u,
          1);
        v76 = xmmword_180394D20;
        if ( v136[0] + *((double *)xmmword_180394D20 + 77) <= 100.0 )
        {
          v77 = (Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_180394D20 + 136);
          v126 = (char *)xmmword_180394D20 + 136;
          v127 = 0;
          v78 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_180394D20 + 136));
          if ( v78 )
          {
            std::_Throw_C_error(v78);
            __debugbreak();
          }
          v127 = 1;
          v79 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v75 + 56LL))(v75);
          (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v79 + 80LL))(v79, v137);
          v80 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
                  (__int64)v76 + 216,
                  v132,
                  (char *)v137);
          v81 = *((_QWORD *)v76 + 27);
          v82 = *v80;
          std::wstring::_Tidy_deallocate(v137);
          v83 = _Mtx_unlock(v77);
          if ( v83 )
            std::_Throw_C_error(v83);
          if ( v82 == v81 )
          {
            v84 = xmmword_180394D20;
            v85 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 16LL))(*a3);
            v128 = (char *)v84 + 432;
            v129 = 0;
            v86 = _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)v84 + 432));
            if ( v86 )
            {
              std::_Throw_C_error(v86);
              __debugbreak();
            }
            v129 = 1;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
              (__int64 **)v84 + 64,
              (__int64)v135,
              v87,
              v85);
            v88 = _Mtx_unlock((Microsoft::Diagnostics::ScenarioManager *)((char *)v84 + 432));
            if ( v88 )
              std::_Throw_C_error(v88);
            if ( v135[8] )
              (*(void (__fastcall **)(__int64))(*((_QWORD *)v8 + 1) + 24LL))((__int64)v8 + 8);
          }
        }
      }
      return;
    }
  }
  v61 = v105;
  if ( *(_WORD *)v105 != 1 && !*((_BYTE *)v8 + 80) )
  {
    if ( *((_BYTE *)v8 + 625) )
    {
      v131 = (char *)v8 + 1720;
      v62 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)v8 + 1720));
      if ( v62 )
        std::_Throw_C_error(v62);
      v63 = (Microsoft::Diagnostics::EventRateMonitor *)*((_QWORD *)v8 + 225);
      if ( v63 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(v63, *a3);
      v64 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v8 + 1720));
      if ( v64 )
        std::_Throw_C_error(v64);
    }
    if ( v36 || (*((_BYTE *)*a3 + 593) & 0x10) != 0 )
    {
      v65 = (Microsoft::Diagnostics::ThrottleMonitor *)*((_QWORD *)v8 + 214);
      if ( v65 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v65,
               (const struct _GUID *)(*(_QWORD *)(v105 + 24) + 24LL)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)v8
                                                                                + 3));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)*a3 + 8LL))(
                           *a3,
                           v104) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)v8
                                                                                          + 3));
          return;
        }
      }
    }
  }
  v66 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v67 = *a3;
  if ( !v66 )
  {
    Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
      v67,
      *(const struct _EVENT_RECORD **)(v105 + 24),
      *(const struct UtcJsonEtwReader **)(v105 + 8));
    v70 = v106;
    *v106 = 1;
    Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
      *a3,
      *(const struct _EVENT_RECORD **)(v61 + 24),
      v109,
      *(struct UtcJsonEtwReader **)(v61 + 8),
      *(_DWORD *)(v61 + 36),
      *((_BYTE *)v8 + 80),
      1);
    goto LABEL_124;
  }
  v68 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v67 + 64LL))(v67);
  if ( *v68 != 1479939593
    || v68[1] != *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data2
    || v68[2] != *(_DWORD *)s_windowsExtendedDiagnosticDataGroupId.Data4
    || v68[3] != *(_DWORD *)&s_windowsExtendedDiagnosticDataGroupId.Data4[4] )
  {
    Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
      *a3,
      *(const struct _EVENT_RECORD **)(v105 + 24),
      *(const struct UtcJsonEtwReader **)(v105 + 8));
    v70 = v106;
    *v106 = 1;
    Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
      *a3,
      *(const struct _EVENT_RECORD **)(v61 + 24),
      v109,
      *(struct UtcJsonEtwReader **)(v61 + 8),
      *(_DWORD *)(v61 + 36),
      *((_BYTE *)v8 + 80),
      1);
LABEL_124:
    *v70 = 0;
  }
  if ( *(_WORD *)v61 == 1 )
  {
    v71.m128i_i64[1] = *((_QWORD *)v8 + 229);
    if ( v71.m128i_i64[1] )
    {
      v71.m128i_i64[0] = (__int64)v8 + 1816;
      if ( *((_QWORD *)v8 + 230) >= 8uLL )
        v71.m128i_i64[0] = *(_QWORD *)v71.m128i_i64[0];
      v125[1] = v71;
      v133 = v71;
      Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v133);
    }
  }
  v72 = *a3;
  v73 = (_QWORD *)((char *)*a3 + 328);
  v74 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)*a3 + 43);
  if ( *((_QWORD *)*a3 + 44) >= 8uLL )
    v73 = (_QWORD *)*v73;
  UnbiasedTime[0] = (ULONGLONG)v73;
  UnbiasedTime[1] = (ULONGLONG)v74;
  if ( v74 )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v74, v72, v69) )
      return;
    if ( !*((_BYTE *)v8 + 80) )
    {
      v134 = *(__m128i *)UnbiasedTime;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)qword_180394D08, &v134, 1);
    }
  }
  if ( !v58 )
    goto LABEL_137;
  v89 = *a3;
  v90 = *((_QWORD *)*a3 + 71);
  if ( !v90 || (v91 = HIWORD(v90), v107 = v91, (_WORD)v91 == 0xFFFF) )
  {
    if ( (*((_BYTE *)v89 + 592) & 0x20) != 0 )
    {
      v94 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v94 + 8) == 0xFFFF )
        goto LABEL_159;
      v93 = *(__int16 *)(v94 + 8);
    }
    else
    {
      v93 = (__int16)MEMORY[0x7FFE02C4];
    }
    *((_QWORD *)v89 + 71) = v93 << 48;
    goto LABEL_159;
  }
  v92 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_WORD *)(v92 + 8) == 0xFFFF )
    *(_WORD *)(v92 + 8) = v91;
LABEL_159:
  v95 = *a3;
  if ( v36 || (*((_BYTE *)v95 + 593) & 0x10) != 0 )
  {
    TickCount64 = GetTickCount64();
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v95, *(_WORD *)v61 != 1, TickCount64);
    v95 = *a3;
  }
  v97 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v95 + 64LL))(v95);
  if ( *(_OWORD *)v97 == s_DevHealthMonGroupId )
    Microsoft::Diagnostics::ETWConsumer::HandleDevHealthMonEventPrivacyTagging(*v97, (__int64 *)a3);
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a3);
  Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
    (_DWORD)v8,
    (_DWORD)a3,
    v36,
    v37,
    IsTriggerApplicable,
    *(_QWORD *)(v61 + 16));
  if ( !*(_WORD *)v61 )
  {
    if ( *((_BYTE *)v8 + 624) )
    {
      UnbiasedTime[0] = 0LL;
      QueryUnbiasedInterruptTime(UnbiasedTime);
      v99 = *((_QWORD *)v8 + 79);
      if ( UnbiasedTime[0] / 0x2710 - v99 > 0x7530 )
      {
        if ( v99 )
        {
          *((_BYTE *)v8 + 625) = 1;
          *(_BYTE *)(xmmword_180394D30 + 256) = 1;
          v100 = !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_180394D30 + 264))
              || !Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_180394D30 + 104));
          *((_BYTE *)v8 + 624) = v100;
          return;
        }
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x4A5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v98);
LABEL_175:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x3DD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          v21);
LABEL_176:
        gsl::details::terminate(v42, (__int64)v38, (__int64)v34);
        JUMPOUT(0x18022E5D5LL);
      }
    }
  }
}
