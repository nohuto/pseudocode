/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005AC50
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18005A8E0 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801D0DE0 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18022DE70 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180063C20 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180074870 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008ACC0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A0A10 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1728 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1788 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A18DC (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800A19AC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1A88 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7C4C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4860 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800CF82C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CF8DC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_1800CF8DC.c)
 *     ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5A50 (-IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800F6EA0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800F8B04 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100D58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18010F0C4 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F83C (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18013F21C (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18022D410 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180237BB0 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *a2)
{
  void **v4; // r14
  std::_Ref_count_base *v5; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef *v6; // rsi
  _DWORD *v7; // rbx
  _DWORD *v8; // rbx
  char v9; // cl
  __int64 v10; // r8
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // dx
  __int64 v13; // r8
  const struct std::nothrow_t *v14; // rdx
  int EventInformation; // ebx
  const struct std::nothrow_t *v16; // rdx
  __int64 *v17; // rsi
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // r14d
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v29; // rax
  int v30; // eax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  Microsoft::Diagnostics::Tenant *v33; // r13
  void **v34; // rbx
  struct _Mtx_internal_imp_t *v35; // rsi
  int v36; // eax
  __int64 v37; // rax
  const struct std::nothrow_t *v38; // rdx
  void *v39; // rcx
  _QWORD *v40; // rdi
  void **v41; // rax
  __int128 *v42; // rdx
  int v43; // esi
  _QWORD *v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // r8
  int v47; // eax
  int v48; // ebx
  _QWORD *v49; // rdx
  unsigned __int64 v50; // rdi
  __int128 *v51; // rcx
  int v52; // ebx
  unsigned __int64 v53; // r8
  int v54; // eax
  int v55; // ebx
  const struct std::nothrow_t *v56; // rdx
  void *v57; // rcx
  const struct std::nothrow_t *v58; // rdx
  void *v59; // rcx
  int v60; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v61; // rsi
  _DWORD *v62; // rdi
  char *v63; // rbx
  char *v64; // rdi
  std::_Ref_count_base *v65; // rcx
  struct Microsoft::Diagnostics::ETWTriggerInst *v66; // rbx
  Microsoft::Diagnostics::SettingsManager *v67; // rdi
  __int64 v68; // rax
  __int64 CachedGroupInfo; // rax
  const struct std::nothrow_t *v70; // rdx
  unsigned int v71; // eax
  unsigned int v72; // ebx
  __int64 v73; // r8
  int UserDataCount; // [rsp+20h] [rbp-538h]
  int UserDataCounta; // [rsp+20h] [rbp-538h]
  _BYTE v76[4]; // [rsp+30h] [rbp-528h] BYREF
  unsigned int v77; // [rsp+34h] [rbp-524h]
  struct Microsoft::Diagnostics::ETWTriggerInst *v78; // [rsp+38h] [rbp-520h]
  std::_Ref_count_base *v79; // [rsp+40h] [rbp-518h]
  char v80; // [rsp+48h] [rbp-510h]
  char v81; // [rsp+49h] [rbp-50Fh]
  char v82; // [rsp+4Ah] [rbp-50Eh]
  _DWORD v83[5]; // [rsp+4Ch] [rbp-50Ch] BYREF
  void *v84; // [rsp+60h] [rbp-4F8h]
  Microsoft::Diagnostics::Tenant *v85; // [rsp+68h] [rbp-4F0h] BYREF
  _DWORD *v86; // [rsp+70h] [rbp-4E8h] BYREF
  char *v87; // [rsp+78h] [rbp-4E0h]
  std::_Ref_count_base *v88; // [rsp+80h] [rbp-4D8h]
  int v89; // [rsp+88h] [rbp-4D0h]
  _DWORD *v90; // [rsp+90h] [rbp-4C8h]
  __int64 v91; // [rsp+98h] [rbp-4C0h] BYREF
  struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *v92; // [rsp+A0h] [rbp-4B8h]
  Microsoft::Diagnostics::ETWConsumer *v93; // [rsp+A8h] [rbp-4B0h]
  EVENT_DESCRIPTOR v94; // [rsp+B0h] [rbp-4A8h] BYREF
  char *v95; // [rsp+C0h] [rbp-498h] BYREF
  std::_Ref_count_base *v96; // [rsp+C8h] [rbp-490h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-488h] BYREF
  char *v98; // [rsp+E0h] [rbp-478h]
  _OWORD v99[3]; // [rsp+F0h] [rbp-468h] BYREF
  __int64 v100; // [rsp+120h] [rbp-438h]
  void *v101; // [rsp+128h] [rbp-430h]
  __int64 v102; // [rsp+130h] [rbp-428h]
  wchar_t *v103; // [rsp+140h] [rbp-418h]
  __int64 v104; // [rsp+148h] [rbp-410h]
  __int64 *v105; // [rsp+150h] [rbp-408h]
  char v106; // [rsp+158h] [rbp-400h]
  __int128 v107; // [rsp+160h] [rbp-3F8h] BYREF
  char *v108; // [rsp+170h] [rbp-3E8h]
  char v109; // [rsp+178h] [rbp-3E0h]
  __m128i v110; // [rsp+180h] [rbp-3D8h] BYREF
  __m128i v111; // [rsp+190h] [rbp-3C8h] BYREF
  __m128i v112; // [rsp+1A0h] [rbp-3B8h] BYREF
  void **v113; // [rsp+1B0h] [rbp-3A8h]
  void **v114; // [rsp+1B8h] [rbp-3A0h]
  void **v115; // [rsp+1C0h] [rbp-398h]
  void **v116; // [rsp+1C8h] [rbp-390h]
  __int64 v117; // [rsp+1D0h] [rbp-388h]
  __int64 v118; // [rsp+1D8h] [rbp-380h]
  _DWORD *v119; // [rsp+1E0h] [rbp-378h]
  __int64 v120; // [rsp+1E8h] [rbp-370h]
  unsigned __int64 v121; // [rsp+1F0h] [rbp-368h]
  void **v122; // [rsp+1F8h] [rbp-360h]
  unsigned __int64 v123; // [rsp+200h] [rbp-358h]
  __int128 v124; // [rsp+210h] [rbp-348h] BYREF
  __int128 v125; // [rsp+220h] [rbp-338h] BYREF
  __int128 v126; // [rsp+230h] [rbp-328h] BYREF
  __int128 v127; // [rsp+240h] [rbp-318h] BYREF
  __int128 v128; // [rsp+250h] [rbp-308h] BYREF
  __int128 v129; // [rsp+260h] [rbp-2F8h] BYREF
  __int128 v130; // [rsp+270h] [rbp-2E8h] BYREF
  void **v131; // [rsp+280h] [rbp-2D8h]
  void *v132; // [rsp+288h] [rbp-2D0h]
  __int128 v133; // [rsp+290h] [rbp-2C8h] BYREF
  __int128 *v134; // [rsp+2A0h] [rbp-2B8h]
  __int64 v135; // [rsp+2A8h] [rbp-2B0h]
  _QWORD *v136; // [rsp+2B0h] [rbp-2A8h]
  unsigned __int64 v137; // [rsp+2B8h] [rbp-2A0h]
  _QWORD *v138; // [rsp+2C0h] [rbp-298h]
  unsigned __int64 v139; // [rsp+2C8h] [rbp-290h]
  __int128 *v140; // [rsp+2D0h] [rbp-288h]
  __int64 v141; // [rsp+2D8h] [rbp-280h]
  char v142[8]; // [rsp+2E0h] [rbp-278h] BYREF
  std::_Ref_count_base *v143; // [rsp+2E8h] [rbp-270h]
  __int64 v144; // [rsp+2F0h] [rbp-268h]
  __int128 v145; // [rsp+2F8h] [rbp-260h] BYREF
  __int128 v146; // [rsp+308h] [rbp-250h]
  _QWORD Src[2]; // [rsp+318h] [rbp-240h] BYREF
  __int64 v148; // [rsp+328h] [rbp-230h]
  unsigned __int64 v149; // [rsp+330h] [rbp-228h]
  _QWORD v150[3]; // [rsp+338h] [rbp-220h] BYREF
  unsigned __int64 v151; // [rsp+350h] [rbp-208h]
  _QWORD v152[3]; // [rsp+358h] [rbp-200h] BYREF
  unsigned __int64 v153; // [rsp+370h] [rbp-1E8h]
  __int128 v154; // [rsp+380h] [rbp-1D8h]
  __int128 v155; // [rsp+390h] [rbp-1C8h] BYREF
  __int128 v156; // [rsp+3A0h] [rbp-1B8h]
  __int128 v157; // [rsp+3B0h] [rbp-1A8h] BYREF
  __int128 v158; // [rsp+3C0h] [rbp-198h]
  __int128 v159; // [rsp+3D0h] [rbp-188h] BYREF
  __int128 v160; // [rsp+3E0h] [rbp-178h]
  void *v161[4]; // [rsp+3F0h] [rbp-168h] BYREF
  __int16 v162; // [rsp+410h] [rbp-148h]
  __int16 v163; // [rsp+412h] [rbp-146h]
  __int64 v164; // [rsp+414h] [rbp-144h]
  __int16 v165; // [rsp+41Ch] [rbp-13Ch]
  __int128 v166; // [rsp+420h] [rbp-138h]
  int v167; // [rsp+430h] [rbp-128h]
  _BYTE v168[144]; // [rsp+440h] [rbp-118h] BYREF
  void *UserData; // [rsp+4D0h] [rbp-88h] BYREF
  int v170; // [rsp+4D8h] [rbp-80h]
  int v171; // [rsp+4DCh] [rbp-7Ch]
  void *v172; // [rsp+4E0h] [rbp-78h]
  int v173; // [rsp+4E8h] [rbp-70h]
  int v174; // [rsp+4ECh] [rbp-6Ch]
  void *v175; // [rsp+4F0h] [rbp-68h] BYREF
  int v176; // [rsp+4F8h] [rbp-60h]
  int v177; // [rsp+4FCh] [rbp-5Ch]
  void *v178; // [rsp+500h] [rbp-58h]
  int v179; // [rsp+508h] [rbp-50h]
  int v180; // [rsp+50Ch] [rbp-4Ch]
  const wchar_t *v181; // [rsp+510h] [rbp-48h]
  __int64 v182; // [rsp+518h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  try
  {
    v93 = this;
    v92 = a2;
    v4 = 0LL;
    v77 = 0;
    v76[0] = 0;
    v5 = (std::_Ref_count_base *)*((_QWORD *)a2 + 3);
    if ( *((_QWORD *)v5 + 3) == __PAIR64__(
                                  *(unsigned int *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2,
                                  832560233)
      && *((_DWORD *)v5 + 8) == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
      && *((_DWORD *)v5 + 9) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038A278 & 1) != 0 && (qword_18038A280 & 1) == qword_18038A280 )
      {
        *(_DWORD *)&v94.Id = 184549376;
        *(_DWORD *)&v94.Level = 4;
        v94.Keyword = 1LL;
        UserData = off_18038A270;
        v170 = *(unsigned __int16 *)off_18038A270;
        v171 = 2;
        v172 = &unk_18033DACD;
        v173 = 37;
        v174 = 1;
        v77 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &v94, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( !*(_WORD *)a2 )
      {
        v103 = word_1802F2BE8;
        v104 = 0LL;
        v124 = (unsigned __int64)word_1802F2BE8;
        *(_QWORD *)&v83[1] = word_1802F2BE8;
        *(_QWORD *)&v83[3] = 0LL;
        v125 = (unsigned __int64)word_1802F2BE8;
        v6 = (const struct Microsoft::Diagnostics::ETWTriggerDef *)Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                                     v168,
                                                                     &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
                                                                     &v125,
                                                                     &v124);
        v7 = operator new(0x408uLL);
        v86 = v7;
        v7[2] = 1;
        v7[3] = 1;
        *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
        Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v7 + 4), v6);
        v95 = (char *)(v7 + 4);
        v96 = (std::_Ref_count_base *)v7;
        Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v168);
        *((_BYTE *)v7 + 609) |= 0x10u;
        *((_BYTE *)v7 + 608) &= ~0x40u;
        Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable((_DWORD)this, (unsigned int)&v95, 0, 0, 0, 0LL);
        v5 = v96;
        if ( v96 )
          std::_Ref_count_base::_Decref(v96);
      }
      return;
    }
    if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
      return;
    v8 = operator new(0x408uLL);
    v86 = v8;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v8 + 4));
    v78 = (struct Microsoft::Diagnostics::ETWTriggerInst *)(v8 + 4);
    v79 = (std::_Ref_count_base *)v8;
    v9 = 0;
    if ( *(_WORD *)a2 == 1 )
      v9 = 32;
    *((_BYTE *)v8 + 608) = v8[152] & 0xDF | v9;
    *((_DWORD *)v78 + 68) = *((_DWORD *)a2 + 8);
    v10 = *((_QWORD *)a2 + 3);
    if ( *(_BYTE *)(v10 + 43) != 11 )
    {
      v11 = 0;
      v12 = *(_WORD *)(v10 + 84);
      if ( !v12 )
      {
LABEL_21:
        v80 = 0;
        *((_BYTE *)v78 + 945) = 0;
        goto LABEL_23;
      }
      v13 = *(_QWORD *)(v10 + 88);
      while ( *(_WORD *)(v13 + 16LL * v11 + 2) != 11 )
      {
        if ( ++v11 >= v12 )
          goto LABEL_21;
      }
    }
    v81 = 1;
    *((_BYTE *)v78 + 945) = 1;
