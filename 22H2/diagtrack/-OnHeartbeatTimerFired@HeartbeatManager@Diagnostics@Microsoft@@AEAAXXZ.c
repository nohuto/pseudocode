/*
 * XREFs of ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2C6C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_::_Do_call @ 0x18013FCC0 (std--_Func_impl_no_alloc__lambda_009379de8911e4ba2b658a589e27a0e9__void_--_Do_call.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017B510 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EAFAC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_dbcfb5137c992947113786c6e8d35d79_::operator() @ 0x180243DDC (_lambda_dbcfb5137c992947113786c6e8d35d79_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800A1CAC (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A1E8C (-WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A1FF8 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A27FC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2DE8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A3178 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD440 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180113BF4 (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180127400 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013AAA4 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BB698 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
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
  if ( (unsigned __int16)(dword_180392E5E - 3) > 1u )
  {
    v11[0] = off_1802DEAA8;
    v11[7] = v11;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_180392DC0, v11);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DD0, 0LL, 0LL) )
    Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(xmmword_180392DD0);
  Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(v2);
  v4 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)this + 60);
  if ( v4 )
  {
    Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180392D90
                                                                     + 1));
    v5 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180392D90
                                                                       + 1));
    Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v4, v5, v6);
  }
  v7 = xmmword_180392D30;
  LOBYTE(v3) = 2;
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)xmmword_180392D30 + 64LL))(xmmword_180392D30, v3);
  LOBYTE(v8) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v8);
  LOBYTE(v9) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v9);
  if ( (unsigned __int16)(dword_180392E5E - 2) > 2u )
  {
    Microsoft::Diagnostics::EventMonitorManager::LogSentinels(*((Microsoft::Diagnostics::EventMonitorManager **)&xmmword_180392DC0
                                                              + 1));
    Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(*(&xmmword_180392D40 + 1));
  }
  Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(*((Microsoft::Diagnostics::SevilleEventlogManager **)&xmmword_180392DF0
                                                                  + 1));
  std::_Mutex_base::unlock(v10);
}
