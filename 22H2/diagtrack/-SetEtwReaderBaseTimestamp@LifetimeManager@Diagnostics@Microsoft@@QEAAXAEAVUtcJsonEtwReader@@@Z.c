/*
 * XREFs of ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x18022DA10
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180229DE8 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1800DC930 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::SetEtwReaderBaseTimestamp(
        Microsoft::Diagnostics::LifetimeManager *this,
        struct UtcJsonEtwReader *a2)
{
  std::_Mutex_base *v4; // rbx

  v4 = (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2384);
  std::_Mutex_base::lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2384));
  JsonEventReaderBase::EnableRawTimestamp(a2, (__int64 *)this + 308, (utl **)this + 309, (const __int64 *)this + 310);
  std::_Mutex_base::unlock(v4);
}
