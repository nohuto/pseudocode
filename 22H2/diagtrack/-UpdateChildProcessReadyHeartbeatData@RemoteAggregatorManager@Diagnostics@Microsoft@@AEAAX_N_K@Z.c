/*
 * XREFs of ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x1801B7C00
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B6A94 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801B7B60 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        unsigned __int8 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  std::_Mutex_base *v6; // rbx

  v4 = a2;
  v6 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  *((_QWORD *)this + (v4 ^ 1LL) + 225) += a3;
  std::_Mutex_base::unlock(v6);
}
