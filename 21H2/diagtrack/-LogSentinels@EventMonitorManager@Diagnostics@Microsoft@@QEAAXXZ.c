/*
 * XREFs of ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801137A4
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2A7C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A00D4 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CFEA8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogSentinels(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  std::_Mutex_base *v2; // rdi
  __int64 *v3; // rbx
  __int64 *v4; // rcx
  __int64 *v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v3 = (__int64 *)*((_QWORD *)this + 2);
  v4 = (__int64 *)*v3;
  v5 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    Microsoft::Diagnostics::SentinelMonitor::LogSentinel((Microsoft::Diagnostics::SentinelMonitor *)v4[8]);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v5);
    v4 = v5;
  }
  std::_Mutex_base::unlock(v2);
}
