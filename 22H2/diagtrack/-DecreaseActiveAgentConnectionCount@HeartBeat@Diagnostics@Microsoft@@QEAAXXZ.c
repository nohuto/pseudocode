/*
 * XREFs of ?DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180255FB0
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BD760 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::DecreaseActiveAgentConnectionCount(
        Microsoft::Diagnostics::HeartBeat *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v2,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  --*((_DWORD *)this + 109);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
}
