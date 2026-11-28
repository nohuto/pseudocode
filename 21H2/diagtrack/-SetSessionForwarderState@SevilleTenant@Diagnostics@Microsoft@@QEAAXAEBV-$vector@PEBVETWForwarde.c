/*
 * XREFs of ?SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1802468FC
 * Callers:
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801ED6DC (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18022EDA4 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleTenant::SetSessionForwarderState(__int64 a1, __int64 a2, __int64 *a3)
{
  std::_Mutex_base *v6; // rbx
  RTL_SRWLOCK *v7; // rcx

  v6 = (std::_Mutex_base *)(a1 + 712);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 712));
  v7 = *(RTL_SRWLOCK **)(a1 + 792);
  if ( v7 )
    Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v7, a2, a3, 1);
  std::_Mutex_base::unlock(v6);
}
