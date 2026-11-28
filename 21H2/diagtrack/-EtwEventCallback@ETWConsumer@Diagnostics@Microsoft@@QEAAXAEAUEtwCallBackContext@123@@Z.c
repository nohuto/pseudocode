/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005ACF0
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18005A980 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801D0F08 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18022F1A0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F30 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800637A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180063A30 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180064280 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180074680 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x18007A58C (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008AAD0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A0820 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800A1434 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1538 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1598 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A16EC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800A17BC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1898 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7A5C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4670 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800CF63C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CF6EC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_1800CF6EC.c)
 *     ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5860 (-IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800F6CB0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800F8914 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100A58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18010EDC4 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F53C (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18013E93C (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1801403B8 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022D8A0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18022E740 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1179359546@@@details@wil@@QEAA_NXZ @ 0x18022FC80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1179359546@@@details@wil@@QEAA_NX.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180238F20 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=30
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  char v5; // r15
  int v6; // eax
  std::_Ref_count_base *v7; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef *v8; // rsi
  _DWORD *v9; // rbx
  int v10; // eax
  int v11; // eax
  _DWORD *v12; // rbx
  char v13; // cl
  __int64 v14; // r8
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // dx
  __int64 v17; // r8
  const struct std::nothrow_t *v18; // rdx
  int EventInformation; // ebx
  int v20; // eax
  const struct std::nothrow_t *v21; // rdx
  int v22; // eax
  __int64 v23; // rsi
  _QWORD *v24; // rax
  void *v25; // rcx
  _QWORD *v26; // rax
  void *v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  int v30; // r14d
  int v31; // ebx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v35; // rax
  int v36; // eax
  _QWORD *v37; // rax
  void *v38; // rcx
  Microsoft::Diagnostics::Tenant *v39; // rsi
  void **v40; // rbx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 *v44; // r14
  __int64 *v45; // rbx
  __int64 *v46; // rax
  __int128 *v47; // rdx
  int v48; // esi
  _QWORD *v49; // rcx
  unsigned __int64 v50; // rdi
  __int64 v51; // r8
  int v52; // eax
  int v53; // edi
  __int64 *v54; // rbx
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // r9
  struct Microsoft::Diagnostics::ETWTriggerInst *v58; // rsi
  char *v59; // rdi
  char *v60; // rbx
  char *v61; // rdi
  __int64 v62; // rcx
  std::_Ref_count_base *v63; // rcx
  Microsoft::Diagnostics::ETWConsumer *v64; // rsi
  struct Microsoft::Diagnostics::ETWTriggerInst *v65; // rbx
  Microsoft::Diagnostics::SettingsManager *v66; // rdi
  __int64 v67; // rax
  __int64 CachedGroupInfo; // rax
  const struct std::nothrow_t *v69; // rdx
  int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // ebx
  __int64 v73; // r8
  int UserDataCount; // [rsp+20h] [rbp-478h]
  int UserDataCounta; // [rsp+20h] [rbp-478h]
  _BYTE v76[4]; // [rsp+30h] [rbp-468h] BYREF
  unsigned int v77; // [rsp+34h] [rbp-464h]
  struct Microsoft::Diagnostics::ETWTriggerInst *v78; // [rsp+38h] [rbp-460h]
  std::_Ref_count_base *v79; // [rsp+40h] [rbp-458h]
  __int64 v80; // [rsp+48h] [rbp-450h] BYREF
  void *v81[2]; // [rsp+50h] [rbp-448h]
  Microsoft::Diagnostics::ETWConsumer *v82; // [rsp+60h] [rbp-438h]
  void *v83; // [rsp+68h] [rbp-430h]
  __int64 v84; // [rsp+70h] [rbp-428h] BYREF
  Microsoft::Diagnostics::Tenant *v85; // [rsp+78h] [rbp-420h] BYREF
  _Mtx_t v86; // [rsp+80h] [rbp-418h]
  char v87; // [rsp+88h] [rbp-410h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-408h] BYREF
  char *v89; // [rsp+A0h] [rbp-3F8h] BYREF
  std::_Ref_count_base *v90; // [rsp+A8h] [rbp-3F0h]
  char *v91; // [rsp+B0h] [rbp-3E8h]
  std::_Ref_count_base *v92; // [rsp+B8h] [rbp-3E0h]
  __int64 v93; // [rsp+C0h] [rbp-3D8h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-3D0h] BYREF
  struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *v95; // [rsp+D0h] [rbp-3C8h]
  Microsoft::Diagnostics::ETWConsumer *v96; // [rsp+D8h] [rbp-3C0h]
  _OWORD v97[3]; // [rsp+E0h] [rbp-3B8h] BYREF
  __int64 v98; // [rsp+110h] [rbp-388h]
  void *v99; // [rsp+118h] [rbp-380h]
  __int64 v100; // [rsp+120h] [rbp-378h]
  __int64 v101; // [rsp+130h] [rbp-368h]
  char v102; // [rsp+138h] [rbp-360h]
  __int128 v103; // [rsp+140h] [rbp-358h] BYREF
  char *v104; // [rsp+150h] [rbp-348h]
  char v105; // [rsp+158h] [rbp-340h]
  __m128i v106; // [rsp+160h] [rbp-338h] BYREF
  __m128i v107; // [rsp+170h] [rbp-328h] BYREF
  __m128i v108; // [rsp+180h] [rbp-318h] BYREF
  wchar_t *v109; // [rsp+190h] [rbp-308h]
  __int64 v110; // [rsp+198h] [rbp-300h]
  __int128 v111; // [rsp+1A0h] [rbp-2F8h] BYREF
  __int128 v112; // [rsp+1B0h] [rbp-2E8h] BYREF
  __int128 v113; // [rsp+1C0h] [rbp-2D8h] BYREF
  __int128 v114; // [rsp+1D0h] [rbp-2C8h] BYREF
  __int128 v115; // [rsp+1E0h] [rbp-2B8h] BYREF
  __int128 v116; // [rsp+1F0h] [rbp-2A8h] BYREF
  __int128 v117; // [rsp+200h] [rbp-298h] BYREF
  __int128 v118; // [rsp+210h] [rbp-288h] BYREF
  _BYTE v119[8]; // [rsp+220h] [rbp-278h] BYREF
  std::_Ref_count_base *v120; // [rsp+228h] [rbp-270h]
  __int128 v121; // [rsp+230h] [rbp-268h] BYREF
  _BYTE v122[24]; // [rsp+240h] [rbp-258h] BYREF
  void *v123; // [rsp+258h] [rbp-240h]
  __int64 v124; // [rsp+268h] [rbp-230h]
  _BYTE pExceptionObject[40]; // [rsp+270h] [rbp-228h] BYREF
  char *Src[4]; // [rsp+298h] [rbp-200h] BYREF
  __int128 v127; // [rsp+2B8h] [rbp-1E0h] BYREF
  __int128 v128; // [rsp+2C8h] [rbp-1D0h]
  void *v129[4]; // [rsp+2D8h] [rbp-1C0h] BYREF
  char *v130[2]; // [rsp+2F8h] [rbp-1A0h] BYREF
  char *v131[5]; // [rsp+318h] [rbp-180h] BYREF
  __int128 v132; // [rsp+340h] [rbp-158h] BYREF
  char *v133[4]; // [rsp+350h] [rbp-148h] BYREF
  char *v134[4]; // [rsp+370h] [rbp-128h] BYREF
  char *v135[4]; // [rsp+390h] [rbp-108h] BYREF
  _BYTE v136[144]; // [rsp+3B0h] [rbp-E8h] BYREF
  void *UserData; // [rsp+440h] [rbp-58h] BYREF
  int v138; // [rsp+448h] [rbp-50h]
  int v139; // [rsp+44Ch] [rbp-4Ch]
  void *v140; // [rsp+450h] [rbp-48h]
  int v141; // [rsp+458h] [rbp-40h]
  int v142; // [rsp+45Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  try
  {
    v82 = this;
    v96 = this;
    v95 = a2;
    v77 = 0;
    v76[0] = 0;
    v4 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 3336);
    v86 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 3336);
    v5 = 0;
    v87 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1179359546>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1179359546>::GetImpl'::`2'::impl) )
    {
      if ( !v4 )
      {
        v121 = *(_OWORD *)std::make_error_code(v122, 1LL);
        std::system_error::system_error(pExceptionObject, &v121);
        throw (std::system_error *)pExceptionObject;
      }
      v6 = _Mtx_lock(v4);
      if ( v6 )
        std::_Throw_C_error(v6);
      v5 = 1;
      v87 = 1;
    }
    v7 = (std::_Ref_count_base *)*((_QWORD *)a2 + 3);
    if ( *((_DWORD *)v7 + 6) == 832560233
      && *((_DWORD *)v7 + 7) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2
      && *((_DWORD *)v7 + 8) == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
      && *((_DWORD *)v7 + 9) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038C240 & 1) != 0 && (qword_18038C248 & 1) == qword_18038C248 )
      {
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 4;
        EventDescriptor.Keyword = 1LL;
        UserData = off_18038C238;
        v138 = *(unsigned __int16 *)off_18038C238;
        v139 = 2;
        v140 = &unk_18033FB1D;
        v141 = 37;
        v142 = 1;
        v77 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( !*(_WORD *)a2 )
      {
        v109 = word_1802F4BE8;
        v110 = 0LL;
        v111 = (unsigned __int64)word_1802F4BE8;
        v81[0] = word_1802F4BE8;
        v81[1] = 0LL;
        v112 = (unsigned __int64)word_1802F4BE8;
        v8 = (const struct Microsoft::Diagnostics::ETWTriggerDef *)Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                                     v136,
                                                                     &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
                                                                     &v112,
                                                                     &v111);
        v9 = operator new(0x408uLL);
        v84 = (__int64)v9;
        v9[2] = 1;
        v9[3] = 1;
        *(_QWORD *)v9 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
        Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v9 + 4), v8);
        v89 = (char *)(v9 + 4);
        v90 = (std::_Ref_count_base *)v9;
        Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v136);
        *((_BYTE *)v9 + 609) |= 0x10u;
        *((_BYTE *)v9 + 608) &= ~0x40u;
        Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable((_DWORD)this, (unsigned int)&v89, 0, 0, 0, 0LL);
        v7 = v90;
        if ( v90 )
          std::_Ref_count_base::_Decref(v90);
      }
      if ( v5 )
      {
        v10 = _Mtx_unlock(v4);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
      return;
    }
    if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    {
      if ( v5 )
      {
        v11 = _Mtx_unlock(v4);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      return;
    }
    v12 = operator new(0x408uLL);
    v84 = (__int64)v12;
    v12[2] = 1;
    v12[3] = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v12 + 4));
    v78 = (struct Microsoft::Diagnostics::ETWTriggerInst *)(v12 + 4);
    v79 = (std::_Ref_count_base *)v12;
    v13 = 0;
    if ( *(_WORD *)a2 == 1 )
      v13 = 32;
    *((_BYTE *)v12 + 608) = v12[152] & 0xDF | v13;
    *((_DWORD *)v78 + 68) = *((_DWORD *)a2 + 8);
    v14 = *((_QWORD *)a2 + 3);
    if ( *(_BYTE *)(v14 + 43) != 11 )
    {
      v15 = 0;
      v16 = *(_WORD *)(v14 + 84);
      if ( !v16 )
      {
LABEL_34:
        *((_BYTE *)v78 + 945) = 0;
        goto LABEL_36;
      }
      v17 = *(_QWORD *)(v14 + 88);
      while ( *(_WORD *)(v17 + 16LL * v15 + 2) != 11 )
      {
        if ( ++v15 >= v16 )
          goto LABEL_34;
      }
    }
    *((_BYTE *)v78 + 945) = 1;
