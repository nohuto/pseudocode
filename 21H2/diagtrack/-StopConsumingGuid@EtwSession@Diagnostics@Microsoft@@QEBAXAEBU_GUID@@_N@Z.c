/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x18007883C
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800785B4 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x18022C4A0 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180231F40 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000C9E4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperB.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x180078B9C (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078C74 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A623C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800A8C30 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18015C38C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x18023CC40 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        TRACEHANDLE *this,
        const struct _GUID *a2,
        __int64 a3)
{
  char v3; // si
  ULONG v6; // eax
  _CONTEXT *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  ULONG v11; // ebx
  ULONG v12; // ebx
  ULONG v13; // ebx
  TRACEHANDLE v14; // rax
  Microsoft::Diagnostics::EtwSession *v15; // rcx
  int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  int MatchAllKeyword; // [rsp+28h] [rbp-D8h]
  char v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v21; // [rsp+44h] [rbp-BCh] BYREF
  ULONG v22; // [rsp+48h] [rbp-B8h] BYREF
  const struct _GUID *v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+68h] [rbp-98h]
  char v27; // [rsp+69h] [rbp-97h]
  Microsoft::Diagnostics::EtwSession *v28; // [rsp+70h] [rbp-90h] BYREF
  __int16 v29; // [rsp+78h] [rbp-88h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  _OWORD v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v35; // [rsp+E0h] [rbp-20h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v37[1016]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v38[56]; // [rsp+518h] [rbp+418h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  v3 = a3;
  if ( !this[4] )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180078B5BLL);
  }
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v6 = 0;
  if ( (_BYTE)a3 )
    v6 = 32;
  EnableParameters.EnableProperty = v6;
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  LOBYTE(v8) = 1;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(&v25, 360000LL, v8, v7);
  v21 = EnableTraceEx2(this[4], a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394E00 + 1, 0LL, 0LL) && v26 )
  {
    LOBYTE(v9) = v27;
    Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd(*(&xmmword_180394E00 + 1), v25, v9);
  }
  v11 = v21;
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_18038C240 & 0x280) != 0
    && (qword_18038C248 & 0x280) == qword_18038C248 )
  {
    v22 = v21;
    v20[0] = v3;
    v23 = a2;
    v14 = this[2];
    v15 = (Microsoft::Diagnostics::EtwSession *)this;
    if ( this[3] >= 8 )
      v15 = (Microsoft::Diagnostics::EtwSession *)*this;
    v28 = v15;
    v29 = 2 * v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)v15,
      byte_180340CC6,
      v9,
      v10,
      (__int64 *)&v28,
      (__int64 *)&v23,
      (__int64)v20,
      (__int64)&v22);
  }
  if ( v11 )
  {
    v12 = v11 - 1168;
    if ( v12 )
    {
      v13 = v12 - 3032;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x1E9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)0x1069,
            v17);
          Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(
            (Microsoft::Diagnostics::EtwSession *)this,
            0x1069u);
        }
        else
        {
          *(_QWORD *)&v30 = L"EtwSession_DisableProviderFailed_0";
          *((_QWORD *)&v30 + 1) = 34LL;
          v33[0] = v30;
          LOBYTE(MatchAllKeyword) = 0;
          LOBYTE(v17) = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v37,
            (unsigned int)v33,
            0x1000000,
            0,
            v17,
            MatchAllKeyword,
            0);
          *(_QWORD *)&v31 = L"Guid";
          *((_QWORD *)&v31 + 1) = 4LL;
          v33[1] = v31;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v37, (unsigned int)v38);
          *(_QWORD *)&v32 = L"ReturnCode";
          *((_QWORD *)&v32 + 1) = 10LL;
          v34 = v32;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v37, v38, &v34, &v21);
          v35 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v24, &v35);
          v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1F9,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v16,
              v18);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
        }
      }
    }
  }
}