LABEL_23:
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 81, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v99, 0, sizeof(v99));
    v100 = 0LL;
    v101 = 0LL;
    v102 = 0LL;
    v117 = 0LL;
    v84 = 0LL;
    v83[0] = 0;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 81,
                         *((struct _EVENT_RECORD **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v99,
                         (__int64)v83);
    if ( EventInformation < 0 )
    {
      if ( v83[0] != 1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x2D1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)EventInformation,
          UserDataCounta);
        Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
          this,
          *((_QWORD *)a2 + 3),
          v83[0],
          (unsigned int)EventInformation);
      }
      if ( v84 )
        operator delete(v84, v14);
      if ( v101 )
        operator delete(v101, v14);
      v5 = v79;
      if ( v79 )
        std::_Ref_count_base::_Decref(v79);
      return;
    }
    Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
      v78,
      *((const struct _EVENT_RECORD **)a2 + 3),
      (const struct Performance::TdhTools::CEventInformation *)v99,
      *((_BYTE *)this + 80));
    if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v78) )
    {
      if ( v84 )
        operator delete(v84, v16);
      if ( v101 )
        operator delete(v101, v16);
      v5 = v79;
      if ( v79 )
        std::_Ref_count_base::_Decref(v79);
      return;
    }
    v17 = (__int64 *)*((_QWORD *)&xmmword_180392DC0 + 1);
    v18 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78)
                   + 16);
    v19 = v18[2];
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    *(_QWORD *)&v83[1] = v18;
    *(_QWORD *)&v83[3] = v19;
    v126 = *(_OWORD *)&v83[1];
    if ( !(unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(v17, &v126) )
    {
LABEL_61:
      v82 = 0;
      if ( ((_QWORD)xmmword_180392630 - qword_180392628) / 48LL )
      {
        v164 = 0LL;
        v165 = 0;
        v166 = 0LL;
        v167 = 0;
        LOWORD(v77) = 1;
        v163 = 1;
        BYTE1(v77) = *(_BYTE *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78)
                              + 48);
        v162 = v77;
      }
      v85 = 0LL;
      v130 = *(_OWORD *)&off_1802E7EA0;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180392DC0, &v130, &v85) < 0 )
        goto LABEL_127;
      v33 = v85;
      if ( !Microsoft::Diagnostics::Tenant::IsEnabled(v85) )
        goto LABEL_127;
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, __int128 *))(*(_QWORD *)v78 + 80LL))(
        v78,
        &v133);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, void **))(*(_QWORD *)v78 + 96LL))(
        v78,
        v161);
      v34 = v161;
      if ( v161[3] >= (void *)8 )
        v34 = (void **)v161[0];
      v131 = v34;
      v132 = v161[2];
      *(_OWORD *)&v83[1] = v133;
      v35 = (Microsoft::Diagnostics::Tenant *)((char *)v33 + 192);
      v108 = (char *)v33 + 192;
      v109 = 0;
      v36 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)v33 + 192));
      if ( v36 )
        std::_Throw_C_error(v36);
      v109 = 1;
      std::wstring::wstring(v150, *(void **)&v83[1]);
      std::wstring::wstring(v152, v34);
      v148 = 0LL;
      v149 = 7LL;
      LOWORD(Src[0]) = 0;
      v77 = 6;
      std::wstring::reserve(Src);
      std::wstring::append(Src, v150);
      std::wstring::append(Src, (void *)L":");
      v37 = std::wstring::append(Src, v152);
      v145 = *(_OWORD *)v37;
      v146 = *(_OWORD *)(v37 + 16);
      *(_QWORD *)(v37 + 16) = 0LL;
      *(_QWORD *)(v37 + 24) = 7LL;
      *(_WORD *)v37 = 0;
      v77 = 10;
      if ( v149 >= 8 )
      {
        v38 = (const struct std::nothrow_t *)(2 * v149 + 2);
        v39 = (void *)Src[0];
        if ( (unsigned __int64)v38 >= 0x1000 )
        {
          v38 = (const struct std::nothrow_t *)(2 * v149 + 41);
          v39 = *(void **)(Src[0] - 8LL);
          if ( (unsigned __int64)(Src[0] - (_QWORD)v39 - 8LL) > 0x1F )
            goto LABEL_105;
        }
        operator delete(v39, v38);
      }
      v148 = 0LL;
      v149 = 7LL;
      LOWORD(Src[0]) = 0;
      v4 = (void **)*((_QWORD *)v33 + 18);
      v40 = v4[1];
      v41 = v4;
      if ( !*((_BYTE *)v40 + 25) )
      {
        do
        {
          v42 = &v145;
          if ( *((_QWORD *)&v146 + 1) >= 8uLL )
            v42 = (__int128 *)v145;
          v134 = v42;
          v43 = v146;
          v135 = v146;
          v44 = v40 + 4;
          v45 = v40[6];
          if ( v40[7] >= 8uLL )
            v44 = (_QWORD *)*v44;
          v136 = v44;
          v137 = v45;
          v120 = v146;
          v121 = v45;
          v46 = v45;
          if ( (unsigned __int64)v146 < v45 )
            v46 = v146;
          v47 = _o__wcsnicmp(v44, v42, v46);
          if ( v47 )
            v48 = v47;
          else
            v48 = v45 - v43;
          if ( v48 >= 0 )
          {
            v4 = (void **)v40;
            v40 = (_QWORD *)*v40;
          }
          else
          {
            v40 = (_QWORD *)v40[2];
          }
        }
        while ( !*((_BYTE *)v40 + 25) );
        v41 = (void **)*((_QWORD *)v33 + 18);
        v35 = (Microsoft::Diagnostics::Tenant *)((char *)v33 + 192);
      }
      v122 = v41;
      if ( v4 != v41 )
      {
        v49 = v4 + 4;
        v50 = (unsigned __int64)v4[6];
        if ( (unsigned __int64)v4[7] >= 8 )
          v49 = (_QWORD *)*v49;
        v138 = v49;
        v139 = v50;
        v51 = &v145;
        if ( *((_QWORD *)&v146 + 1) >= 8uLL )
          v51 = (__int128 *)v145;
        v140 = v51;
        v52 = v146;
        v141 = v146;
        v123 = v50;
        v144 = v146;
        v53 = v146;
        if ( v50 < (unsigned __int64)v146 )
          v53 = v50;
        v54 = _o__wcsnicmp(v51, v49, v53);
        if ( v54 )
          v55 = v54;
        else
          v55 = v52 - v50;
        if ( v55 >= 0 )
        {
          v113 = v4;
          goto LABEL_102;
        }
        v41 = (void **)*((_QWORD *)v33 + 18);
      }
      v114 = v41;
      v4 = v41;
