/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001DB64
 * Callers:
 *     ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001D3E0 (--_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180056D98 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180058BDC (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18006DCD8 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800A0454 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1A60 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800A65B0 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A7CC8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800A8EF4 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AA5FC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800ABD68 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800ADC04 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B2128 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8B44 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800E9D70 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x1800F1CF4 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x180116164 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122708 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180228560 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180238550 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$46 @ 0x1802B5870 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$46.c)
 *     _Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst_::_1_::dtor$0 @ 0x1802B9A67 (_Microsoft--Diagnostics--TimeTriggerInst--TimeTriggerInst_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0 @ 0x1802BA0AF (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x1802CE79F (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18001DEF8 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DF68 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18001E064 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001E150 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Dia.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18001E1CC (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x18012E380 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18013E01C (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(Microsoft::Diagnostics::ITriggerInst *this)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // r13
  __int64 v3; // rbp
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // r8
  char *v7; // r15
  char *v8; // rdi
  float *v9; // rbx
  float *v10; // r14
  __int64 *v11; // r12
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  float v15; // xmm1_4
  char v16; // r9
  int v17; // eax
  unsigned __int64 v18; // rdx
  const struct std::nothrow_t *v19; // rdx
  char *v20; // rcx
  char *v21; // r8
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  char *v24; // rcx
  char *v25; // r8
  __int64 v26; // r14
  __int64 i; // rdi
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v28; // rax
  char *v29; // [rsp+90h] [rbp+8h] BYREF
  float *v30; // [rsp+98h] [rbp+10h] BYREF
  char *v31; // [rsp+A0h] [rbp+18h]
  Microsoft::Diagnostics::UsageAnalyzer *v32; // [rsp+A8h] [rbp+20h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 75) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DA0, 0LL, 0LL) )
  {
    v2 = xmmword_180392DA0;
    v32 = xmmword_180392DA0;
    v3 = (__int64)(*((_QWORD *)this + 91) - *((_QWORD *)this + 90)) >> 4;
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_180392DA0 + 200);
    v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_180392DA0 + 200));
    if ( v5 )
    {
      std::_Throw_C_error(v5);
    }
    else
    {
      v31 = (char *)*((_QWORD *)this + 91);
      v7 = (char *)*((_QWORD *)this + 90);
      if ( v7 != v31 )
      {
        v8 = (char *)v2 + 312;
        do
        {
          v9 = *(float **)v8;
          v10 = *(float **)(*(_QWORD *)v8 + 8LL);
          v11 = *(__int64 **)v8;
          if ( !*((_BYTE *)v10 + 25) )
          {
            do
            {
              if ( memcmp_0(v10 + 8, v7, 0x10uLL) < 0 )
              {
                v10 = (float *)*((_QWORD *)v10 + 2);
              }
              else
              {
                v9 = v10;
                v10 = *(float **)v10;
              }
            }
            while ( !*((_BYTE *)v10 + 25) );
            v11 = *(__int64 **)v8;
          }
          if ( v9 == (float *)v11 || memcmp_0(v7, v9 + 8, 0x10uLL) < 0 )
          {
            v29 = v7;
            v12 = std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                    v8,
                    v11,
                    v6,
                    &v29);
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *> *>(
              v8,
              &v30,
              v9,
              v12 + 32,
              v12);
            v9 = v30;
          }
          if ( (unsigned int)v3 <= 1 || (*((_BYTE *)this + 593) & 0x10) != 0 )
          {
            LOBYTE(v13) = 0;
            v14 = 84LL;
          }
          else
          {
            LOBYTE(v13) = 1;
            v14 = 86LL;
          }
          Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)v9 + v14, 1LL, v6, v13);
          v15 = FLOAT_1_0;
          if ( v16 )
            v15 = 1.0 / (float)(int)v3;
          v9[20] = v15 + v9[20];
          v7 += 16;
        }
        while ( v7 != v31 );
        v2 = v32;
        v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v32 + 200);
      }
      v17 = _Mtx_unlock(v4);
      if ( !v17 )
      {
        if ( !*((_BYTE *)v2 + 336) )
          goto LABEL_21;
        goto LABEL_38;
      }
    }
    std::_Throw_C_error(v17);
LABEL_38:
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v2 + 608));
    v26 = *((_QWORD *)this + 91);
    for ( i = *((_QWORD *)this + 90); i != v26; i += 16LL )
    {
      v28 = (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                                                           (char *)v2 + 712,
                                                                           i);
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(v28, this, v3);
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v2 + 608));
  }
LABEL_21:
  Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata((Microsoft::Diagnostics::ITriggerInst *)((char *)this + 744));
  std::vector<_GUID>::_Tidy((char *)this + 720);
  std::vector<_GUID>::_Tidy((char *)this + 696);
  v18 = *((_QWORD *)this + 84);
  if ( v18 >= 8 )
  {
    v19 = (const struct std::nothrow_t *)(2 * v18 + 2);
    v20 = (char *)*((_QWORD *)this + 81);
    if ( (unsigned __int64)v19 >= 0x1000 )
    {
      v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
      v21 = (char *)*((_QWORD *)v20 - 1);
      v22 = (char *)(v20 - v21);
      if ( (unsigned __int64)(v22 - 8) > 0x1F )
        goto LABEL_42;
      v20 = v21;
    }
    operator delete(v20, v19);
  }
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 7LL;
  *((_WORD *)this + 324) = 0;
  v23 = *((_QWORD *)this + 80);
  if ( v23 >= 8 )
  {
    v19 = (const struct std::nothrow_t *)(2 * v23 + 2);
    v24 = (char *)*((_QWORD *)this + 77);
    if ( (unsigned __int64)v19 < 0x1000 )
    {
LABEL_30:
      operator delete(v24, v19);
      goto LABEL_31;
    }
    v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
    v25 = (char *)*((_QWORD *)v24 - 1);
    v22 = (char *)(v24 - v25);
    if ( (unsigned __int64)(v22 - 8) <= 0x1F )
    {
      v24 = v25;
      goto LABEL_30;
    }
LABEL_42:
    _o__invalid_parameter_noinfo_noreturn(v22, v19);
    JUMPOUT(0x18001DEEFLL);
  }
LABEL_31:
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 7LL;
  *((_WORD *)this + 308) = 0;
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
