/*
 * XREFs of ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2A7C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_::_Do_call @ 0x18013F3E0 (std--_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_--_Do_call.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017AE00 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EC0AC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_dbcfb5137c992947113786c6e8d35d79_::operator() @ 0x18024514C (_lambda_dbcfb5137c992947113786c6e8d35d79_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800A1ABC (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A1C9C (-WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A1E08 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A260C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2BF8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A2F88 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD250 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801137A4 (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801269C0 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A1C4 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BB388 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  Microsoft::Diagnostics::HeartbeatManager *v2; // rcx
  __int64 v3; // rdx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v4; // rbx
  char v5; // al
  unsigned __int8 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  std::_Mutex_base *v10; // [rsp+20h] [rbp-58h]
  _QWORD v11[9]; // [rsp+30h] [rbp-48h] BYREF

  v10 = (Microsoft::Diagnostics::HeartbeatManager *)((char *)this + 488);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartbeatManager *)((char *)this + 488));
  *((_BYTE *)this + 568) = 1;
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(this) )
    Microsoft::Diagnostics::HeartBeat::Fire(this);
  if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
  {
    v11[0] = off_1802E0AD8;
    v11[7] = v11;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_180394DE0, v11);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DF0, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(xmmword_180394DF0);
  Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(v2);
  v4 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)this + 60);
  if ( v4 )
  {
    Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0
                                                                     + 1));
    v5 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0
                                                                       + 1));
    Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v4, v5, v6);
  }
  v7 = xmmword_180394D50;
  LOBYTE(v3) = 2;
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)xmmword_180394D50 + 64LL))(xmmword_180394D50, v3);
  LOBYTE(v8) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v8);
  LOBYTE(v9) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v9);
  if ( (unsigned __int16)(dword_180394E7E - 2) > 2u )
  {
    Microsoft::Diagnostics::EventMonitorManager::LogSentinels(*((Microsoft::Diagnostics::EventMonitorManager **)&xmmword_180394DE0
                                                              + 1));
    Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(*(&xmmword_180394D60 + 1));
  }
  Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(*((Microsoft::Diagnostics::SevilleEventlogManager **)&xmmword_180394E10
                                                                  + 1));
  std::_Mutex_base::unlock(v10);
}
