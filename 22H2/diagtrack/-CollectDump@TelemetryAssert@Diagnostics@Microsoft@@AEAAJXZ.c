/*
 * XREFs of ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x180246B80
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18024668C (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000D418 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWrite.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A71E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x1800AEFFC (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800AF9A0 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801BF658 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801EC804 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1801F22E8 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1801F2688 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TelemetryAssert::CollectDump(
        Microsoft::Diagnostics::TelemetryAssert *this,
        __int64 a2,
        __int64 a3)
{
  int *v3; // rax
  int v4; // eax
  int ScenarioByStableId; // eax
  unsigned int v7; // ebx
  int *v8; // rax
  int v9; // eax
  HRESULT v10; // eax
  unsigned __int32 v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r8
  Microsoft::Diagnostics::EscalationEngine *v14; // rdi
  _QWORD *v15; // rsi
  const struct Microsoft::Diagnostics::IScenarioDef *v16; // rbx
  _QWORD *v17; // rax
  unsigned int v18; // r8d
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  DWORD LastError; // [rsp+40h] [rbp-9C8h] BYREF
  GUID *p_pguid; // [rsp+48h] [rbp-9C0h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+50h] [rbp-9B8h] BYREF
  int v26; // [rsp+60h] [rbp-9A8h]
  int v27; // [rsp+64h] [rbp-9A4h] BYREF
  __int64 v28; // [rsp+68h] [rbp-9A0h] BYREF
  std::_Ref_count_base *v29; // [rsp+70h] [rbp-998h]
  int v30; // [rsp+78h] [rbp-990h] BYREF
  _QWORD *v31; // [rsp+80h] [rbp-988h] BYREF
  void **v32; // [rsp+88h] [rbp-980h] BYREF
  std::_Ref_count_base *v33; // [rsp+90h] [rbp-978h]
  __int128 v34; // [rsp+A0h] [rbp-968h]
  __int128 v35; // [rsp+B0h] [rbp-958h]
  wchar_t *v36; // [rsp+C0h] [rbp-948h] BYREF
  __int16 v37; // [rsp+C8h] [rbp-940h]
  __int128 v38; // [rsp+D0h] [rbp-938h] BYREF
  __int128 v39; // [rsp+E0h] [rbp-928h] BYREF
  __int128 v40; // [rsp+F0h] [rbp-918h] BYREF
  __int128 v41; // [rsp+100h] [rbp-908h] BYREF
  __int64 v42; // [rsp+110h] [rbp-8F8h] BYREF
  _QWORD v43[2]; // [rsp+120h] [rbp-8E8h] BYREF
  __int64 v44; // [rsp+130h] [rbp-8D8h] BYREF
  _QWORD v45[8]; // [rsp+140h] [rbp-8C8h] BYREF
  GUID pguid; // [rsp+180h] [rbp-888h] BYREF
  char *v47[134]; // [rsp+190h] [rbp-878h] BYREF
  char *v48[134]; // [rsp+5C0h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A08h] [rbp+0h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D00, 0LL, 0LL) )
  {
    *(_OWORD *)v25 = 0LL;
    ScenarioByStableId = Microsoft::Diagnostics::ScenarioManager::TryGetScenarioByStableId(
                           (__int64)xmmword_180392D00,
                           (__m128i *)&Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId,
                           a3,
                           v25);
    v7 = ScenarioByStableId;
    if ( ScenarioByStableId >= 0 )
    {
      if ( v25[0] )
      {
        v10 = CoCreateGuid(&pguid);
        v11 = v10;
        if ( v10 >= 0 )
        {
          std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
            &v28,
            v25,
            &pguid);
          GetSystemTimeAsFileTime((LPFILETIME)(v28 + 36));
          v26 = 1;
          std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(&v32);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v42,
            &v32);
          Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v13, v12);
          v14 = xmmword_180392D40;
          p_pguid = (GUID *)v43;
          v15 = std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(v43);
          v31 = v45;
          v45[0] = off_1802E1E30;
          v45[1] = &pguid;
          v45[7] = v45;
          v16 = v25[0];
          (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v25[0] + 296LL))(v25[0]);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v44,
            &v28);
          v19 = Microsoft::Diagnostics::EscalationEngine::Execute(
                  (__int64)v14,
                  v16,
                  v17,
                  0,
                  v18,
                  (__int64)v45,
                  (__int64)v15);
          if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v32, 0xEA60u)
            && *(_DWORD *)&CallbackContext > 2u
            && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
          {
            v27 = v19;
            LastError = GetLastError();
            p_pguid = &pguid;
            v36 = Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId;
            v37 = 32;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v20,
              byte_18033F826,
              v21,
              v22,
              (__int64 *)&v36,
              (__int64 *)&p_pguid,
              (__int64)&LastError,
              (__int64)&v27);
          }
          if ( v33 )
            std::_Ref_count_base::_Decref(v33);
          if ( v29 )
            std::_Ref_count_base::_Decref(v29);
          if ( v25[1] )
            std::_Ref_count_base::_Decref(v25[1]);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v10);
          if ( v25[1] )
            std::_Ref_count_base::_Decref(v25[1]);
          return v11;
        }
      }
      else
      {
        *(_QWORD *)&v35 = L"TelemetryAssert_DumpCollectionFailed_MissingScenario_0";
        *((_QWORD *)&v35 + 1) = 54LL;
        v40 = v35;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v48,
          (__int64)&v40,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v41 = 0LL;
        v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v31,
               (__int64)&v41);
        v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (Microsoft::Diagnostics::AsimovSyntheticEvent *)v48,
               *v8);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            180LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v48);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        return 1LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)ScenarioByStableId);
      if ( v25[1] )
        std::_Ref_count_base::_Decref(v25[1]);
      return v7;
    }
  }
  else
  {
    *(_QWORD *)&v34 = L"TelemetryAssert_DumpCollectionFailed_ScenarioManagerNotReady_0";
    *((_QWORD *)&v34 + 1) = 62LL;
    v38 = v34;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v47,
      (__int64)&v38,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v39 = 0LL;
    v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v30,
           (__int64)&v39);
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v47,
           *v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        160LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v47);
    return 2147942421LL;
  }
}