LABEL_102:
      v116 = v4;
      v34 = (void **)*((_QWORD *)v33 + 18);
      v115 = v34;
      if ( *((_QWORD *)&v146 + 1) < 8uLL )
      {
LABEL_107:
        *(_QWORD *)&v146 = 0LL;
        *((_QWORD *)&v146 + 1) = 7LL;
        LOWORD(v145) = 0;
        if ( v153 >= 8 )
        {
          v56 = (const struct std::nothrow_t *)(2 * v153 + 2);
          v57 = (void *)v152[0];
          if ( (unsigned __int64)v56 >= 0x1000 )
          {
            v56 = (const struct std::nothrow_t *)(2 * v153 + 41);
            v57 = *(void **)(v152[0] - 8LL);
            if ( (unsigned __int64)(v152[0] - (_QWORD)v57 - 8LL) > 0x1F )
              _o__invalid_parameter_noinfo_noreturn(v57, v56);
          }
          operator delete(v57, v56);
        }
        v152[2] = 0LL;
        v153 = 7LL;
        LOWORD(v152[0]) = 0;
        if ( v151 >= 8 )
        {
          v58 = (const struct std::nothrow_t *)(2 * v151 + 2);
          v59 = (void *)v150[0];
          if ( (unsigned __int64)v58 >= 0x1000 )
          {
            v58 = (const struct std::nothrow_t *)(2 * v151 + 41);
            v59 = *(void **)(v150[0] - 8LL);
            if ( (unsigned __int64)(v150[0] - (_QWORD)v59 - 8LL) > 0x1F )
              _o__invalid_parameter_noinfo_noreturn(v59, v58);
          }
          operator delete(v59, v58);
        }
        v150[2] = 0LL;
        v151 = 7LL;
        LOWORD(v150[0]) = 0;
        v60 = _Mtx_unlock(v35);
        if ( v60 )
          std::_Throw_C_error(v60);
        if ( v4 != v34 )
        {
          if ( *(_DWORD *)&CallbackContext > 5u )
          {
            v181 = L"DevHealthMon";
            v182 = 26LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0LL;
            v175 = off_18038A270;
            v176 = *(unsigned __int16 *)off_18038A270;
            v177 = 2;
            v178 = &unk_18033DA7A;
            v179 = 71;
            v180 = 1;
            LODWORD(v90) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v175);
          }
          v110.m128i_i64[0] = (__int64)L"DevHealthMon";
          v110.m128i_i64[1] = 12LL;
          v111.m128i_i64[0] = (__int64)L"DHM";
          v111.m128i_i64[1] = 3LL;
          v112.m128i_i64[0] = (__int64)L"c0f78615e10840f6bc939f78eb3d2e48-2690f64f-9a66-4979-ae31-460672e14835-7254";
          v112.m128i_i64[1] = 74LL;
          v61 = v78;
          v62 = operator new(0x408uLL);
          v90 = v62;
          v62[2] = 1;
          v62[3] = 1;
          *(_QWORD *)v62 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
          v63 = (char *)(v62 + 4);
          v98 = (char *)(v62 + 4);
          Microsoft::Diagnostics::ITriggerInst::ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)(v62 + 4), v61);
          *((_QWORD *)v62 + 2) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
          *((_QWORD *)v62 + 77) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
          Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
            (Microsoft::Diagnostics::ETWTriggerDef *)(v62 + 218),
            (struct Microsoft::Diagnostics::ETWTriggerInst *)((char *)v61 + 856));
          *((_BYTE *)v62 + 1008) ^= (*((_BYTE *)v61 + 992) ^ *((_BYTE *)v62 + 1008)) & 1;
          *((_BYTE *)v62 + 1008) ^= (*((_BYTE *)v61 + 992) ^ *((_BYTE *)v62 + 1008)) & 2;
          *((_QWORD *)v62 + 127) = *((_QWORD *)v61 + 125);
          *((_BYTE *)v62 + 1024) = *((_BYTE *)v61 + 1008);
          v87 = (char *)(v62 + 4);
          v88 = (std::_Ref_count_base *)v62;
          v154 = s_DevHealthMonGroupId;
          std::wstring::wstring(&v155, &v110);
          std::wstring::wstring(&v157, &v111);
          std::wstring::wstring(&v159, &v112);
          v64 = (char *)operator new(0x80uLL);
          v98 = v64;
          *((_DWORD *)v64 + 2) = 1;
          *((_DWORD *)v64 + 3) = 1;
          *(_QWORD *)v64 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
          *((_OWORD *)v64 + 1) = v154;
          *((_QWORD *)v64 + 6) = 0LL;
          *((_QWORD *)v64 + 7) = 0LL;
          *((_OWORD *)v64 + 2) = v155;
          *((_OWORD *)v64 + 3) = v156;
          *(_QWORD *)&v156 = 0LL;
          *((_QWORD *)&v156 + 1) = 7LL;
          LOWORD(v155) = 0;
          *((_QWORD *)v64 + 10) = 0LL;
          *((_QWORD *)v64 + 11) = 0LL;
          *((_OWORD *)v64 + 4) = v157;
          *((_OWORD *)v64 + 5) = v158;
          *(_QWORD *)&v158 = 0LL;
          *((_QWORD *)&v158 + 1) = 7LL;
          LOWORD(v157) = 0;
          *((_QWORD *)v64 + 14) = 0LL;
          *((_QWORD *)v64 + 15) = 0LL;
          *((_OWORD *)v64 + 6) = v159;
          *((_OWORD *)v64 + 7) = v160;
          *(_QWORD *)&v160 = 0LL;
          *((_QWORD *)&v160 + 1) = 7LL;
          LOWORD(v159) = 0;
          _InterlockedIncrement((volatile signed __int32 *)v64 + 2);
          *((_QWORD *)v63 + 68) = v64 + 16;
          v65 = (std::_Ref_count_base *)*((_QWORD *)v63 + 69);
          *((_QWORD *)v63 + 69) = v64;
          if ( v65 )
            std::_Ref_count_base::_Decref(v65);
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v64);
          std::wstring::_Tidy_deallocate((char **)&v159);
          std::wstring::_Tidy_deallocate((char **)&v157);
          std::wstring::_Tidy_deallocate((char **)&v155);
          LOWORD(v77) = 257;
          *(_WORD *)(v87 + 281) = 257;
          Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)v76, 1);
          if ( v88 )
            std::_Ref_count_base::_Decref(v88);
        }
        std::wstring::_Tidy_deallocate((char **)v161);
