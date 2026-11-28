/*
 * XREFs of ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017B934
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180177F20 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A80E4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801397E0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015AA88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcManaged@Diagnostics@Microsoft@@QEAA@AEBVsz_wstring_view@@@Z @ 0x180173078 (--0UtcManaged@Diagnostics@Microsoft@@QEAA@AEBVsz_wstring_view@@@Z.c)
 *     ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF1F8 (--0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DF7EC (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E13D8 (-InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E1A2C (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023EED0 (--0ApiServer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023FFFC (-StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  _QWORD *v2; // rbx
  Microsoft::Diagnostics::UtcManaged *v4; // rbx
  const struct sz_wstring_view *v5; // rdx
  Microsoft::Diagnostics::ApiServer *v6; // rcx
  int started; // eax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void (__fastcall ***v10)(_QWORD, __int64); // [rsp+38h] [rbp+10h] BYREF
  Microsoft::Diagnostics::UtcManaged *v11; // [rsp+40h] [rbp+18h]

  v2 = operator new(0x18uLL);
  *v2 = &Microsoft::Diagnostics::ManagedHostFullClr::`vftable';
  v2[1] = 0LL;
  v2[2] = 0LL;
  v10 = (void (__fastcall ***)(_QWORD, __int64))v2;
  if ( Microsoft::Diagnostics::ManagedHostFullClr::Initialize((Microsoft::Diagnostics::ManagedHostFullClr *)v2) )
    v10 = 0LL;
  else
    v2 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
    _InterlockedExchange64((volatile __int64 *)this + 278, (__int64)v2);
    v4 = (Microsoft::Diagnostics::UtcManaged *)operator new(0x20uLL);
    v11 = v4;
    *(_OWORD *)v4 = 0LL;
    *((_OWORD *)v4 + 1) = 0LL;
    Microsoft::Diagnostics::ApiServer::ApiServer(v4);
    _InterlockedExchange64((volatile __int64 *)this + 273, (__int64)v4);
    v11 = (Microsoft::Diagnostics::UtcManaged *)operator new(0x160uLL);
    _InterlockedExchange64(
      (volatile __int64 *)this + 271,
      (__int64)Microsoft::Diagnostics::UtcManaged::UtcManaged(v11, v5));
    v11 = (Microsoft::Diagnostics::UtcManaged *)operator new(0x138uLL);
    _InterlockedExchange64(
      (volatile __int64 *)this + 272,
      Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager(v11));
    Microsoft::Diagnostics::UtcManaged::InitDelegates(*((Microsoft::Diagnostics::UtcManaged **)this + 271));
    Microsoft::Diagnostics::ManagedAggregatorManager::Start(*((Microsoft::Diagnostics::ManagedAggregatorManager **)this
                                                            + 272));
    started = Microsoft::Diagnostics::ApiServer::StartRpcServer(v6);
    if ( started < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1322LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)started);
      JUMPOUT(0x18017BA92LL);
    }
    if ( !SetEvent(*((HANDLE *)this + 284)) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x13B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v8);
      __debugbreak();
    }
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v10);
    return 1;
  }
  else
  {
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v10);
    return 0;
  }
}
