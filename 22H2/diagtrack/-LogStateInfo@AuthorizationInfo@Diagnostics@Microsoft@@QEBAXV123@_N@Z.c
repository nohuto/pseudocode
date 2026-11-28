/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801992F4
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18005A9D0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2A30 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A642C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A71E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180120670 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18013232C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18013A3A0 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016B2AC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x180198F50 (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019C16C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(_BYTE *a1, unsigned int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  int *v7; // rax
  int v8; // eax
  int v9; // eax
  char v10; // di
  int DwordAsBool; // eax
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  int *v16; // rax
  int v17; // eax
  __int64 v18; // r8
  char v19[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+58h] [rbp-B0h] BYREF
  char v21[16]; // [rsp+68h] [rbp-A0h] BYREF
  char *v22[127]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v23[3]; // [rsp+470h] [rbp+368h] BYREF
  char *v24[28]; // [rsp+4A8h] [rbp+3A0h] BYREF
  char *v25[35]; // [rsp+588h] [rbp+480h] BYREF
  __int16 v26; // [rsp+6A1h] [rbp+599h]
  __int128 v27; // [rsp+950h] [rbp+848h]
  _OWORD v28[3]; // [rsp+980h] [rbp+878h] BYREF
  __m128i v29; // [rsp+9B8h] [rbp+8B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9F0h] [rbp+8E8h]

  v19[0] = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  v20.m128i_i64[0] = (__int64)v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v20.m128i_i64[1] = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v22,
    (__int64)&v20,
    16779264LL,
    0x800000000000LL,
    0,
    0,
    1);
  v20.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v20.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = *a1 & 1;
  v20.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v20.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 2) != 0;
  v20.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v20.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 4) != 0;
  v20.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v20.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 8) != 0;
  v20.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v20.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 0x10) != 0;
  v20.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v20.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 0x20) != 0;
  v20.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v20.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 0x80) != 0;
  v20.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v20.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 0x400) != 0;
  v20.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v20.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  *(_DWORD *)v21 = a2;
  v20.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v20.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v22, v23, &v20, v21);
  v19[0] = (*(_DWORD *)a1 & 0x1000) == 0;
  v20.m128i_i64[0] = (__int64)L"IsProcessorMode";
  v20.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v19[0] = (*(_DWORD *)a1 & 0x2000) != 0;
  v20.m128i_i64[0] = (__int64)L"IsProcessorModeUndetermined";
  v20.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v22, v23, &v20, v19);
  v20 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v21,
         (__int64)&v20);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      389LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  v9 = *(_DWORD *)a1 & 0x1000;
  v10 = v9 == 0;
  v19[0] = v9 == 0;
  if ( (*(_DWORD *)a1 & 0x2000) != 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180332390);
  }
  else
  {
    if ( (a2 & 0x1000) != 0 && !v9 )
      goto LABEL_18;
    if ( (a2 & 0x2000) != 0 && !v9 )
    {
      v21[0] = 1;
      v20 = *(__m128i *)&off_1802E5A20;
      v29 = *(__m128i *)&off_1802E5A10;
      DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                      HKEY_LOCAL_MACHINE,
                      (__int128 *)v29.m128i_i8,
                      (__int128 *)v20.m128i_i8,
                      (bool *)v21);
      if ( DwordAsBool < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          412LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)DwordAsBool);
      if ( v21[0] )
LABEL_18:
        Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
    }
  }
  if ( (((unsigned __int8)(a2 >> 12) ^ (unsigned __int8)(*(_DWORD *)a1 >> 12)) & 1) != 0
    || (v12 = 0, (((unsigned __int8)(a2 >> 13) ^ (unsigned __int8)(*(_DWORD *)a1 >> 13)) & 1) != 0) )
  {
    v12 = 1;
  }
  if ( a2 && v12 )
  {
    v29 = off_1802E5A30;
    v20 = *(__m128i *)&off_1802E5A10;
    *(_DWORD *)v21 = 0;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v24,
      (unsigned int)v21,
      (unsigned int)&v20,
      (unsigned int)&v29,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24) != 1 )
    {
      v20.m128i_i64[0] = (__int64)L"DPSWTransitionEvent_0";
      v20.m128i_i64[1] = 21LL;
      v29 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v25,
        (__int64)&v29,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v27 = s_microsoftPartnerGroupId;
      v21[0] = 1;
      v21[1] = ((unsigned __int16)(dword_180392E5E - 3) <= 1u) + 1;
      v26 = *(_WORD *)v21;
      v20.m128i_i64[0] = (__int64)L"IsTransitioningToProcessorMode";
      v20.m128i_i64[1] = 30LL;
      v29 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v25, v28, &v29, v19);
      v21[0] = (*(_DWORD *)a1 & 0x2000) == 0;
      v20.m128i_i64[0] = (__int64)L"IsProcessorModeStateFullyKnown";
      v20.m128i_i64[1] = 30LL;
      v29 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v25, v28, &v29, v21);
      v29 = 0LL;
      v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v21,
              (__int64)&v29);
      v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
              *v16);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          443LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v17);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v25);
      v10 = v19[0];
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v24, v13, v14, v15);
  }
  if ( v10
    && !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(xmmword_180392D60)
    && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      &Service_ProcessorMode_InvalidConfiguration,
      v18,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v29);
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v22);
}