LABEL_127:
        v66 = v78;
        v67 = qword_180392CE8;
        v68 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 64LL))(v78);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(v67, v142, v68);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((char *)v66 + 544, CachedGroupInfo);
        if ( v143 )
          std::_Ref_count_base::_Decref(v143);
        Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)v76, 0);
        if ( v84 )
          operator delete(v84, v70);
        if ( v101 )
          operator delete(v101, v70);
        v5 = v79;
        if ( v79 )
          std::_Ref_count_base::_Decref(v79);
        return;
      }
      v38 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v146 + 1) + 2);
      v39 = (void *)v145;
      if ( (unsigned __int64)v38 < 0x1000
        || (v38 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v146 + 1) + 41),
            v39 = *(void **)(v145 - 8),
            (unsigned __int64)(v145 - (_QWORD)v39 - 8) <= 0x1F) )
      {
LABEL_106:
        operator delete(v39, v38);
        goto LABEL_107;
      }
LABEL_105:
      _o__invalid_parameter_noinfo_noreturn(v39, v38);
      goto LABEL_106;
    }
    v20 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78)
                   + 16);
    v21 = v20[2];
    if ( v20[3] >= 8uLL )
      v20 = (_QWORD *)*v20;
    *(_QWORD *)&v83[1] = v20;
    *(_QWORD *)&v83[3] = v21;
    v107 = *(_OWORD *)&v83[1];
    v105 = v17 + 160;
    v106 = 0;
    v22 = _Mtx_lock((_Mtx_t)(v17 + 160));
    if ( v22 )
      std::_Throw_C_error(v22);
    v106 = 1;
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
      v17,
      &v91,
      &v107);
    v118 = *v17;
    if ( v91 == v118 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
        v17 + 2,
        &v86,
        &v107);
      v119 = (_DWORD *)v17[2];
      if ( v86 == v119 )
      {
        v30 = _Mtx_unlock((_Mtx_t)(v17 + 160));
        if ( v30 )
          std::_Throw_C_error(v30);
        goto LABEL_58;
      }
      v27 = *((_QWORD *)v86 + 8);
      v24 = *(_DWORD *)(v27 + 64);
      v25 = *(_DWORD *)(v27 + 68);
      *(_DWORD *)(v27 + 68) = v25 + 1;
      v128 = *(_OWORD *)&off_1802DAD30;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v27, &v128);
      v28 = _Mtx_unlock((_Mtx_t)(v17 + 160));
      if ( v28 )
        std::_Throw_C_error(v28);
    }
    else
    {
      v23 = *(_QWORD *)(v91 + 64);
      v24 = *(_DWORD *)(v23 + 64);
      v25 = *(_DWORD *)(v23 + 68);
      *(_DWORD *)(v23 + 68) = v25 + 1;
      v127 = *(_OWORD *)&off_1802DAD30;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v23, &v127);
      v26 = _Mtx_unlock((_Mtx_t)(v17 + 160));
      if ( v26 )
        std::_Throw_C_error(v26);
    }
    v29 = v78;
    *((_BYTE *)v78 + 593) |= 2u;
    *((_DWORD *)v29 + 146) = v24;
    *((_DWORD *)v29 + 147) = v25;
    v4 = 0LL;
LABEL_58:
    v89 = 0;
    v31 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v78 + 56LL))(v78)
                   + 16);
    v32 = v31[2];
    if ( v31[3] >= 8uLL )
      v31 = (_QWORD *)*v31;
    *(_QWORD *)&v83[1] = v31;
    *(_QWORD *)&v83[3] = v32;
    v129 = *(_OWORD *)&v83[1];
    Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v17, &v129, 0LL, 1LL);
    goto LABEL_61;
  }
  catch ( ... )
  {
    v71 = wil::ResultFromCaughtException(v5);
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
    Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(v93, *((_QWORD *)v92 + 3), v73, v71);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x337,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v72,
      UserDataCount);
  }
}
