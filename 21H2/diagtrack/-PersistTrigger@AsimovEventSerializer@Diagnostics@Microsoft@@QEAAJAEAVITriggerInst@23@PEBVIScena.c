/*
 * XREFs of ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031D10
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180031918 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B1F38 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801002D4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B4C34 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8C8C (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022BFCC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001E80 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F30 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F5D0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18002F874 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18002F8F4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032F40 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800339E0 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180034200 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18005D0B4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180062124 (--$-RV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x18007A2D8 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009ACEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800F6310 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180101B94 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string_view@_WU-$.c)
 *     wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::reset @ 0x180110ED8 (wil--details--lambda_call__lambda_42a481d956053159631cbc99a61ba90c___--reset.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801128E4 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18011BCB0 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_18011BCB0.c)
 *     ?IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180133460 (-IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18025E00C (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
        Microsoft::Diagnostics::AsimovEventSerializer *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  Microsoft::Diagnostics::LatencyData *v3; // rsi
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rdi
  Microsoft::Diagnostics::AsimovEventSerializer *v6; // r13
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // r14
  std::_Mutex_base *v11; // r12
  __int64 v12; // rcx
  Microsoft::Diagnostics::LatencyData *v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  char v16; // al
  _QWORD *v17; // rbx
  unsigned __int64 v18; // rcx
  double v19; // xmm6_8
  __int64 v20; // rcx
  double v21; // xmm0_8
  double v22; // xmm6_8
  int v23; // eax
  int v24; // eax
  const char *v25; // r9
  __int16 v26; // dx
  _QWORD *v27; // rax
  void *v28; // rcx
  __int64 v29; // rbx
  __int64 *v30; // rax
  _QWORD *v31; // rax
  char v32; // r12
  unsigned __int64 v33; // xmm0_8
  void *v34; // r14
  _QWORD *GuidString; // rax
  __int64 v36; // rcx
  __int64 v37; // rbx
  int v39; // r9d
  wil::details::in1diag3 *v40; // rcx
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rbx
  unsigned int v44; // edi
  __int64 v45; // rbx
  _QWORD *v46; // rax
  __int64 v47; // rcx
  _OWORD *v48; // rax
  unsigned __int64 v49; // rcx
  _OWORD *v50; // rdx
  unsigned __int64 v51; // r10
  wchar_t **v52; // rax
  std::_Mutex_base *v53; // rbx
  __int64 v54; // r13
  __int64 v55; // rcx
  void **v56; // rax
  __int64 v57; // rbx
  int v58; // eax
  const struct std::nothrow_t *v59; // rdx
  void *v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rbx
  _QWORD *v63; // rax
  _FILETIME v64; // rcx
  unsigned __int64 v65; // rdx
  __int64 *v66; // r10
  int v67; // eax
  int v68; // eax
  _QWORD *v69; // r9
  unsigned __int64 v70; // rcx
  unsigned __int16 *v71; // rax
  char *v72; // r9
  unsigned __int16 v73; // dx
  const struct std::nothrow_t *v74; // rdx
  void *v75; // rcx
  _QWORD *v76; // rax
  unsigned __int64 v77; // rcx
  __int64 v78; // r11
  unsigned __int16 v79; // dx
  __int64 v80; // rax
  __int64 v81; // rbx
  _QWORD *v82; // rax
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 v86; // rbx
  char v87; // al
  unsigned __int64 v88; // rax
  unsigned __int64 i; // rcx
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  ULONGLONG v93; // rbx
  unsigned int UserDataCount; // [rsp+20h] [rbp-388h]
  char v95[8]; // [rsp+50h] [rbp-358h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v96; // [rsp+58h] [rbp-350h] BYREF
  char v97; // [rsp+60h] [rbp-348h]
  char v98; // [rsp+61h] [rbp-347h]
  unsigned __int8 v99; // [rsp+62h] [rbp-346h]
  char v100; // [rsp+63h] [rbp-345h]
  char v101; // [rsp+64h] [rbp-344h]
  ULONGLONG v102; // [rsp+68h] [rbp-340h] BYREF
  ULONGLONG v103; // [rsp+70h] [rbp-338h] BYREF
  ULONGLONG v104[2]; // [rsp+78h] [rbp-330h] BYREF
  char v105; // [rsp+88h] [rbp-320h]
  __int128 v106; // [rsp+90h] [rbp-318h]
  void *Src[2]; // [rsp+A0h] [rbp-308h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+B0h] [rbp-2F8h] BYREF
  ULONGLONG v109; // [rsp+B8h] [rbp-2F0h] BYREF
  ULONGLONG v110; // [rsp+C0h] [rbp-2E8h] BYREF
  ULONGLONG v111; // [rsp+C8h] [rbp-2E0h] BYREF
  __int64 v112; // [rsp+D0h] [rbp-2D8h] BYREF
  __int64 v113; // [rsp+D8h] [rbp-2D0h] BYREF
  _Mtx_t v114; // [rsp+E0h] [rbp-2C8h] BYREF
  char v115; // [rsp+E8h] [rbp-2C0h]
  LARGE_INTEGER PerformanceCount; // [rsp+F0h] [rbp-2B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F8h] [rbp-2B0h] BYREF
  _QWORD v118[2]; // [rsp+110h] [rbp-298h] BYREF
  Microsoft::Diagnostics::LatencyData *v119; // [rsp+120h] [rbp-288h] BYREF
  __int16 v120; // [rsp+128h] [rbp-280h]
  __m128i v121; // [rsp+130h] [rbp-278h]
  __int64 v122; // [rsp+140h] [rbp-268h]
  char v123; // [rsp+148h] [rbp-260h]
  __int64 v124; // [rsp+150h] [rbp-258h]
  char v125; // [rsp+158h] [rbp-250h]
  _QWORD v126[2]; // [rsp+160h] [rbp-248h] BYREF
  _QWORD v127[2]; // [rsp+170h] [rbp-238h] BYREF
  __int128 v128; // [rsp+180h] [rbp-228h]
  __int64 v129; // [rsp+190h] [rbp-218h]
  char v130; // [rsp+198h] [rbp-210h]
  void *v131; // [rsp+1A0h] [rbp-208h]
  __int64 v132; // [rsp+1A8h] [rbp-200h]
  unsigned __int64 v133; // [rsp+1B0h] [rbp-1F8h]
  _QWORD *v134; // [rsp+1B8h] [rbp-1F0h]
  unsigned __int64 v135; // [rsp+1C0h] [rbp-1E8h]
  __int64 v136; // [rsp+1C8h] [rbp-1E0h]
  _QWORD *v137; // [rsp+1D0h] [rbp-1D8h]
  _QWORD *v138; // [rsp+1D8h] [rbp-1D0h]
  unsigned __int64 v139; // [rsp+1E0h] [rbp-1C8h]
  __int64 v140; // [rsp+1E8h] [rbp-1C0h]
  unsigned __int64 v141; // [rsp+1F0h] [rbp-1B8h]
  unsigned __int64 v142; // [rsp+1F8h] [rbp-1B0h]
  unsigned __int64 v143; // [rsp+200h] [rbp-1A8h]
  __int64 v144; // [rsp+208h] [rbp-1A0h]
  __int64 v145; // [rsp+210h] [rbp-198h]
  __int64 v146; // [rsp+218h] [rbp-190h]
  __int64 v147; // [rsp+220h] [rbp-188h]
  __int64 v148; // [rsp+228h] [rbp-180h]
  __int64 v149; // [rsp+230h] [rbp-178h]
  __int64 v150; // [rsp+238h] [rbp-170h]
  __int64 v151; // [rsp+240h] [rbp-168h]
  __int64 v152; // [rsp+248h] [rbp-160h]
  __m128i v153; // [rsp+250h] [rbp-158h] BYREF
  __int128 v154; // [rsp+260h] [rbp-148h] BYREF
  __int128 v155; // [rsp+270h] [rbp-138h] BYREF
  __int128 v156; // [rsp+280h] [rbp-128h] BYREF
  _QWORD *v157; // [rsp+290h] [rbp-118h]
  unsigned __int64 v158; // [rsp+298h] [rbp-110h]
  _QWORD *v159; // [rsp+2A0h] [rbp-108h]
  unsigned __int64 v160; // [rsp+2A8h] [rbp-100h]
  void *v161[2]; // [rsp+2B0h] [rbp-F8h] BYREF
  unsigned __int64 v162; // [rsp+2C0h] [rbp-E8h]
  unsigned __int64 v163; // [rsp+2C8h] [rbp-E0h]
  _QWORD v164[2]; // [rsp+2D0h] [rbp-D8h] BYREF
  unsigned __int64 v165; // [rsp+2E0h] [rbp-C8h]
  unsigned __int64 v166; // [rsp+2E8h] [rbp-C0h]
  char *v167[4]; // [rsp+2F0h] [rbp-B8h] BYREF
  char *v168[4]; // [rsp+310h] [rbp-98h] BYREF
  void *UserData; // [rsp+330h] [rbp-78h] BYREF
  int v170; // [rsp+338h] [rbp-70h]
  int v171; // [rsp+33Ch] [rbp-6Ch]
  void *v172; // [rsp+340h] [rbp-68h]
  int v173; // [rsp+348h] [rbp-60h]
  int v174; // [rsp+34Ch] [rbp-5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  v5 = (unsigned __int64)a2;
  v6 = this;
  v103 = (ULONGLONG)this;
  v96 = a3;
  v104[1] = (ULONGLONG)&v96;
  v105 = 1;
  v7 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( *(_QWORD *)v7 == __PAIR64__(
                          *(unsigned int *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2,
                          832560233)
    && *(_DWORD *)(v7 + 8) == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
    && *(_DWORD *)(v7 + 12) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
  {
LABEL_94:
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038C240 & 1) != 0 )
      goto LABEL_154;
    goto LABEL_96;
  }
  if ( (*(_BYTE *)(v5 + 593) & 0x20) != 0 )
  {
    v105 = 0;
    if ( !v96 )
    {
      v37 = (__int64)*(&xmmword_180394E00 + 1);
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      *(_QWORD *)(v37 + 232) = UnbiasedTime / 0x2710;
    }
    return 0LL;
  }
  v8 = (_QWORD *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v7);
  v9 = *v8 - *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1;
  if ( *v8 == *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1 )
    v9 = v8[1] - *(_QWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4;
  if ( !v9 )
  {
    v105 = 0;
    if ( !v96 )
    {
      v62 = (__int64)*(&xmmword_180394E00 + 1);
      v109 = 0LL;
      QueryUnbiasedInterruptTime(&v109);
      *(_QWORD *)(v62 + 232) = v109 / 0x2710;
    }
    return 0LL;
  }
  if ( v96 )
  {
    v48 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v96 + 72LL))(v96);
    v49 = v5 + 720;
    v50 = *(_OWORD **)(v5 + 728);
    if ( *(_OWORD **)(v5 + 736) == v50 )
      goto LABEL_74;
    *v50 = *v48;
    *(_QWORD *)(v5 + 728) += 16LL;
  }
  while ( 1 )
  {
    v10 = (_QWORD *)xmmword_180394E10;
    if ( *(_BYTE *)(v5 + 276) )
      break;
    do
    {
      _o_terminate();
      do
      {
        _o_terminate();
LABEL_63:
        _o_terminate();
LABEL_64:
        v46 = (_QWORD *)((*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 56LL))(v5) + 16);
        v47 = v46[2];
        if ( v46[3] >= 8uLL )
          v46 = (_QWORD *)*v46;
        v126[0] = v46;
        v126[1] = v47;
        v31 = v126;
LABEL_39:
        ;
      }
      while ( !*(_BYTE *)(v5 + 281) );
      v32 = *(_BYTE *)(v5 + 282);
      v100 = v32;
      v162 = 0LL;
      v163 = 7LL;
      LOWORD(v161[0]) = 0;
      *(_OWORD *)Src = *(_OWORD *)v31;
      v33 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
      if ( v33 > 7 )
      {
        v144 = 0x7FFFFFFFFFFFFFFFLL;
        v145 = 8LL;
        v54 = 0x7FFFFFFFFFFFFFFELL;
        v146 = 0x7FFFFFFFFFFFFFFELL;
        v132 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v33 > 0x7FFFFFFFFFFFFFFELL )
          goto LABEL_190;
        v147 = 0x7FFFFFFFFFFFFFFFLL;
        v148 = 8LL;
        v149 = 0x7FFFFFFFFFFFFFFELL;
        v150 = 0x7FFFFFFFFFFFFFFFLL;
        v151 = v33 | 7;
        if ( (v33 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          v152 = 10LL;
          v54 = v33 | 7;
          if ( (v33 | 7) < 0xA )
            v54 = 10LL;
        }
        v55 = 2 * (v54 + 1);
        if ( (unsigned __int64)(v54 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          v55 = -1LL;
        v34 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v55);
        v131 = v34;
        v162 = v33;
        v163 = v54;
        memcpy_0(v34, Src[0], 2 * v33);
        *((_WORD *)v34 + v33) = 0;
        v161[0] = v34;
        v6 = (Microsoft::Diagnostics::AsimovEventSerializer *)v104[0];
      }
      else
      {
        v162 = v33;
        memmove_0(v161, Src[0], 2 * v33);
        *((_WORD *)v161 + v33) = 0;
        v34 = v161[0];
      }
      v56 = v161;
      if ( v163 >= 8 )
        v56 = (void **)v34;
      *(_QWORD *)&v128 = v56;
      *((_QWORD *)&v128 + 1) = v162;
      v57 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 16LL))(v5);
      v58 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 64LL))(v5);
      v156 = v128;
      Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        v103,
        (unsigned int)v164,
        v5,
        v58,
        v57,
        (__int64)&v156,
        v32,
        v4,
        (__int64)v3);
      if ( v163 >= 8 )
      {
        v59 = (const struct std::nothrow_t *)(2 * v163 + 2);
        v60 = v161[0];
        if ( (unsigned __int64)v59 >= 0x1000 )
        {
          v59 = (const struct std::nothrow_t *)(2 * v163 + 41);
          v60 = (void *)*((_QWORD *)v161[0] - 1);
          if ( (unsigned __int64)((char *)v161[0] - (char *)v60 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v60, v59);
            goto LABEL_94;
          }
        }
        operator delete(v60, v59);
      }
      v3 = 0LL;
      v162 = 0LL;
      v163 = 7LL;
      LOWORD(v161[0]) = 0;
      if ( v166 >= 0x10 )
      {
        v74 = (const struct std::nothrow_t *)(v166 + 1);
        v75 = (void *)v164[0];
        if ( v166 + 1 >= 0x1000 )
        {
          v74 = (const struct std::nothrow_t *)(v166 + 40);
          v75 = *(void **)(v164[0] - 8LL);
          if ( (unsigned __int64)(v164[0] - (_QWORD)v75 - 8LL) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v75, v74);
LABEL_159:
            wil::details::in1diag3::Throw_Hr(
              v40,
              (void *)0x596,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
              (const char *)0x8007007BLL);
            while ( (qword_18038C248 & 1) == qword_18038C248 )
            {
              if ( *(_BYTE *)(v5 + 276) )
              {
                v98 = *(_BYTE *)(v5 + 277);
                v95[0] = v98;
                v80 = *(_QWORD *)(v5 + 376);
                if ( *(_QWORD *)(v5 + 384) >= 8uLL )
                  v3 = *(Microsoft::Diagnostics::LatencyData **)v3;
                v119 = v3;
                v120 = 2 * v80;
                v81 = *(_QWORD *)((*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 56LL))(v5) + 32);
                v82 = (_QWORD *)((*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 56LL))(v5) + 16);
                if ( v82[3] >= 8uLL )
                  v82 = (_QWORD *)*v82;
                Src[0] = v82;
                LOWORD(Src[1]) = 2 * v81;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
                  v83,
                  (int)&unk_180330209,
                  v84,
                  v85,
                  (__int64 *)Src,
                  (__int64 *)&v119,
                  (__int64)v95);
                break;
              }
              _o_terminate();
              __debugbreak();
LABEL_171:
              if ( *(_DWORD *)&CallbackContext <= 4u || (qword_18038C240 & 1) == 0 )
                break;
            }
            v105 = 0;
            if ( !v96 )
            {
              v86 = (__int64)*(&xmmword_180394E00 + 1);
              v110 = 0LL;
              QueryUnbiasedInterruptTime(&v110);
              *(_QWORD *)(v86 + 232) = v110 / 0x2710;
            }
            return 0LL;
          }
        }
        operator delete(v75, v74);
      }
      v165 = 0LL;
      v166 = 15LL;
      LOBYTE(v164[0]) = 0;
      if ( v115 )
      {
        v67 = _Mtx_unlock(v114);
        if ( v67 )
        {
          std::_Throw_C_error(v67);
LABEL_153:
          std::_Throw_C_error(v68);
LABEL_154:
          if ( (qword_18038C248 & 1) == qword_18038C248 )
          {
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 4;
            EventDescriptor.Keyword = 1LL;
            UserData = off_18038C238;
            v170 = *(unsigned __int16 *)off_18038C238;
            v171 = 2;
            v172 = &unk_18033026C;
            v173 = 47;
            v174 = 1;
            LODWORD(v102) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
LABEL_96:
          v105 = 0;
          if ( !v96 )
          {
            v61 = (__int64)*(&xmmword_180394E00 + 1);
            v102 = 0LL;
            QueryUnbiasedInterruptTime(&v102);
            *(_QWORD *)(v61 + 232) = v102 / 0x2710;
          }
          return 0LL;
        }
      }
      if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
        Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
          xmmword_180394DC0,
          (const struct Microsoft::Diagnostics::ITriggerInst *)v5,
          (unsigned __int64)v6);
      *(_BYTE *)(v5 + 593) |= 0x20u;
    }
    while ( !*(_BYTE *)(v5 + 278) );
    v101 = *(_BYTE *)(v5 + 279);
    v6 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)&xmmword_180394DB0 + 1);
    v106 = *(_OWORD *)&(&off_1802DB668)[2 * v101];
    v11 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180394DB0 + 1) + 8LL);
    v129 = *((_QWORD *)&xmmword_180394DB0 + 1) + 8LL;
    v130 = 0;
    v68 = _Mtx_lock((_Mtx_t)(*((_QWORD *)&xmmword_180394DB0 + 1) + 8LL));
    if ( v68 )
      goto LABEL_153;
    v130 = 1;
    v17 = (_QWORD *)*((_QWORD *)v6 + 11);
    v66 = (__int64 *)v17[1];
    v10 = v17;
    if ( !*((_BYTE *)v66 + 25) )
    {
      v65 = *((_QWORD *)&v106 + 1);
      v140 = *((_QWORD *)&v106 + 1);
      do
      {
        v69 = v66 + 4;
        v4 = v66[6];
        if ( (unsigned __int64)v66[7] >= 8 )
          v69 = (_QWORD *)*v69;
        v157 = v69;
        v158 = v4;
        v133 = v4;
        v70 = v4;
        if ( v65 < v4 )
          v70 = v65;
        v71 = (unsigned __int16 *)v106;
        v5 = 0LL;
        if ( v70 )
        {
          v72 = (char *)v69 - v106;
          while ( 1 )
          {
            v73 = *(unsigned __int16 *)((char *)v71 + (_QWORD)v72);
            if ( v73 < *v71 )
            {
              v5 = 0xFFFFFFFFLL;
              goto LABEL_109;
            }
            if ( v73 > *v71 )
              break;
            if ( v70 == 1 )
              goto LABEL_109;
            --v70;
            ++v71;
          }
          v5 = 1LL;
LABEL_109:
          v65 = *((_QWORD *)&v106 + 1);
        }
        if ( (_DWORD)v5 )
        {
          if ( (v5 & 0x80000000) == 0LL )
            goto LABEL_136;
        }
        else if ( v4 >= v65 )
        {
LABEL_136:
          v17 = v66;
          v66 = (__int64 *)*v66;
          continue;
        }
        v66 = (__int64 *)v66[2];
      }
      while ( !*((_BYTE *)v66 + 25) );
    }
    v134 = v10;
    if ( v17 == v10 )
      goto LABEL_115;
    v76 = v17 + 4;
    v51 = v17[6];
    if ( v17[7] >= 8uLL )
      v76 = (_QWORD *)*v76;
    v159 = v76;
    v160 = v51;
    v135 = v51;
    v5 = *((_QWORD *)&v106 + 1);
    v136 = *((_QWORD *)&v106 + 1);
    v77 = *((_QWORD *)&v106 + 1);
    if ( v51 < *((_QWORD *)&v106 + 1) )
      v77 = v51;
    v39 = 0;
    if ( v77 )
    {
      v78 = v106 - (_QWORD)v76;
      while ( 1 )
      {
        v79 = *(_WORD *)((char *)v76 + v78);
        if ( v79 < *(_WORD *)v76 )
        {
          v39 = -1;
          goto LABEL_49;
        }
        if ( v79 > *(_WORD *)v76 )
          break;
        if ( v77 == 1 )
          goto LABEL_49;
        --v77;
        v76 = (_QWORD *)((char *)v76 + 2);
      }
      v39 = 1;
    }
LABEL_49:
    if ( v39 )
    {
      if ( v39 >= 0 )
        goto LABEL_51;
LABEL_115:
      v138 = v10;
      v17 = v10;
      goto LABEL_52;
    }
LABEL_71:
    if ( v5 >= v51 )
    {
LABEL_51:
      v137 = v17;
      goto LABEL_52;
    }
    v138 = v10;
    v17 = v10;
LABEL_52:
    *(_QWORD *)&v106 = *((_QWORD *)v6 + 11);
    v40 = retaddr;
    if ( v17 == (_QWORD *)v106 )
      goto LABEL_159;
    v41 = v17[8];
    if ( !*(_BYTE *)(v41 + 64) )
    {
      *(_QWORD *)v41 = GetTickCount64();
      *(_BYTE *)(v41 + 64) = 1;
      v63 = std::operator+<wchar_t>(v168, L"TimerArmed: ", (void *)(v41 + 8));
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v64, (__int64)v63, (__int64)&unk_1803946A8);
      std::wstring::_Tidy_deallocate(v168);
      std::_Mutex_base::unlock(v11);
      Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v6);
LABEL_55:
      v105 = 0;
      if ( !v96 )
      {
        v43 = (__int64)*(&xmmword_180394E00 + 1);
        v104[0] = (ULONGLONG)v3;
        QueryUnbiasedInterruptTime(v104);
        *(_QWORD *)(v43 + 232) = v104[0] / 0x2710;
      }
      return 0LL;
    }
    v42 = _Mtx_unlock(v11);
    if ( !v42 )
      goto LABEL_55;
    std::_Throw_C_error(v42);
LABEL_74:
    std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(v49, v50, v48);
  }
  v11 = (std::_Mutex_base *)*(unsigned __int8 *)(v5 + 277);
  v97 = *(_BYTE *)(v5 + 277);
  v3 = (Microsoft::Diagnostics::LatencyData *)(v5 + 360);
  v12 = *(_QWORD *)(v5 + 376);
  v13 = (Microsoft::Diagnostics::LatencyData *)(v5 + 360);
  if ( *(_QWORD *)(v5 + 384) >= 8uLL )
    v13 = *(Microsoft::Diagnostics::LatencyData **)v3;
  v118[0] = v13;
  v118[1] = v12;
  v14 = *(_QWORD *)xmmword_180394E10;
  v4 = *(_QWORD *)(*(_QWORD *)xmmword_180394E10 + 8LL);
  v15 = *(_QWORD *)xmmword_180394E10;
  if ( !*(_BYTE *)(v4 + 25) )
  {
    do
    {
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
                              v15,
                              v4 + 32,
                              v118) )
      {
        v4 = *(_QWORD *)(v4 + 16);
      }
      else
      {
        v14 = v4;
        v4 = *(_QWORD *)v4;
      }
    }
    while ( !*(_BYTE *)(v4 + 25) );
    v15 = *v10;
  }
  v139 = v15;
  if ( v14 == v15
    || (v87 = Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring>(
                v15,
                v118,
                v14 + 32),
        v15 = *v10,
        v87) )
  {
    v142 = v15;
    v14 = v15;
  }
  else
  {
    v141 = v14;
  }
  v143 = v15;
  if ( v14 != v15 )
  {
    if ( GetTickCount64() < *(_QWORD *)(v14 + 72) )
    {
      if ( (_BYTE)v11 != 1 || *(_BYTE *)(v14 + 64) )
        goto LABEL_171;
    }
    else
    {
      v88 = v14;
      if ( *(_BYTE *)(*(_QWORD *)(v14 + 16) + 25LL) )
      {
        for ( i = *(_QWORD *)(v14 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
        {
          if ( v88 != *(_QWORD *)(i + 16) )
            break;
          v88 = i;
        }
      }
      v90 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Extract(
              v10,
              v14);
      std::_Tree_node<std::pair<std::wstring const,_GUID>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::wstring const,_GUID>,void *>>>(
        v91,
        v90);
    }
  }
  v16 = *(_BYTE *)(v5 + 593);
  if ( (v16 & 0x10) == 0 )
    goto LABEL_24;
  v3 = xmmword_180394DA0;
  v17 = *(_QWORD **)(v5 + 688);
  QueryPerformanceCounter(&PerformanceCount);
  v18 = PerformanceCount.QuadPart - (_QWORD)v17;
  if ( PerformanceCount.QuadPart - (__int64)v17 < 0 )
    v19 = (double)(int)(v18 & 1 | (v18 >> 1)) + (double)(int)(v18 & 1 | (v18 >> 1));
  else
    v19 = (double)(int)v18;
  v20 = 60LL * *(_QWORD *)v3;
  if ( v20 < 0 )
    v21 = (double)(int)((unsigned __int64)v20 >> 1) + (double)(int)((unsigned __int64)v20 >> 1);
  else
    v21 = (double)(int)v20;
  v22 = v19 / v21;
  v23 = _Mtx_lock((Microsoft::Diagnostics::LatencyData *)((char *)v3 + 8));
  if ( v23 )
  {
    std::_Throw_C_error(v23);
    goto LABEL_70;
  }
  ++*((_QWORD *)v3 + 13);
  *((double *)v3 + 15) = v22 + *((double *)v3 + 15);
  v24 = _Mtx_unlock((Microsoft::Diagnostics::LatencyData *)((char *)v3 + 8));
  if ( v24 )
  {
LABEL_70:
    std::_Throw_C_error(v24);
    goto LABEL_71;
  }
  v16 = *(_BYTE *)(v5 + 593);
LABEL_24:
  if ( (v16 & 0x40) != 0 )
  {
    GuidString = (_QWORD *)Microsoft::Diagnostics::Utils::String::GenerateGuidString(v167);
    v36 = GuidString[2];
    if ( GuidString[3] >= 8uLL )
      GuidString = (_QWORD *)*GuidString;
    v121.m128i_i64[0] = (__int64)GuidString;
    v121.m128i_i64[1] = v36;
    v153 = v121;
    std::wstring::assign<std::wstring_view,void>((void **)(v5 + 616), &v153);
    std::wstring::_Tidy_deallocate(v167);
  }
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)v5);
  if ( Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
         (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)v6 + 6824),
         (const struct Microsoft::Diagnostics::ITriggerInst *)v5) )
  {
    v26 = dword_180394E7E;
    if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
    {
      if ( !*(_BYTE *)(v5 + 281) )
        goto LABEL_63;
      v99 = *(_BYTE *)(v5 + 282);
      if ( v99 )
      {
        if ( v99 != 1 )
        {
          if ( (unsigned int)v99 - 2 > 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x78,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
              v25);
          }
          else
          {
            v10 = 0LL;
            v112 = 0LL;
            v52 = &off_1802DB6D8;
            if ( v99 != 2 )
              v52 = &off_1802DB518;
            v154 = *(_OWORD *)v52;
            Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180394DE0, &v154, &v112);
            v3 = (Microsoft::Diagnostics::LatencyData *)v112;
            v53 = (std::_Mutex_base *)(v112 + 8);
            v122 = v112 + 8;
            v123 = 0;
            std::_Mutex_base::lock((std::_Mutex_base *)(v112 + 8));
            v123 = 1;
            if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::LatencyData *))(*(_QWORD *)v3 + 40LL))(v3) )
            {
              v3 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)v3 + 14);
              std::_Mutex_base::unlock(v53);
              v26 = dword_180394E7E;
LABEL_30:
              v4 = (unsigned __int64)*(&xmmword_180394D90 + 1);
              v27 = (_QWORD *)(v5 + 328);
              v28 = *(void **)(v5 + 344);
              if ( *(_QWORD *)(v5 + 352) >= 8uLL )
                v27 = (_QWORD *)*v27;
              Src[0] = v27;
              Src[1] = v28;
              v113 = 0LL;
              if ( (unsigned __int16)(v26 - 3) > 1u )
              {
                v155 = *(_OWORD *)Src;
                Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180394DE0, &v155, &v113);
                v29 = v113;
                if ( v113 )
                {
                  v124 = v113 + 8;
                  v125 = 0;
                  std::_Mutex_base::lock((std::_Mutex_base *)(v113 + 8));
                  v125 = 1;
                  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 32LL))(v29);
                  std::_Mutex_base::unlock((std::_Mutex_base *)(v29 + 8));
                }
              }
              v114 = (_Mtx_t)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::LatencyData *))(*(_QWORD *)v3 + 120LL))(v3);
              v115 = 0;
              Microsoft::Diagnostics::IAsimovEvent::Render(v5, v164, (__int64)v6 + 8, (__int64)v3, (__int64)&v114);
              v6 = (Microsoft::Diagnostics::AsimovEventSerializer *)v165;
              v104[0] = v165;
              if ( (*(_BYTE *)(v5 + 593) & 2) == 0 )
              {
                v30 = &qword_180392B20;
                if ( (unsigned __int64)qword_180392B38 >= 8 )
                  v30 = (__int64 *)qword_180392B20;
                v127[0] = v30;
                v127[1] = qword_180392B30;
                v31 = v127;
                goto LABEL_39;
              }
              goto LABEL_64;
            }
          }
          v92 = *((_QWORD *)v3 + 13);
          v93 = v92 + 60000;
          if ( v92 )
          {
            v103 = (ULONGLONG)v10;
            QueryUnbiasedInterruptTime(&v103);
            if ( v93 >= v103 / 0x2710 )
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                (void *)0x72,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x9D,
                UserDataCount);
          }
          wil::details::in1diag3::FailFast_Win32(
            retaddr,
            (void *)0x6E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
            (const char *)0x65E,
            UserDataCount);
LABEL_190:
          std::_Xlength_error("string too long");
        }
      }
    }
    v3 = (Microsoft::Diagnostics::LatencyData *)xmmword_180394D50;
    goto LABEL_30;
  }
  Microsoft::Diagnostics::HeartBeat::IncreasePrivacyBlockedCounter(*(&xmmword_180394D90 + 1));
  v44 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x87,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
          (const char *)0x510,
          UserDataCount);
  v105 = 0;
  if ( !v96 )
  {
    v45 = (__int64)*(&xmmword_180394E00 + 1);
    v111 = 0LL;
    QueryUnbiasedInterruptTime(&v111);
    *(_QWORD *)(v45 + 232) = v111 / 0x2710;
  }
  return v44;
}
