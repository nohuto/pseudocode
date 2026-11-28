/*
 * XREFs of ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EF51C
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800ECBCC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EC0AC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059DAC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18005AA70 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083874 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180085FA0 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180087EEC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1898 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8B1C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800B1D14 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800F4490 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800F6AD8 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100A58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180104720 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x180109DD4 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180109DD4.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180109E78 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180129EAC (--A-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ea_180129EAC.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18013CCA8 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801411B4 (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1801442F8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801454EC (-ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801660D0 (-UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18017C364 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801959AC (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A44E0 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A7CCC (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801B70EC (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BC928 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_b5bb61d6d913d62f9a28e369446adb03_::operator() @ 0x1801E8600 (_lambda_b5bb61d6d913d62f9a28e369446adb03_--operator().c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801EACAC (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801ED5B8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801ED6DC (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@@Z @ 0x1801EDA58 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_str.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules(
        Microsoft::Diagnostics::ScenarioManager *this,
        bool a2,
        bool a3)
{
  ULONGLONG TickCount64; // r15
  __int128 *v6; // rsi
  _Mtx_t v7; // rbx
  int Scenarios; // eax
  int *v9; // rax
  int v10; // eax
  _Mtx_t v11; // rbx
  unsigned int v12; // r8d
  int updated; // eax
  int v14; // eax
  __int64 ProducerId; // rax
  _QWORD *v16; // rax
  __int64 *v17; // rbx
  char **v18; // rbx
  char *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r8
  const char *v24; // r9
  _QWORD *v25; // rdi
  _QWORD *i; // rbx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  unsigned __int64 *appended; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  char **v32; // rax
  bool v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v35; // [rsp+4Ch] [rbp-B4h] BYREF
  char *v36; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h]
  char *v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h]
  __int16 v40; // [rsp+70h] [rbp-90h]
  char v41; // [rsp+75h] [rbp-8Bh]
  __int16 v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h] BYREF
  char *v44[2]; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-48h]
  char *v50[2]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v51; // [rsp+D0h] [rbp-30h]
  _QWORD v52[3]; // [rsp+E0h] [rbp-20h] BYREF
  char v53; // [rsp+F8h] [rbp-8h]
  __int128 v54; // [rsp+100h] [rbp+0h]
  __m128i v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+120h] [rbp+20h] BYREF
  std::_Ref_count_base *v57; // [rsp+128h] [rbp+28h]
  char *v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  char *v60; // [rsp+140h] [rbp+40h]
  __int128 v61; // [rsp+150h] [rbp+50h] BYREF
  __m128i v62; // [rsp+160h] [rbp+60h] BYREF
  __int128 v63; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v64[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v65[16]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v66; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v67; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v68; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v69; // [rsp+1D0h] [rbp+D0h]
  _BYTE v70[16]; // [rsp+1D8h] [rbp+D8h] BYREF
  char *Src[6]; // [rsp+1E8h] [rbp+E8h] BYREF
  char *v72[5]; // [rsp+218h] [rbp+118h] BYREF
  _BYTE v73[144]; // [rsp+240h] [rbp+140h] BYREF
  char *v74[127]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v75[3]; // [rsp+6C8h] [rbp+5C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+748h] [rbp+648h]

  v33 = a2;
  if ( !*((_BYTE *)this + 1296) )
  {
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v52[0] = &CurrentThreadCycleTime;
    v52[1] = &v33;
    v52[2] = this;
    v53 = 1;
    Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)xmmword_180394D90 + 8));
    v40 = 3;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    TickCount64 = GetTickCount64();
    v48 = 0LL;
    v49 = 0LL;
    v6 = 0LL;
    if ( *(_DWORD *)&CallbackContext > 4u
      && (tlgKeywordOn((__int64)&CallbackContext, 512LL) || tlgKeywordOn((__int64)&CallbackContext, 8LL)) )
    {
      v6 = &v48;
    }
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v34, 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v65,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
    Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)&v36);
    Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)v44);
    v7 = xmmword_180394E30;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v70, xmmword_180394E30);
    *((_BYTE *)v7 + 160) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::Clear(v7);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v70);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180394E20 + 1) + 120LL))(*((_QWORD *)&xmmword_180394E20 + 1));
    v41 = 1;
    Microsoft::Diagnostics::ScenarioManager::ClearRules(this, v33, a3);
    Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(qword_180394D08, (__int64)v6);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400000008LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180339DF7);
    Scenarios = Microsoft::Diagnostics::ScenarioManager::LoadScenarios(this, (__int64 *)&v36, (__int64)v6);
    v43 = Scenarios;
    if ( Scenarios < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        390LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)Scenarios);
      *(_QWORD *)&v54 = L"ScenarioManager_FailedToUpdateRules_0";
      *((_QWORD *)&v54 + 1) = 37LL;
      v61 = v54;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v74,
        (__int64)&v61,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v55.m128i_i64[0] = (__int64)L"ErrorCode";
      v55.m128i_i64[1] = 9LL;
      v62 = v55;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v74, v75, &v62, (char *)&v43);
      v63 = 0LL;
      v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v45,
             (__int64)&v63);
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v74,
              *v9);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          397LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v74);
    }
    v11 = xmmword_180394E30;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v64, xmmword_180394E30);
    *((_BYTE *)v11 + 160) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v64);
    v12 = *(_DWORD *)&CallbackContext;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180339D81);
      v12 = *(_DWORD *)&CallbackContext;
    }
    if ( (v34 & 1) != 0 || (v34 & 8) != 0 )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
                  (RTL_SRWLOCK *)this,
                  (__int64)this + 544,
                  (__int64)&v36);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          408LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)updated);
      v14 = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
              (RTL_SRWLOCK *)this,
              (__int64)this + 576,
              (__int64)v44);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          409LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v14);
    }
    else if ( v12 > 4 && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180339DB5);
    }
    Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
      (Microsoft::Diagnostics::ETWTriggerDef *)v73,
      &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
      0,
      0,
      0LL,
      5);
    std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
      &v56,
      (const struct Microsoft::Diagnostics::ETWTriggerDef *)v73);
    ProducerId = Microsoft::Diagnostics::ETWTriggerDef::GetProducerId((__int64)v73, (__int64)v72);
    v16 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::operator[](
                      (__int64)&v36,
                      ProducerId);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      v16,
      &v56);
    std::wstring::_Tidy_deallocate(v72);
    if ( v57 )
      std::_Ref_count_base::_Decref(v57);
    Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v73);
    Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)&v38);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394E50, 0LL, 0LL) )
    {
      v17 = Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(
              (__int64)xmmword_180394E50,
              (__int64 *)v50);
      if ( &v38 != (char **)v17 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(&v38);
        v58 = v38;
        v38 = (char *)*v17;
        *v17 = (__int64)v58;
        v59 = v39;
        v39 = v17[1];
        v17[1] = v59;
      }
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
        v50,
        (__int64)v50);
    }
    v18 = (char **)((char *)this + 232);
    if ( (char **)((char *)this + 232) != &v36 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)this + 29);
      v60 = *v18;
      v19 = v60;
      *v18 = v36;
      v36 = v19;
      v69 = *((_QWORD *)this + 30);
      v20 = v69;
      *((_QWORD *)this + 30) = v37;
      v37 = v20;
    }
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(
      (__int64)this,
      (Microsoft::Diagnostics::ForwarderMap *)&v38,
      1);
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive((__int64)this, (__int64)v44);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      &v38,
      (__int64)&v38);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v44,
      (__int64)v44);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      &v36,
      (__int64)&v36);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v65);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180339D1F);
    v42 = 2;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(2);
    Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(*(&xmmword_180394D60 + 1), v33);
    Microsoft::Diagnostics::AsimovUploadQueue::ForceRegionRefresh(*(&xmmword_180394D80 + 1), v21);
    _InterlockedExchange64((volatile __int64 *)this + 66, TickCount64);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D90, 0LL, 0LL) )
    {
      v35 = 3;
      v66 = *(_OWORD *)&off_1802E8A90;
      v67 = *(_OWORD *)&off_1802E8AA0;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v67, &v66, &v35);
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
        (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)xmmword_180394D90 + 8),
        v35,
        v22);
    }
    Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      1);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 3);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 4);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 7);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DF0, 0LL, 0LL) )
      Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(xmmword_180394DF0);
    if ( v6 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v25 = (_QWORD *)*((_QWORD *)&v48 + 1);
      for ( i = (_QWORD *)v48; i != v25; i += 4 )
      {
        v27 = i[2];
        v28 = i;
        if ( i[3] >= 8uLL )
          v28 = (_QWORD *)*i;
        v51.m128i_i64[0] = (__int64)v28;
        v51.m128i_i64[1] = v27;
        v68 = v51;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v68, v23, v24);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\r\n");
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 520LL) )
      {
        v32 = Src;
        if ( Src[3] >= (char *)8 )
          v32 = (char **)Src[0];
        v47 = (__int64)v32;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (int)&CallbackContext,
          (int)&dword_180339CB3,
          v30,
          v31,
          (const wchar_t **)&v47);
      }
      std::wstring::_Tidy_deallocate(Src);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394E00 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*(&xmmword_180394E00 + 1));
    std::vector<std::wstring>::_Tidy((char **)&v48);
    v53 = 0;
    lambda_b5bb61d6d913d62f9a28e369446adb03_::operator()((__int64)v52);
  }
}
