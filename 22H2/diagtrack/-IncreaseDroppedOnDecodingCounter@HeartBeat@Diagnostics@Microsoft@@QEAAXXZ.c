/*
 * XREFs of ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013F2A8
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18013F21C (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$9 @ 0x1802CF366 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--catch$9.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(
        Microsoft::Diagnostics::HeartBeat *this)
{
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  ++*((_DWORD *)this + 42);
  ++*(_DWORD *)(*((_QWORD *)&xmmword_180392DF0 + 1) + 4LL);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
}
