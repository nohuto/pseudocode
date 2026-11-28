/*
 * XREFs of ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18026C398
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180034200 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180002E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18002AB3C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CBF0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A623C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800B1D14 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800C87D0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800C87D0.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFA34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@JULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@J@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@J@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180106C3C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@JULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@J@std@@@std@@.c)
 *     ?_Tidy@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180114960 (-_Tidy@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180123D50 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801397E0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180169910 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801699B0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAJV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@V86@_KAEBVIAsimovEvent@34@AEAH$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@52AEBVIAsimovEvent@Diagnostics@Microsoft@@AEAH@Z @ 0x18026253C (--$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$basic.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBJ@Z @ 0x180272EA4 (-find@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(
        char *lpParameter,
        __int128 *a2,
        _QWORD *a3)
{
  std::_Mutex_base *v5; // rbx
  int v6; // eax
  char *v7; // rcx
  HANDLE Thread; // rax
  int *v9; // rax
  int v10; // eax
  int *v11; // rax
  int v12; // eax
  __int128 *v13; // r13
  bool v14; // cl
  __int64 (__fastcall *v15)(_QWORD); // rax
  const struct _GUID *v16; // rax
  const struct _GUID *v17; // rax
  unsigned int v18; // edi
  _QWORD *v19; // rax
  _QWORD *v20; // r10
  __int64 v21; // rax
  char v22; // di
  __int128 *v23; // rax
  __int64 v24; // rax
  int v25; // edi
  bool v26; // cl
  __int64 (__fastcall *v27)(_QWORD); // rax
  const struct _GUID *v28; // rax
  char IsGroupBoundToOsPolicies; // al
  const struct _GUID *v30; // rax
  GUID *v31; // rax
  __int128 *v32; // rdi
  int ResolvedBinaryInfo; // eax
  double v34; // xmm0_8
  unsigned __int64 v35; // rcx
  int *v36; // rsi
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int64 *v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdi
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  unsigned int v48; // [rsp+70h] [rbp-90h] BYREF
  char v49[4]; // [rsp+74h] [rbp-8Ch] BYREF
  __int128 *v50; // [rsp+78h] [rbp-88h] BYREF
  __int128 v51; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 v53[3]; // [rsp+98h] [rbp-68h] BYREF
  __m128i v54; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v55[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v56; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  char *v58[2]; // [rsp+100h] [rbp+0h] BYREF
  __m128i v59; // [rsp+110h] [rbp+10h]
  char *v60[127]; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v61[3]; // [rsp+518h] [rbp+418h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  v50 = a2;
  v48 = 0;
  v5 = (std::_Mutex_base *)(lpParameter + 1752);
  v53[1] = (__int64)(lpParameter + 1752);
  std::_Mutex_base::lock((std::_Mutex_base *)(lpParameter + 1752));
  if ( *((int *)lpParameter + 486) > 3 || lpParameter[1937] || lpParameter[1938] )
    goto LABEL_32;
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(lpParameter + 176))
    || lpParameter[1936] )
  {
    if ( lpParameter[1940] )
    {
      *((_WORD *)lpParameter + 969) = 1;
      v54.m128i_i64[0] = (__int64)L"EventTranscriptDisabled_0";
      v54.m128i_i64[1] = 25LL;
      v55[0] = v54;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v60,
        (__int64)v55,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v55[0] = 0LL;
      v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v48,
              (__int64)v55);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v60,
              *v11);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          306LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v12);
LABEL_21:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v60);
      goto LABEL_79;
    }
LABEL_23:
    std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::_Tidy((_QWORD *)lpParameter + 237);
    std::_Mutex_base::unlock(v5);
    return;
  }
  *((_DWORD *)lpParameter + 380) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(lpParameter + 400));
  *((_DWORD *)lpParameter + 381) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(lpParameter + 624));
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(lpParameter + 848));
  if ( !v6 )
    v6 = 1;
  *((_DWORD *)lpParameter + 382) = v6;
  if ( lpParameter[1939] )
  {
    v13 = v50;
    if ( !lpParameter[1940] )
      goto LABEL_23;
    v14 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) != 0;
    v15 = *(__int64 (__fastcall **)(_QWORD))(*a3 + 64LL);
    if ( v14 )
    {
      v16 = (const struct _GUID *)v15(a3);
      if ( !Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v16)
        && (*((_BYTE *)a3 + 593) & 0x10) != 0
        && !a3[6] )
      {
        goto LABEL_32;
      }
    }
    else
    {
      v17 = (const struct _GUID *)v15(a3);
      if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v17)
        && (*((_BYTE *)a3 + 593) & 0x10) != 0
        && !a3[6] )
      {
        goto LABEL_32;
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v18 = *((unsigned __int16 *)a3 + 132);
      if ( v18 >= 2 )
      {
        v48 = *((unsigned __int16 *)a3 + 132);
        v19 = (_QWORD *)std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
                          lpParameter + 2144,
                          &v54,
                          &v48);
        if ( *v19 == *v20 )
          goto LABEL_36;
        goto LABEL_55;
      }
      if ( a3[6] )
      {
        v21 = std::wstring::wstring((__int64)v58, (__int64)(a3 + 4));
        v22 = 2;
        v48 = 2;
      }
      else
      {
        v21 = (__int64)std::wstring::wstring(
                         (char **)v55,
                         Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId);
        v22 = 1;
        v48 = 1;
      }
      std::wstring::wstring((__int64)&v56, v21);
      if ( (v22 & 2) != 0 )
      {
        v22 &= ~2u;
        std::wstring::_Tidy_deallocate(v58);
      }
      if ( (v22 & 1) != 0 )
        std::wstring::_Tidy_deallocate((char **)v55);
      std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
        (__int64)(lpParameter + 2128),
        &v50,
        (char *)&v56);
      v23 = v50;
      if ( v50 == *((__int128 **)lpParameter + 266) )
      {
LABEL_45:
        std::wstring::_Tidy_deallocate((char **)&v56);
        std::_Mutex_base::unlock(v5);
        return;
      }
    }
    else
    {
      if ( a3[6] )
      {
        v24 = std::wstring::wstring((__int64)v58, (__int64)(a3 + 4));
        v25 = 8;
      }
      else
      {
        v24 = (__int64)std::wstring::wstring(
                         (char **)v55,
                         Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId);
        v25 = 4;
      }
      v48 = v25;
      std::wstring::wstring((__int64)&v56, v24);
      if ( (v25 & 8) != 0 )
      {
        LOBYTE(v25) = v25 & 0xF7;
        std::wstring::_Tidy_deallocate(v58);
      }
      if ( (v25 & 4) != 0 )
        std::wstring::_Tidy_deallocate((char **)v55);
      std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
        (__int64)(lpParameter + 2128),
        &v50,
        (char *)&v56);
      v23 = v50;
      if ( v50 == *((__int128 **)lpParameter + 266) )
        goto LABEL_45;
    }
    v18 = *((_DWORD *)v23 + 16);
    std::wstring::_Tidy_deallocate((char **)&v56);
LABEL_55:
    v48 = v18;
    v26 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) != 0;
    v27 = *(__int64 (__fastcall **)(_QWORD))(*a3 + 64LL);
    if ( v26 )
    {
      v28 = (const struct _GUID *)v27(a3);
      IsGroupBoundToOsPolicies = Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v28);
    }
    else
    {
      v30 = (const struct _GUID *)v27(a3);
      IsGroupBoundToOsPolicies = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v30);
    }
    if ( IsGroupBoundToOsPolicies )
      v31 = (GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 64LL))(a3);
    else
      v31 = &GUID_NULL;
    v54 = *(__m128i *)v31;
    std::_Tree<std::_Tmap_traits<_GUID,long,LessGuid,std::allocator<std::pair<_GUID const,long>>,0>>::find(
      (__int64 *)lpParameter + 262,
      &v50,
      &v54);
    v32 = v50;
    if ( v50 != *((__int128 **)lpParameter + 262) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v56) = 0;
      v59 = si128;
      LOBYTE(v58[0]) = 0;
      ResolvedBinaryInfo = Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo(
                             (__int64)lpParameter,
                             (__int64)a3,
                             &v56,
                             (int *)v58);
      if ( ResolvedBinaryInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          411LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)ResolvedBinaryInfo);
      v34 = _o_round();
      v35 = 0LL;
      if ( v34 >= 9.223372036854776e18 )
      {
        v34 = v34 - 9.223372036854776e18;
        if ( v34 < 9.223372036854776e18 )
          v35 = 0x8000000000000000uLL;
      }
      v52 = v35 + (unsigned int)(int)v34;
      v36 = (int *)v32 + 11;
      v49[0] = (a3[74] & 0x40) != 0;
      v53[0] = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 32LL))(a3);
      v54.m128i_i64[0] = a3[32];
      v37 = (_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3) + 16);
      v38 = v37[2];
      if ( v37[3] >= 8uLL )
        v37 = (_QWORD *)*v37;
      *(_QWORD *)&v51 = v37;
      *((_QWORD *)&v51 + 1) = v38;
      v39 = a3 + 37;
      v40 = a3[39];
      v41 = (__int64)(a3 + 37);
      if ( a3[40] >= 8uLL )
        v41 = *v39;
      v55[0].m128i_i64[0] = v41;
      v55[0].m128i_i64[1] = v40;
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,long &,std::string,std::string,unsigned __int64,Microsoft::Diagnostics::IAsimovEvent const &,int &,0>(
        &v50,
        (__int128 *)v55[0].m128i_i8,
        v13,
        &v51,
        v54.m128i_i64,
        v53,
        v49,
        v36,
        (__int64)&v56,
        (__int64)v58,
        (__int64 *)&v52,
        (__int64)a3,
        (int *)&v48);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
        (_QWORD *)lpParameter + 237,
        (__int64 *)&v50);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      {
        v42 = a3[39];
        if ( a3[40] >= 8uLL )
          v39 = (__int64 *)*v39;
        v55[0].m128i_i64[0] = (__int64)v39;
        v55[0].m128i_i16[4] = 2 * v42;
        v43 = *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3) + 32);
        v44 = (_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3) + 16);
        if ( v44[3] >= 8uLL )
          v44 = (_QWORD *)*v44;
        *(_QWORD *)&v51 = v44;
        WORD4(v51) = 2 * v43;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
          v45,
          (int)&unk_180342D70,
          v46,
          v47,
          (__int64 *)&v51,
          v55[0].m128i_i64);
      }
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v50);
      std::string::_Tidy_deallocate(v58);
      std::string::_Tidy_deallocate((char **)&v56);
      goto LABEL_79;
    }
LABEL_36:
    std::_Mutex_base::unlock(v5);
    return;
  }
  lpParameter[1939] = 1;
  if ( !lpParameter[1940] )
  {
    v7 = (char *)*((_QWORD *)lpParameter + 20);
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v7, 0) )
      {
LABEL_32:
        std::_Mutex_base::unlock(v5);
        return;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)lpParameter + 20,
        0LL);
    }
    lpParameter[1937] = 1;
    Thread = CreateThread(
               0LL,
               0LL,
               Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc,
               lpParameter,
               0,
               0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)lpParameter + 20,
      (__int64)Thread);
    v54.m128i_i64[0] = (__int64)L"EventTranscriptEnabled_0";
    v54.m128i_i64[1] = 24LL;
    v55[0] = v54;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v60,
      (__int64)v55,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v54.m128i_i64[0] = (__int64)L"MaxEventsPerCommit";
    v54.m128i_i64[1] = 18LL;
    v55[0] = v54;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v60, v61, v55, lpParameter + 1520);
    v54.m128i_i64[0] = (__int64)L"PeriodicCommitTimeSec";
    v54.m128i_i64[1] = 21LL;
    v55[0] = v54;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v60, v61, v55, lpParameter + 1524);
    v55[0] = 0LL;
    v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v48,
           (__int64)v55);
    v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v60,
            *v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        290LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v10);
    goto LABEL_21;
  }
LABEL_79:
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)lpParameter + 21);
  std::_Mutex_base::unlock(v5);
}
