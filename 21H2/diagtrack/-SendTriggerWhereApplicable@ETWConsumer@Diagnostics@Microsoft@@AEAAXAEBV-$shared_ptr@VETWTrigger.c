/*
 * XREFs of ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18022E740
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005ACF0 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022BFCC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022D8A0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F30 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002616C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18003EF24 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A7AD8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BFB28 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800CF63C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180106B58 (-Input@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18011C378 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801234B0 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180134C28 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144BD4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B66D8 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3,
        char a4,
        char a5,
        unsigned __int64 a6)
{
  unsigned __int8 v10; // di
  __int64 v11; // r12
  __int64 v12; // rax
  _QWORD *v13; // rcx
  Microsoft::Diagnostics::AppIdMetadata *v14; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v15; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v16; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v17; // rax
  Microsoft::Diagnostics::WerUploadTimesMetadata *v18; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v19; // rax
  __int64 v20; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v21; // rdx
  volatile signed __int32 *v22; // rax
  char v23; // cl
  const struct Microsoft::Diagnostics::ITriggerInst *v24; // rdx
  volatile signed __int32 *v25; // rax
  int Tenant; // eax
  __int64 v27; // rsi
  char *v28; // r9
  __int64 v29; // rcx
  const wchar_t *v30; // rax
  wchar_t v31; // dx
  signed __int64 v32; // r9
  bool v33; // cc
  wchar_t v34; // dx
  const struct Microsoft::Diagnostics::ITriggerInst *v35; // rdi
  HANDLE CurrentThread; // rax
  __int64 v37; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v38; // rdx
  volatile signed __int32 *v39; // rax
  char v40; // di
  const struct Microsoft::Diagnostics::ITriggerInst *v41; // rcx
  _QWORD *v42; // rdi
  _QWORD *v43; // rax
  __int64 v44; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v45; // rsi
  unsigned __int64 v46; // rdi
  int v47; // eax
  int v48; // eax
  __int64 v49; // rbx
  int v50; // eax
  int v51; // eax
  char v52[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v53; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v54; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 CycleTime; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v56; // [rsp+48h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v58; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v59; // [rsp+68h] [rbp-98h]
  const struct Microsoft::Diagnostics::ITriggerInst *v60; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v61; // [rsp+78h] [rbp-88h]
  const struct Microsoft::Diagnostics::ITriggerInst *v62; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v63; // [rsp+88h] [rbp-78h]
  _QWORD v64[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v65; // [rsp+A0h] [rbp-60h] BYREF
  void *UserData; // [rsp+B0h] [rbp-50h] BYREF
  int v67; // [rsp+B8h] [rbp-48h]
  int v68; // [rsp+BCh] [rbp-44h]
  void *v69; // [rsp+C0h] [rbp-40h]
  int v70; // [rsp+C8h] [rbp-38h]
  int v71; // [rsp+CCh] [rbp-34h]
  _DWORD *v72; // [rsp+D0h] [rbp-30h]
  __int64 v73; // [rsp+D8h] [rbp-28h]
  _QWORD *v74; // [rsp+E0h] [rbp-20h]
  _DWORD v75[2]; // [rsp+E8h] [rbp-18h] BYREF
  int *v76; // [rsp+F0h] [rbp-10h]
  __int64 v77; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( !a5 )
    goto LABEL_27;
  v10 = a4 || a3 || (*((_BYTE *)*a2 + 593) & 0x10) != 0;
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_18038C240 & 0x80u) != 0LL
    && (qword_18038C248 & 0x80) == qword_18038C248 )
  {
    v53 = v10;
    v11 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2)
                    + 32);
    v12 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
    v13 = (_QWORD *)(v12 + 16);
    if ( *(_QWORD *)(v12 + 40) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v76 = &v53;
    v77 = 4LL;
    v72 = v75;
    v73 = 2LL;
    v74 = v13;
    v75[0] = (unsigned __int16)(2 * v11);
    v75[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 128LL;
    UserData = off_18038C238;
    v67 = *(unsigned __int16 *)off_18038C238;
    v68 = 2;
    v69 = &unk_18033FA30;
    v70 = 64;
    v71 = 1;
    v56 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(xmmword_180394E50, v10, a2) )
  {
LABEL_27:
    if ( a4 )
    {
      v14 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)*(&xmmword_180394D70 + 1) + 8);
      v15 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v14, v15) )
        Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v14, *a2);
      v16 = xmmword_180394DC0;
      v17 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v16, v17) )
        Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(v16, *a2);
      v18 = (Microsoft::Diagnostics::WerUploadTimesMetadata *)*((_QWORD *)*(&xmmword_180394D70 + 1) + 9);
      v19 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
      if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v18, v19) )
        Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(v18, *a2);
      v20 = xmmword_180394D30 + 264;
      v21 = *a2;
      v22 = (volatile signed __int32 *)a2[1];
      if ( v22 )
      {
        _InterlockedIncrement(v22 + 2);
        v22 = (volatile signed __int32 *)a2[1];
      }
      v58 = v21;
      v59 = (std::_Ref_count_base *)v22;
      Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v20, &v58);
      if ( v59 )
        std::_Ref_count_base::_Decref(v59);
    }
    if ( a3 || (v23 = *((_BYTE *)*a2 + 593), (v23 & 0x10) != 0) && (v23 & 0x20) == 0 )
    {
      v24 = *a2;
      if ( *((char *)*a2 + 593) >= 0 )
      {
        v54 = 0LL;
        v65 = *(_OWORD *)&off_1802E9E80;
        Tenant = Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180394DE0, &v65, &v54);
        if ( Tenant < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1671LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)Tenant);
        v27 = xmmword_180394D30 + 104;
        if ( v54 )
        {
          v28 = (char *)*a2 + 328;
          v29 = *((_QWORD *)*a2 + 43);
          if ( *((_QWORD *)*a2 + 44) >= 8uLL )
            v28 = *(char **)v28;
          if ( v29 == 7 )
          {
            v30 = L"P-WDATP";
            v31 = *(_WORD *)v28;
            if ( *(_WORD *)v28 >= aPWdatp[0] )
            {
              v32 = v28 - (char *)L"P-WDATP";
              v33 = v31 <= aPWdatp[0];
              while ( v33 )
              {
                if ( v29 == 1 )
                {
                  v27 = *(_QWORD *)(v54 + 696);
                  break;
                }
                --v29;
                v34 = *(const wchar_t *)((char *)++v30 + v32);
                v33 = v34 <= *v30;
                if ( v34 < *v30 )
                  break;
              }
            }
          }
        }
        v35 = *a2;
        CurrentThread = GetCurrentThread();
        CycleTime = 0LL;
        QueryThreadCycleTime(CurrentThread, &CycleTime);
        if ( a6 && CycleTime && CycleTime > a6 )
          v37 = CycleTime - a6;
        else
          v37 = 0LL;
        *((_QWORD *)v35 + 106) = v37;
        v38 = *a2;
        v39 = (volatile signed __int32 *)a2[1];
        if ( v39 )
        {
          _InterlockedIncrement(v39 + 2);
          v39 = (volatile signed __int32 *)a2[1];
        }
        v62 = v38;
        v63 = (std::_Ref_count_base *)v39;
        v40 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v27, &v62);
        if ( v63 )
          std::_Ref_count_base::_Decref(v63);
        if ( v40 )
        {
          v41 = *a2;
          if ( (*((_BYTE *)*a2 + 593) & 2) != 0 )
          {
            v42 = (_QWORD *)*((_QWORD *)&xmmword_180394DE0 + 1);
            v43 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v41 + 56LL))(v41)
                           + 16);
            v44 = v43[2];
            if ( v43[3] >= 8uLL )
              v43 = (_QWORD *)*v43;
            v64[0] = v43;
            v64[1] = v44;
            Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v42, (__int64)v64, 1u, 1u);
            v41 = *a2;
          }
          v45 = xmmword_180394DC0;
          v46 = *((_QWORD *)v41 + 106);
          if ( v46 )
          {
            v47 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_180394DC0 + 1016));
            if ( v47 )
            {
              std::_Throw_C_error(v47);
              __debugbreak();
            }
            Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input((__int64)v45 + 1096, v46);
            v48 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v45 + 1016));
            if ( v48 )
              std::_Throw_C_error(v48);
          }
        }
        else
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, char *))(*(_QWORD *)*a2 + 8LL))(
                           *a2,
                           v52) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
          v49 = *(_QWORD *)(a1 + 24);
          v50 = _Mtx_lock((_Mtx_t)(v49 + 56));
          if ( v50 )
          {
            std::_Throw_C_error(v50);
            __debugbreak();
          }
          ++*(_DWORD *)(v49 + 176);
          v51 = _Mtx_unlock((_Mtx_t)(v49 + 56));
          if ( v51 )
            std::_Throw_C_error(v51);
        }
      }
      else
      {
        v25 = (volatile signed __int32 *)a2[1];
        if ( v25 )
        {
          _InterlockedIncrement(v25 + 2);
          v25 = (volatile signed __int32 *)a2[1];
        }
        v60 = v24;
        v61 = (std::_Ref_count_base *)v25;
        Microsoft::Diagnostics::TriggerAggregator::AddTrigger(a1 + 2008, (_FILETIME *)&v60);
        if ( v61 )
          std::_Ref_count_base::_Decref(v61);
      }
    }
  }
}
