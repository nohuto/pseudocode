/*
 * XREFs of ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180102510
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@_W@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@_W@@5@Z @ 0x18000A26C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlg.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025460 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800A7060 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800A8C30 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1CD4 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x180102B68 (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180102BF0 (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 *     _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x180102C6C (_lambda_6566b6f19be22e20380a406f2c63cb12_--operator().c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x180102CDC (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102D78 (--1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180102DF0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180104720 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AA6AC (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FFC54 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180200D10 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  char *v5; // r15
  char *v6; // rbx
  char v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  unsigned int v14; // eax
  int *v15; // rax
  int v16; // eax
  int *v17; // rax
  int v18; // eax
  int v19; // eax
  const wchar_t *v20; // rax
  Microsoft::Diagnostics::ScenarioCounterStorage *v21; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v23; // r8
  int v24; // eax
  char v26; // [rsp+50h] [rbp-578h] BYREF
  int v27[4]; // [rsp+60h] [rbp-568h] BYREF
  bool v28; // [rsp+70h] [rbp-558h] BYREF
  _BYTE v29[3]; // [rsp+71h] [rbp-557h] BYREF
  int v30; // [rsp+74h] [rbp-554h] BYREF
  const wchar_t *v31; // [rsp+78h] [rbp-550h] BYREF
  char *v32; // [rsp+80h] [rbp-548h] BYREF
  Microsoft::Diagnostics::EscalationWorkItem *v33; // [rsp+88h] [rbp-540h] BYREF
  char v34; // [rsp+90h] [rbp-538h]
  _QWORD v35[3]; // [rsp+98h] [rbp-530h] BYREF
  char v36; // [rsp+B0h] [rbp-518h]
  Microsoft::Diagnostics::EscalationWorkItem *v37; // [rsp+B8h] [rbp-510h]
  char v38; // [rsp+C0h] [rbp-508h]
  int v39; // [rsp+D0h] [rbp-4F8h] BYREF
  void *v40[3]; // [rsp+D8h] [rbp-4F0h] BYREF
  unsigned __int64 v41; // [rsp+F0h] [rbp-4D8h]
  char v42; // [rsp+F8h] [rbp-4D0h]
  __int64 v43; // [rsp+100h] [rbp-4C8h]
  __int64 v44; // [rsp+108h] [rbp-4C0h]
  char v45; // [rsp+110h] [rbp-4B8h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+118h] [rbp-4B0h]
  __int128 v47; // [rsp+120h] [rbp-4A8h]
  __int64 v48; // [rsp+130h] [rbp-498h]
  __int128 v49; // [rsp+140h] [rbp-488h] BYREF
  int v50; // [rsp+150h] [rbp-478h]
  int v51; // [rsp+154h] [rbp-474h]
  _BYTE v52[1016]; // [rsp+160h] [rbp-468h] BYREF
  __int128 v53[3]; // [rsp+558h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v4 = *((_QWORD *)this + 75);
  if ( !v4 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180102B62LL);
  }
  v5 = (char *)(v4 + 12);
  v6 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  v7 = 0;
  v26 = 0;
  v39 = 0;
  v40[2] = 0LL;
  v41 = 7LL;
  LOWORD(v40[0]) = 0;
  v42 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v47 = 0LL;
  v48 = 0LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v35[0] = v6;
  v35[1] = &v26;
  v35[2] = &v39;
  v36 = 1;
  v37 = this;
  v38 = 1;
  v33 = this;
  v34 = 1;
  v8 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(
         this,
         (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v39);
  v13 = v8;
  if ( v8 >= 0 )
  {
    v26 = 1;
    goto LABEL_17;
  }
  v14 = v8 + 2017128446;
  if ( v14 > 0x11 || (v10 = 133123LL, !_bittest((const int *)&v10, v14)) )
  {
    if ( v13 == -2017128447 )
      goto LABEL_14;
    if ( v13 != -2017128416 )
    {
      v7 = 1;
      goto LABEL_17;
    }
  }
  if ( v13 == -2017128447 )
  {
LABEL_14:
    *(_QWORD *)v27 = L"ToggleTraceStarted_0";
    *(_QWORD *)&v27[2] = 20LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v52,
      (unsigned int)v27,
      0x1000000,
      0,
      0,
      0);
    *(_QWORD *)v27 = L"ScenarioId";
    *(_QWORD *)&v27[2] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v52, v53, (__m128i *)v27, v6);
    *(_QWORD *)v27 = L"ScenarioInstanceId";
    *(_QWORD *)&v27[2] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v52, v53, (__m128i *)v27, v5);
    *(_OWORD *)v27 = 0LL;
    v17 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   &v30,
                   v27);
    v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v52,
            *v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        99LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v18);
    goto LABEL_16;
  }
  if ( v13 != -2017128435 )
    goto LABEL_17;
  *(_QWORD *)v27 = L"TraceNotRunning_0";
  *(_QWORD *)&v27[2] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v52,
    (unsigned int)v27,
    0x1000000,
    0,
    0,
    0);
  *(_QWORD *)v27 = L"ScenarioId";
  *(_QWORD *)&v27[2] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v52, v53, (__m128i *)v27, v6);
  *(_QWORD *)v27 = L"ScenarioInstanceId";
  *(_QWORD *)&v27[2] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v52, v53, (__m128i *)v27, v5);
  *(_OWORD *)v27 = 0LL;
  v15 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 &v30,
                 v27);
  v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v52,
          *v15);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      110LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v16);
LABEL_16:
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
LABEL_17:
  if ( (((_WORD)dword_180394E7E - 2) & 0xFFFD) == 0 )
  {
    if ( v13 >= 0 )
    {
      v13 = Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(this);
      if ( v13 >= 0 )
        goto LABEL_23;
      std::wstring::assign(v40, L"Send Escalation Results to Host");
      v7 = 1;
    }
    v49 = *(_OWORD *)(*((_QWORD *)this + 75) + 12LL);
    v50 = v13;
    v51 = 0;
    *(_QWORD *)v27 = 24LL;
    *(_QWORD *)&v27[2] = &v49;
    LOBYTE(v9) = 8;
    v19 = Microsoft::Diagnostics::Agent::SendAgentMessage(*(&xmmword_180394DF0 + 1), v9, v27);
    v10 = (__int64)retaddr;
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        130LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v19);
  }
LABEL_23:
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_18038C240 & 0x400000004LL) != 0
    && (qword_18038C248 & 0x400000004LL) == qword_18038C248 )
  {
    v28 = (((_WORD)dword_180394E7E - 2) & 0xFFFD) == 0;
    v20 = (const wchar_t *)v40;
    if ( v41 >= 8 )
      v20 = (const wchar_t *)v40[0];
    v31 = v20;
    v29[0] = v42;
    v30 = v13;
    v32 = v5;
    *(_QWORD *)v27 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>>(
      v10,
      byte_18033BED9,
      v11,
      v12,
      (__int64 *)v27,
      (__int64 *)&v32,
      (__int64)&v30,
      (__int64)v29,
      &v31,
      (__int64)&v28);
  }
  v21 = xmmword_180394D70;
  TickCount64 = GetTickCount64();
  LOBYTE(v23) = *((_BYTE *)this + 577);
  Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioLastEscalationTimeByType(
    v21,
    *((_QWORD *)this + 1),
    v23,
    TickCount64);
  Microsoft::Diagnostics::WorkItem::MarkComplete(this, v13);
  if ( v7 )
  {
    v24 = Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
            this,
            v13,
            (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v39);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        151LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v24);
  }
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v13);
  v34 = 0;
  lambda_6566b6f19be22e20380a406f2c63cb12_::operator()(&v33);
  Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*((Microsoft::Diagnostics::ScenarioInst **)this + 75));
  v36 = 0;
  lambda_a98686c6822a27dc469140eca87238a5_::operator()(v35);
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::~DetailedResults((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v39);
  return (unsigned int)v13;
}