LABEL_36:
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 81, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v97, 0, sizeof(v97));
    v98 = 0LL;
    v99 = 0LL;
    v100 = 0LL;
    v83 = 0LL;
    LODWORD(v80) = 0;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 81,
                         *((struct _EVENT_RECORD **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v97,
                         (__int64)&v80);
    if ( EventInformation < 0 )
    {
      if ( (_DWORD)v80 != 1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x2DB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)EventInformation,
          UserDataCounta);
        Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
          this,
          *((_QWORD *)a2 + 3),
          (unsigned int)v80,
          (unsigned int)EventInformation);
      }
      if ( v83 )
        operator delete(v83, v18);
      if ( v99 )
        operator delete(v99, v18);
      v7 = v79;
      if ( v79 )
        std::_Ref_count_base::_Decref(v79);
      if ( v5 )
      {
        v20 = _Mtx_unlock(v4);
        if ( v20 )
          std::_Throw_C_error(v20);
      }
      return;
    }
    Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
      v78,
      *((const struct _EVENT_RECORD **)a2 + 3),
      (const struct Performance::TdhTools::CEventInformation *)v97,
      *((_BYTE *)this + 80));
    if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v78) )
    {
      if ( v83 )
        operator delete(v83, v21);
      if ( v99 )
        operator delete(v99, v21);
      v7 = v79;
      if ( v79 )
        std::_Ref_count_base::_Decref(v79);
      if ( v5 )
      {
        v22 = _Mtx_unlock(v4);
        if ( v22 )
          std::_Throw_C_error(v22);
      }
      return;
    }
    v23 = *((_QWORD *)&xmmword_180394DE0 + 1);
    v24 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78)
                   + 16);
    v25 = (void *)v24[2];
    if ( v24[3] >= 8uLL )
      v24 = (_QWORD *)*v24;
    v81[0] = v24;
    v81[1] = v25;
    v113 = *(_OWORD *)v81;
    if ( !(unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(v23, &v113) )
    {
LABEL_80:
      if ( ((_QWORD)xmmword_180394650 - qword_180394648) / 48LL )
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78);
      v85 = 0LL;
      v117 = *(_OWORD *)&off_1802E9E90;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180394DE0, &v117, &v85) < 0
        || (v39 = v85, !Microsoft::Diagnostics::Tenant::IsEnabled(v85)) )
      {
        v64 = v82;
LABEL_120:
        v65 = v78;
        v66 = qword_180394D08;
        v67 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 64LL))(v78);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(v66, v119, v67);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((char *)v65 + 544, CachedGroupInfo);
        if ( v120 )
          std::_Ref_count_base::_Decref(v120);
        Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(v64, (__int64)v76, 0);
        if ( v83 )
          operator delete(v83, v69);
        if ( v99 )
          operator delete(v99, v69);
        v7 = v79;
        if ( v79 )
          std::_Ref_count_base::_Decref(v79);
        if ( v5 )
        {
          v70 = _Mtx_unlock(v4);
          if ( v70 )
            std::_Throw_C_error(v70);
        }
        return;
      }
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, __int128 *))(*(_QWORD *)v78 + 80LL))(
        v78,
        &v118);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, void **))(*(_QWORD *)v78 + 96LL))(
        v78,
        v129);
      v40 = v129;
      if ( v129[3] >= (void *)8 )
        v40 = (void **)v129[0];
      v123 = v129[2];
      *(_OWORD *)v81 = v118;
      v104 = (char *)v39 + 192;
      v105 = 0;
      v41 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)v39 + 192));
      if ( v41 )
        std::_Throw_C_error(v41);
      v105 = 1;
      std::wstring::wstring(v130, v81[0]);
      std::wstring::wstring(v131, v40);
      Src[2] = 0LL;
      Src[3] = (char *)7;
      LOWORD(Src[0]) = 0;
      v77 = 6;
      std::wstring::reserve(Src);
      std::wstring::append(Src, v130);
      std::wstring::append(Src, (void *)L":");
      v42 = std::wstring::append(Src, v131);
      v127 = *(_OWORD *)v42;
      v128 = *(_OWORD *)(v42 + 16);
      *(_QWORD *)(v42 + 16) = 0LL;
      *(_QWORD *)(v42 + 24) = 7LL;
      *(_WORD *)v42 = 0;
      std::wstring::_Tidy_deallocate(Src);
      v44 = (__int64 *)*((_QWORD *)v39 + 18);
      v45 = (__int64 *)v44[1];
      v46 = v44;
      if ( !*((_BYTE *)v45 + 25) )
      {
        do
        {
          v47 = &v127;
          if ( *((_QWORD *)&v128 + 1) >= 8uLL )
            v47 = (__int128 *)v127;
          v48 = v128;
          v124 = v128;
          v49 = v45 + 4;
          v50 = v45[6];
          if ( (unsigned __int64)v45[7] >= 8 )
            v49 = (_QWORD *)*v49;
          v51 = v45[6];
          if ( (unsigned __int64)v128 < v50 )
            v51 = v128;
          v52 = _o__wcsnicmp(v49, v47, v51);
          if ( v52 )
            v53 = v52;
          else
            v53 = v50 - v48;
          if ( v53 >= 0 )
          {
            v44 = v45;
            v45 = (__int64 *)*v45;
          }
          else
          {
            v45 = (__int64 *)v45[2];
          }
        }
        while ( !*((_BYTE *)v45 + 25) );
        v39 = v85;
        v46 = (__int64 *)*((_QWORD *)v85 + 18);
      }
      if ( v44 != v46 )
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                                 v43,
                                 &v127,
                                 v44 + 4) )
        {
LABEL_107:
          v54 = (__int64 *)*((_QWORD *)v39 + 18);
          std::wstring::_Tidy_deallocate((char **)&v127);
          std::wstring::_Tidy_deallocate(v131);
          std::wstring::_Tidy_deallocate(v130);
          v55 = _Mtx_unlock((Microsoft::Diagnostics::Tenant *)((char *)v39 + 192));
          if ( v55 )
            std::_Throw_C_error(v55);
          if ( v44 == v54 )
          {
            v64 = v82;
          }
          else
          {
            if ( *(_DWORD *)&CallbackContext > 5u )
            {
              v84 = (__int64)L"DevHealthMon";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                (int)&CallbackContext,
                (int)&dword_18033FABF,
                v56,
                v57,
                (const wchar_t **)&v84);
            }
            v106.m128i_i64[0] = (__int64)L"DevHealthMon";
            v106.m128i_i64[1] = 12LL;
            v107.m128i_i64[0] = (__int64)L"DHM";
            v107.m128i_i64[1] = 3LL;
            v108.m128i_i64[0] = (__int64)L"c0f78615e10840f6bc939f78eb3d2e48-2690f64f-9a66-4979-ae31-460672e14835-7254";
            v108.m128i_i64[1] = 74LL;
            v58 = v78;
            v59 = (char *)operator new(0x408uLL);
            v89 = v59;
            *((_DWORD *)v59 + 2) = 1;
            *((_DWORD *)v59 + 3) = 1;
            *(_QWORD *)v59 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
            v60 = v59 + 16;
            *(_QWORD *)&EventDescriptor.Id = v59 + 16;
            Microsoft::Diagnostics::ITriggerInst::ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)(v59 + 16), v58);
            *((_QWORD *)v59 + 2) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
            *((_QWORD *)v59 + 77) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
            Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
              (Microsoft::Diagnostics::ETWTriggerDef *)(v59 + 872),
              (struct Microsoft::Diagnostics::ETWTriggerInst *)((char *)v58 + 856));
            v59[1008] ^= (*((_BYTE *)v58 + 992) ^ v59[1008]) & 1;
            v59[1008] ^= (*((_BYTE *)v58 + 992) ^ v59[1008]) & 2;
            *((_QWORD *)v59 + 127) = *((_QWORD *)v58 + 125);
            v59[1024] = *((_BYTE *)v58 + 1008);
            v91 = v59 + 16;
            v92 = (std::_Ref_count_base *)v59;
            v132 = s_DevHealthMonGroupId;
            std::wstring::wstring(v133, &v106);
            std::wstring::wstring(v134, &v107);
            std::wstring::wstring(v135, &v108);
            v61 = (char *)operator new(0x80uLL);
            *(_QWORD *)&EventDescriptor.Id = v61;
            *((_DWORD *)v61 + 2) = 1;
            *((_DWORD *)v61 + 3) = 1;
            *(_QWORD *)v61 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
            Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo(v61 + 16, &v132);
            _InterlockedIncrement((volatile signed __int32 *)v61 + 2);
            *((_QWORD *)v60 + 68) = v62;
            v63 = (std::_Ref_count_base *)*((_QWORD *)v60 + 69);
            *((_QWORD *)v60 + 69) = v61;
            if ( v63 )
              std::_Ref_count_base::_Decref(v63);
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v61);
            std::wstring::_Tidy_deallocate(v135);
            std::wstring::_Tidy_deallocate(v134);
            std::wstring::_Tidy_deallocate(v133);
            LOWORD(v77) = 257;
            *(_WORD *)(v91 + 281) = 257;
            v64 = v82;
            Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(v82, (__int64)v76, 1);
            if ( v92 )
              std::_Ref_count_base::_Decref(v92);
            v5 = v87;
            v4 = v86;
          }
          std::wstring::_Tidy_deallocate((char **)v129);
          goto LABEL_120;
        }
        v46 = (__int64 *)*((_QWORD *)v39 + 18);
      }
      v44 = v46;
      goto LABEL_107;
    }
    v26 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78)
                   + 16);
    v27 = (void *)v26[2];
    if ( v26[3] >= 8uLL )
      v26 = (_QWORD *)*v26;
    v81[0] = v26;
    v81[1] = v27;
    v103 = *(_OWORD *)v81;
    v101 = v23 + 1280;
    v102 = 0;
    v28 = _Mtx_lock((_Mtx_t)(v23 + 1280));
    if ( v28 )
      std::_Throw_C_error(v28);
    v102 = 1;
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
      v23,
      &v93,
      &v103);
    if ( v93 == *(_QWORD *)v23 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
        v23 + 16,
        &v94,
        &v103);
      if ( v94 == *(_QWORD *)(v23 + 16) )
      {
        v36 = _Mtx_unlock((_Mtx_t)(v23 + 1280));
        if ( v36 )
          std::_Throw_C_error(v36);
        goto LABEL_77;
      }
      v33 = *(_QWORD *)(v94 + 64);
      v30 = *(_DWORD *)(v33 + 64);
      v31 = *(_DWORD *)(v33 + 68);
      *(_DWORD *)(v33 + 68) = v31 + 1;
      v115 = *(_OWORD *)&off_1802DCD30;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v33, &v115);
      v34 = _Mtx_unlock((_Mtx_t)(v23 + 1280));
      if ( v34 )
        std::_Throw_C_error(v34);
    }
    else
    {
      v29 = *(_QWORD *)(v93 + 64);
      v30 = *(_DWORD *)(v29 + 64);
      v31 = *(_DWORD *)(v29 + 68);
      *(_DWORD *)(v29 + 68) = v31 + 1;
      v114 = *(_OWORD *)&off_1802DCD30;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v29, &v114);
      v32 = _Mtx_unlock((_Mtx_t)(v23 + 1280));
      if ( v32 )
        std::_Throw_C_error(v32);
    }
    v35 = v78;
    *((_BYTE *)v78 + 593) |= 2u;
    *((_DWORD *)v35 + 146) = v30;
    *((_DWORD *)v35 + 147) = v31;
LABEL_77:
    v37 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78)
                   + 16);
    v38 = (void *)v37[2];
    if ( v37[3] >= 8uLL )
      v37 = (_QWORD *)*v37;
    v81[0] = v37;
    v81[1] = v38;
    v116 = *(_OWORD *)v81;
    Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v23, &v116, 0LL, 1LL);
    goto LABEL_80;
  }
  catch ( ... )
  {
    v71 = wil::ResultFromCaughtException(v7);
    v72 = v71;
    v73 = 13LL;
    if ( v76[0] )
    {
      v73 = (unsigned int)(v71 != -2147024882) + 10;
    }
    else if ( v71 == -2147024882 )
    {
      v73 = 12LL;
    }
    Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(v96, *((_QWORD *)v95 + 3), v73, v71);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x341,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v72,
      UserDataCount);
  }
}
