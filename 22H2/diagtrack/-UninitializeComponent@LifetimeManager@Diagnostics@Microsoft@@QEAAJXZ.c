/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017CC9C
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x18015B3D4 (-HandleStopEvent@@YAJXZ.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x18015B4E8 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18015C31C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18015C4A8 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x180173C30 (wil--details--lambda_call__lambda_ae11c269350108dcfc565245539b2370___--_lambda_call__lambda_ae11.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180178630 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007ED3C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18009CB44 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD440 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800B1F04 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F2778 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFD34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180124C60 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180141DC0 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180144BD8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     InterlockedFlushSList_0 @ 0x1801530DD (InterlockedFlushSList_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015B358 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161DD4 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180174630 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175C0C (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180176418 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C1D4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18017E164 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180180C90 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186720 (-EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186EF8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A5914 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AB8C0 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801B4768 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BD5E0 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801DE99C (-Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1801DEB18 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801EBEA8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F3500 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x18022F360 (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023EDB8 (-StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterRpcEndpoints@ApiServer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023EEFC (-UnregisterRpcEndpoints@ApiServer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243364 (-ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180243F8C (-CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180263154 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802720A0 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v5; // rcx
  Microsoft::Diagnostics::SystemStateManager *v6; // rcx
  Microsoft::Diagnostics::ApiServer *v7; // rcx
  Microsoft::Diagnostics::UserManager *v8; // rcx
  Microsoft::Diagnostics::ScenarioManager *v9; // rcx
  Microsoft::Diagnostics::AgentManager *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v13; // rcx
  Microsoft::Diagnostics::TenantManager *v14; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v15; // rcx
  __int64 *v16; // rax
  Microsoft::Diagnostics::ManagedAggregatorManager *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rcx
  Microsoft::Diagnostics::EscalationEngine *v23; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v24; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v25; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v26; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  Microsoft::Diagnostics::ApiServer *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  PSLIST_ENTRY v34; // r8
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v36; // r9
  __int128 v37; // rt0
  unsigned __int8 v38; // tt
  const char *v39; // r9
  __int64 result; // rax
  unsigned int v41; // [rsp+30h] [rbp-618h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+38h] [rbp-610h] BYREF
  __int16 v43; // [rsp+40h] [rbp-608h]
  Microsoft::Diagnostics::DevHealthMonTenant *v44; // [rsp+48h] [rbp-600h] BYREF
  void *v45; // [rsp+50h] [rbp-5F8h] BYREF
  _BYTE v46[16]; // [rsp+70h] [rbp-5D8h] BYREF
  __int128 v47; // [rsp+80h] [rbp-5C8h]
  __int128 v48; // [rsp+90h] [rbp-5B8h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-5A8h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-598h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+C0h] [rbp-588h] BYREF
  _CONTEXT ContextRecord; // [rsp+160h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+648h] [rbp+0h]

  try
  {
    v43 = 4;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(
      (__int64)v46,
      (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2304));
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v46);
    v2 = *((_QWORD *)this + 258);
    if ( v2 )
      wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(v2 + 520));
    v3 = *((_QWORD *)this + 233);
    if ( v3 && *(_QWORD *)(v3 + 984) )
      wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(v3 + 984));
    v4 = *((_QWORD *)this + 265);
    if ( v4 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(v4 + 200),
        0LL);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 265),
        0);
    }
    v5 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 256);
    if ( v5 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v5);
    v6 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 255);
    if ( v6 )
      Microsoft::Diagnostics::SystemStateManager::EndTimers(v6);
    v7 = (Microsoft::Diagnostics::ApiServer *)*((_QWORD *)this + 258);
    if ( v7 )
      Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v7);
    v8 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 259);
    if ( v8 )
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v8);
    if ( (unsigned __int64)(*((_QWORD *)this + 237) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 236) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 237), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)this + 237,
        0LL);
    }
    if ( *((_QWORD *)this + 251) )
    {
      v47 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180392D90
                                                                             + 1));
    }
    v9 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 236);
    if ( v9 )
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v9);
    v10 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 262);
    if ( v10 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v10);
    v11 = *((_QWORD *)this + 264);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = *((_QWORD *)this + 238);
    if ( v12 )
    {
      SetEvent(*(HANDLE *)(v12 + 424));
      v13 = (char *)*((_QWORD *)this + 239);
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v13, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (__int64 *)this + 239,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 238), (char *)this + 2280);
    }
    v14 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 260);
    if ( v14 )
    {
      Microsoft::Diagnostics::TenantManager::ShutdownConsumerThreads(v14);
      v44 = 0LL;
      v48 = *(_OWORD *)&off_1802E5280;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((_QWORD **)this + 260), &v48, &v44);
      if ( v44 )
        Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(v44);
    }
    Timeout = 0LL;
    v15 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 274);
    if ( v15 )
    {
      v16 = (__int64 *)Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        (__int64 *)&Timeout,
        v16);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v45);
    }
    v17 = (Microsoft::Diagnostics::ManagedAggregatorManager *)*((_QWORD *)this + 272);
    if ( v17 )
      Microsoft::Diagnostics::ManagedAggregatorManager::Stop(v17, *(_DWORD *)this);
    v18 = *((_QWORD *)this + 271);
    if ( v18 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::shared_timed_mutex>(
                               *((_QWORD *)this + 271),
                               *(unsigned int *)this) )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          26LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
          (const char *)0x8007015FLL);
        JUMPOUT(0x18017D257LL);
      }
      (*(void (__fastcall **)(wil::details::in1diag3 *))(v18 + 264))(retaddr);
    }
    v19 = *((_QWORD *)this + 278);
    if ( v19 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 16LL))(v19, *(unsigned int *)this);
    v20 = 0;
    if ( !*((_BYTE *)this + 2233) )
      v20 = *(_DWORD *)this;
    v21 = *((_QWORD *)this + 234);
    if ( v21 )
    {
      *(_BYTE *)(v21 + 241) = 1;
      *(_QWORD *)(v21 + 248) = v20;
    }
    v22 = *((_QWORD *)this + 233);
    if ( v22 )
      Microsoft::Diagnostics::TpSerialWork::Close((Microsoft::Diagnostics::TpSerialWork *)(v22 + 872));
    if ( (unsigned __int64)(*((_QWORD *)this + 235) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 234) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 235), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)this + 235,
        0LL);
    }
    v23 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 244);
    if ( v23 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v23);
    if ( *((_QWORD *)this + 263) )
    {
      Microsoft::Diagnostics::HeartBeat::Fire(*(&xmmword_180392D70 + 1));
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 263));
    }
    v24 = (Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 249);
    if ( v24 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v24);
    v25 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 267);
    if ( v25 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v25);
    v26 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 257);
    if ( v26 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v26);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 2208,
      0LL);
    v27 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 265);
    if ( v27 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v27);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 984));
    v31 = (Microsoft::Diagnostics::ApiServer *)*((_QWORD *)this + 258);
    if ( v31 )
      Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoints(v31);
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this, v28, v29, v30);
    v34 = InterlockedFlushSList_0(&`winrt::impl::get_factory_cache'::`2'::cache);
    if ( v34 )
    {
      do
      {
        Next = v34->Next;
        v36 = v34[-1].Next;
        if ( v36 )
        {
          v33 = 0LL;
          v37 = (unsigned __int64)v34[-1].Next;
          v38 = _InterlockedCompareExchange128((volatile signed __int64 *)&v34[-1], 0LL, 0LL, (signed __int64 *)&v37);
          v32 = *((_QWORD *)&v37 + 1);
          if ( v38 != 0 )
            ((void (__fastcall *)(_SLIST_ENTRY *, __int64))v36->Next[1].Next)(v36, v32);
        }
        v34 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown(v33, v32, v34);
    if ( Timeout )
    {
      if ( !*((_BYTE *)this + 2241) )
      {
        v41 = *(_DWORD *)this + 500;
        v49 = *(_OWORD *)&off_1802E5160;
        v50 = *(_OWORD *)&off_1802E5150;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v50, &v49, &v41);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(Timeout, v41) )
        {
          memset_0(&ExceptionRecord.ExceptionRecord, 0, 0x90uLL);
          ExceptionRecord.ExceptionCode = -536870913;
          ExceptionRecord.ExceptionFlags = 1;
          memset_0(&ContextRecord, 0, sizeof(ContextRecord));
          ContextRecord.ContextFlags = 1048607;
          RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, Timeout);
        }
      }
    }
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&Timeout);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4DF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v39);
  }
  return result;
}
